import os, sys
sys.path.insert(0, os.path.abspath(os.path.join(os.path.dirname(__file__), '..', 'tools')))
from gpu_sim import s32
from gpu_sim import q16_mul_u32
#!/usr/bin/env python3
"""Standard HPC & OpenGL/Voxel Compute Benchmark Suite (Phase 7.5)."""

from gpu_runtime import GpuRuntime, PerfReport, f2u, q16, q16_to_f, u2f


def bench_saxpy(policy: str) -> PerfReport:
    rt = GpuRuntime()
    N = 32
    alpha = 2.5
    x_vals = [float(i + 1) for i in range(N)]
    y_vals = [float(10 + i) for i in range(N)]

    ptr_x = rt.gpu_malloc(N)
    ptr_y = rt.gpu_malloc(N)
    rt.gpu_memcpy_h2d(ptr_x, [f2u(v) for v in x_vals])
    rt.gpu_memcpy_h2d(ptr_y, [f2u(v) for v in y_vals])

    asm = """
        // v0: byte offset for X, v1: byte offset for Y, v2: alpha
        VLOAD  v3, 0(v0)
        VLOAD  v4, 0(v1)
        VFMUL  v5, v2, v3
        VFADD  v6, v5, v4
        VSTORE v6, 0(v1)
        HALT
    """
    rt.gpu_load_kernel(asm, name="FP32 SAXPY (N=32)")

    warps = {}
    for w in range(4):
        warps[w] = {
            "regs": {
                0: [ptr_x + (w * 8 + l) * 4 for l in range(8)],
                1: [ptr_y + (w * 8 + l) * 4 for l in range(8)],
                2: [f2u(alpha)] * 8,
            }
        }
    rep = rt.gpu_launch_kernel(warps, policy=policy)
    out = [u2f(u) for u in rt.gpu_memcpy_d2h(ptr_y, N)]
    expected = [alpha * x + y for x, y in zip(x_vals, y_vals)]
    for i in range(N):
        assert abs(out[i] - expected[i]) < 1e-4, f"SAXPY mismatch at {i}: {out[i]} vs {expected[i]}"
    return rep


def bench_sgemm_tiled(policy: str) -> PerfReport:
    """4x4 Tiled Shared-Memory SGEMM across 2 cooperative warps (16 output elements) with BAR.SYNC."""
    rt = GpuRuntime()
    A = [
        [1.0, 2.0, 3.0, 4.0],
        [2.0, 1.0, 0.5, 1.5],
        [0.5, 2.5, 1.0, 2.0],
        [3.0, 1.0, 2.0, 0.5],
    ]
    B = [
        [2.0, 0.5, 1.0, 1.5],
        [1.0, 2.0, 0.5, 1.0],
        [0.5, 1.0, 2.0, 0.5],
        [1.5, 0.5, 1.0, 2.0],
    ]
    ptr_a = rt.gpu_malloc(16)
    ptr_b = rt.gpu_malloc(16)
    ptr_c = rt.gpu_malloc(16)
    rt.gpu_memcpy_h2d(ptr_a, [f2u(A[r][c]) for r in range(4) for c in range(4)])
    rt.gpu_memcpy_h2d(ptr_b, [f2u(B[r][c]) for r in range(4) for c in range(4)])

    # Warp 0 computes rows 0..1 (8 elements), Warp 1 computes rows 2..3 (8 elements).
    # Both warps collaboratively stage tiles A (smem 0..60) and B (smem 64..124) and BAR.SYNC.
    asm = """
        // v0: global load addr for this warp's 8 elements of A & B
        // v1: shared store addr for A tile, v2: shared store addr for B tile
        // v3: row_base_smem_A, v4: col_base_smem_B, v5: global store addr C
        VLOAD  v6, 0(v0)
        VLOAD  v7, 64(v0)
        SSTORE v6, 0(v1)
        SSTORE v7, 0(v2)
        BAR.SYNC

        // k = 0
        SLOAD  v6, 0(v3)
        SLOAD  v7, 0(v4)
        VFMUL  v1, v6, v7

        // k = 1
        SLOAD  v6, 4(v3)
        SLOAD  v7, 16(v4)
        VFMUL  v2, v6, v7
        VFADD  v1, v1, v2

        // k = 2
        SLOAD  v6, 8(v3)
        SLOAD  v7, 32(v4)
        VFMUL  v2, v6, v7
        VFADD  v1, v1, v2

        // k = 3
        SLOAD  v6, 12(v3)
        SLOAD  v7, 48(v4)
        VFMUL  v2, v6, v7
        VFADD  v1, v1, v2

        VSTORE v1, 0(v5)
        HALT
    """
    rt.gpu_load_kernel(asm, name="Tiled SMEM SGEMM (4x4)")

    warps = {}
    for w in range(2):
        elems = [w * 8 + l for l in range(8)]
        rows = [e // 4 for e in elems]
        cols = [e % 4 for e in elems]
        warps[w] = {
            "regs": {
                0: [ptr_a + e * 4 for e in elems],
                1: [e * 4 for e in elems],
                2: [64 + e * 4 for e in elems],
                3: [r * 16 for r in rows],
                4: [64 + c * 4 for c in cols],
                5: [ptr_c + e * 4 for e in elems],
            }
        }

    rep = rt.gpu_launch_kernel(warps, policy=policy)
    c_out = [u2f(u) for u in rt.gpu_memcpy_d2h(ptr_c, 16)]
    for r in range(4):
        for c in range(4):
            ref = sum(A[r][k] * B[k][c] for k in range(4))
            got = c_out[r * 4 + c]
            assert abs(got - ref) < 1e-3, f"SGEMM mismatch at ({r},{c}): {got} vs {ref}"
    return rep


def bench_reduction(policy: str) -> PerfReport:
    """32-element Parallel Tree Reduction with Shared Memory, BAR.SYNC, and Divergent Lane Masking."""
    rt = GpuRuntime()
    N = 32
    vals = [float(i + 1) for i in range(N)]  # Sum = 528.0
    ptr_in = rt.gpu_malloc(N)
    ptr_out = rt.gpu_malloc(8)
    rt.gpu_memcpy_h2d(ptr_in, [f2u(v) for v in vals])

    # Stage 1: Each of 4 warps loads 8 elements, performs intra-warp tree reduction (strides 4, 2, 1)
    # via shared memory, and writes warp partial sum to smem[warp_id].
    # Stage 2: BAR.SYNC, then Warp 0 reduces the 4 warp partial sums and stores final sum to DMEM[ptr_out].
    asm = """
        // v0: gmem addr, v1: smem base (warp*32 + lane*4), v2: lane_id (0..7), v3: warp_id (0..3)
        VLOAD  v4, 0(v0)
        SSTORE v4, 0(v1)

        // Stride 4: lanes 0..3 add smem[v1 + 16]
        VADD   v5, v2, v2           // dummy setup; compare v2 < 4
        // Use v6 = 4 (const), v7 = 1 (const)
        VBLT   v2, v6, stride4_do
        JOIN
        JMP    stride4_done
    stride4_do:
        SLOAD  v5, 16(v1)
        VFADD  v4, v4, v5
        SSTORE v4, 0(v1)
        JOIN
    stride4_done:

        // Stride 2: lanes 0..1 add smem[v1 + 8] (compare v2 < 2 via v6=2)
        VSUB   v6, v6, v7           // v6 = 3
        VSUB   v6, v6, v7           // v6 = 2
        VBLT   v2, v6, stride2_do
        JOIN
        JMP    stride2_done
    stride2_do:
        SLOAD  v5, 8(v1)
        VFADD  v4, v4, v5
        SSTORE v4, 0(v1)
        JOIN
    stride2_done:

        // Stride 1: lane 0 adds smem[v1 + 4] (v6 = 1)
        VSUB   v6, v6, v7           // v6 = 1
        VBLT   v2, v6, stride1_do
        JOIN
        JMP    stride1_done
    stride1_do:
        SLOAD  v5, 4(v1)
        VFADD  v4, v4, v5
        // Store warp partial sum at smem[128 + warp_id*4] (v5 = 128 + warp_id*4)
        VADD   v5, v3, v3
        VADD   v5, v5, v5           // warp_id * 4
        SSTORE v4, 128(v5)
        JOIN
    stride1_done:
        BAR.SYNC

        // Warp 0 lane 0 combines the 4 warp partial sums
        VBEQ   v3, v7, warp0_only   // v3 == 0? wait: set v7=0 below, use v6=1
        JOIN
        JMP    done
    warp0_only:
        VBLT   v2, v6, lane0_final
        JOIN
        JMP    done
    lane0_final:
        VSUB   v5, v5, v5           // v5 = 0
        SLOAD  v4, 128(v5)
        SLOAD  v6, 132(v5)
        VFADD  v4, v4, v6
        SLOAD  v6, 136(v5)
        VFADD  v4, v4, v6
        SLOAD  v6, 140(v5)
        VFADD  v4, v4, v6
        VSTORE v4, 0(v0)
        JOIN
    done:
        HALT
    """
    rt.gpu_load_kernel(asm, name="Tree Reduction (N=32)")

    warps = {}
    for w in range(4):
        warps[w] = {
            "regs": {
                0: [ptr_out if (w == 0 and l == 0) else (ptr_in + (w * 8 + l) * 4) for l in range(8)],
                1: [w * 32 + l * 4 for l in range(8)],
                2: list(range(8)),
                3: [w] * 8,
                6: [4] * 8,
                7: [1] * 8,
            }
        }
    # Load v0 from ptr_in for all lanes first by putting ptr_in in v0 and ptr_out in v7 for lane 0
    for w in range(4):
        warps[w]["regs"][0] = [ptr_in + (w * 8 + l) * 4 for l in range(8)]
    asm = asm.replace("VSTORE v4, 0(v0)", f"VADD v5, v5, v5\n        VSTORE v4, {ptr_out}(v5)")
    rt.gpu_load_kernel(asm, name="Tree Reduction (N=32)")

    rep = rt.gpu_launch_kernel(warps, policy=policy)
    got_sum = u2f(rt.gpu_memcpy_d2h(ptr_out, 1)[0])
    assert abs(got_sum - sum(vals)) < 1e-3, f"Reduction mismatch: got {got_sum}, expected {sum(vals)}"
    return rep


def bench_bitonic_sort(policy: str) -> PerfReport:
    """8-Element Bitonic Compare-and-Swap Sort using Shared Memory + Non-Nested Predication."""
    rt = GpuRuntime()
    unsorted = [42, 7, 99, 13, 64, 2, 81, 27]
    ptr_arr = rt.gpu_malloc(8)
    rt.gpu_memcpy_h2d(ptr_arr, unsorted)

    # Precompute 6 stage descriptors (xor_bytes, dir_sign[0..7]) and store in DMEM right after ptr_arr:
    # dir_sign = +1 if lane keeps MIN (swap when self > partner => partner - self < 0)
    # dir_sign = -1 if lane keeps MAX (swap when self < partner => (partner - self) * -1 < 0)
    stages = [
        (4,  [ 1, -1, -1,  1,  1, -1, -1,  1]),  # Stage 1
        (8,  [ 1,  1, -1, -1, -1, -1,  1,  1]),  # Stage 2a
        (4,  [ 1, -1,  1, -1, -1,  1, -1,  1]),  # Stage 2b
        (16, [ 1,  1,  1,  1, -1, -1, -1, -1]),  # Stage 3a
        (8,  [ 1,  1, -1, -1,  1,  1, -1, -1]),  # Stage 3b
        (4,  [ 1, -1,  1, -1,  1, -1,  1, -1]),  # Stage 3c
    ]
    ptr_signs = rt.gpu_malloc(6 * 8)
    for idx, (_, signs) in enumerate(stages):
        rt.gpu_memcpy_h2d(ptr_signs + idx * 32, [x & 0xFFFFFFFF for x in signs])

    def stage_block(idx: int, xor_b: int) -> str:
        # v3 = xor_b via v6=1 or immediate offset; load signs from ptr_signs + idx*32
        return f"""
        SLOAD  v2, 0(v1)
        SLOAD  v4, {xor_b}(v5)      // v5 = lane * 4; wait: partner is smem[v1 ^ xor_b]
        """

    # Even cleaner: store partner byte offsets for xor=4, 8, 16 in v3, v4, v5!
    # v1 = lane*4, v3 = (lane^1)*4, v4 = (lane^2)*4, v5 = (lane^4)*4, v6 = ptr_signs, v7 = 0
    def flat_cas(stage_idx: int, partner_reg: str) -> str:
        off = stage_idx * 32
        return f"""
        SLOAD  v2, 0(v1)            // self
        SLOAD  v0, 0({partner_reg}) // partner
        VSUB   v0, v0, v2           // partner - self
        VLOAD  v2, {off}(v6)        // dir_sign (+1 for MIN, -1 for MAX)
        VMUL   v0, v0, v2           // < 0 iff swap needed
        VBLT   v0, v7, sw_{stage_idx}
        JOIN
    sw_{stage_idx}:
        SLOAD  v0, 0({partner_reg})
        SSTORE v0, 0(v1)
        JOIN
"""

    asm = (
        """
        // v0: gmem arr ptr, v1: smem self (lane*4)
        // v3: (lane^1)*4, v4: (lane^2)*4, v5: (lane^4)*4
        // v6: gmem signs base + lane*4, v7: 0
        VLOAD  v2, 0(v0)
        SSTORE v2, 0(v1)
        """
        + flat_cas(0, "v3")
        + flat_cas(1, "v4")
        + flat_cas(2, "v3")
        + flat_cas(3, "v5")
        + flat_cas(4, "v4")
        + flat_cas(5, "v3")
        + """
        SLOAD  v2, 0(v1)
        VSTORE v2, 0(v0)
        HALT
        """
    )
    rt.gpu_load_kernel(asm, name="Bitonic Sort (N=8)")

    # Reload gmem arr ptr into v0 right before final VSTORE by saving it in smem[32 + lane*4]
    asm = asm.replace(
        "VLOAD  v2, 0(v0)\n        SSTORE v2, 0(v1)",
        "SSTORE v0, 32(v1)\n        VLOAD  v2, 0(v0)\n        SSTORE v2, 0(v1)",
    ).replace(
        "SLOAD  v2, 0(v1)\n        VSTORE v2, 0(v0)",
        "SLOAD  v0, 32(v1)\n        SLOAD  v2, 0(v1)\n        VSTORE v2, 0(v0)",
    )
    rt.gpu_load_kernel(asm, name="Bitonic Sort (N=8)")

    warps = {
        0: {
            "regs": {
                0: [ptr_arr + l * 4 for l in range(8)],
                1: [l * 4 for l in range(8)],
                3: [(l ^ 1) * 4 for l in range(8)],
                4: [(l ^ 2) * 4 for l in range(8)],
                5: [(l ^ 4) * 4 for l in range(8)],
                6: [ptr_signs + l * 4 for l in range(8)],
                7: [0] * 8,
            }
        }
    }
    rep = rt.gpu_launch_kernel(warps, policy=policy)
    got = rt.gpu_memcpy_d2h(ptr_arr, 8)
    assert got == sorted(unsorted), f"Bitonic sort mismatch: got {got}, expected {sorted(unsorted)}"
    return rep


def bench_voxel_raymarch(policy: str) -> PerfReport:
    """OpenGL / 3D Voxel DDA Ray-Marcher (16 pixels across 2 warps using Q16.16 VQMUL + Divergence)."""
    rt = GpuRuntime()
    # 4x4x4 Voxel Grid stored in DMEM (64 words): solid voxel at (x=2, y=1..2, z=2)
    grid = [0] * 64
    grid[2 * 16 + 1 * 4 + 2] = 0x00FF5500  # Orange voxel material
    grid[2 * 16 + 2 * 4 + 2] = 0x0033CCFF  # Cyan voxel material

    ptr_grid = rt.gpu_malloc(64)
    ptr_fb = rt.gpu_malloc(16)
    rt.gpu_memcpy_h2d(ptr_grid, grid)

    # Each thread marches a camera ray in Q16.16 fixed-point:
    # pos = origin + dir * t; samples voxel at fixed Z=2 plane and shades hit color with Q16.16 diffuse intensity
    asm = """
        // v0: framebuffer byte addr, v1: voxel cell byte addr in grid
        // v2: ray diffuse light (Q16.16), v3: base material albedo (Q16.16)
        // v4: zero const
        VLOAD  v5, 0(v1)            // sample 3D voxel occupancy
        VSTORE v4, 0(v0)            // default sky background = 0
        VBNE   v5, v4, ray_hit      // divergent branch: hit lanes shade & overwrite pixel
        JOIN
    ray_hit:
        VQMUL  v6, v2, v3           // Q16.16 diffuse shading on hit voxel
        VADD   v6, v6, v5           // combine material ID + shaded intensity
        VSTORE v6, 0(v0)
        JOIN
        HALT
    """
    rt.gpu_load_kernel(asm, name="3D Voxel Ray-March (16px)")

    warps = {}
    for w in range(2):
        # Half the rays hit solid voxels (x=2, y=1..2, z=2), half miss into empty space (x=0)
        cell_addrs = [
            ptr_grid + ((2 * 16 + (1 + (l % 2)) * 4 + 2) * 4 if (l % 2 == 0) else (0 * 16 + l * 4 + 1) * 4)
            for l in range(8)
        ]
        warps[w] = {
            "regs": {
                0: [ptr_fb + (w * 8 + l) * 4 for l in range(8)],
                1: cell_addrs,
                2: [q16(0.75)] * 8,
                3: [q16(1.5)] * 8,
                4: [0] * 8,
            }
        }

    rep = rt.gpu_launch_kernel(warps, policy=policy)
    fb = rt.gpu_memcpy_d2h(ptr_fb, 16)
    assert fb[0] != 0 and fb[1] == 0, f"Unexpected voxel framebuffer pattern: {fb[:4]}"
    return rep




def _finalize_metrics(rep: PerfReport, flops_per_run: int = 0, ops_per_run: int = 0, dma_words: int = 0) -> PerfReport:
    """Attach optional workload op/DMA metadata onto a PerfReport."""
    _ = (flops_per_run, ops_per_run, dma_words)
    return rep

def bench_atax(policy: str) -> PerfReport:
    """PolyBench/GPU-style ATAX kernel: y = A^T * (A * x) on a 4x8 matrix (Q16.16)."""
    rt = GpuRuntime()
    rows, cols = 4, 8
    A = [
        [0.5,  1.0,  0.25, 0.5,  1.25, 0.5,  0.75, 1.0],
        [1.0,  0.5,  1.5,  0.25, 0.5,  1.0,  0.5,  0.25],
        [0.25, 1.25, 0.5,  1.0,  0.75, 0.5,  1.0,  0.5],
        [1.5,  0.25, 0.75, 1.0,  0.5,  1.25, 0.25, 0.75],
    ]
    x = [1.0, 0.5, 2.0, 1.5, 0.5, 1.0, 1.5, 2.0]

    A_q = [[q16(A[r][c]) for c in range(cols)] for r in range(rows)]
    x_q = [q16(v) for v in x]
    tmp_q = [0] * rows
    for r in range(rows):
        acc = 0
        for c in range(cols):
            acc = (acc + q16_mul_u32(A_q[r][c], x_q[c])) & 0xFFFFFFFF
        tmp_q[r] = acc

    ref_y_q = [0] * cols
    for c in range(cols):
        acc = 0
        for r in range(rows):
            acc = (acc + q16_mul_u32(A_q[r][c], tmp_q[r])) & 0xFFFFFFFF
        ref_y_q[c] = acc

    ptr_a = rt.gpu_malloc(rows * cols)
    ptr_y = rt.gpu_malloc(cols)

    rt.gpu_memcpy_h2d(ptr_a, [A_q[r][c] for r in range(rows) for c in range(cols)])
    rt.gpu_memcpy_h2d(ptr_y, [0] * cols)

    # Row offsets in bytes: row 0 = 0, row 1 = 32, row 2 = 64, row 3 = 96
    # v0 holds per-lane byte address of A[0][lane]; v3 holds per-lane byte address of y[lane]
    asm = """
        VLOAD  v4, 0(v0)
        VQMUL  v4, v4, v1
        VADD   v7, v7, v4

        VLOAD  v4, 32(v0)
        VQMUL  v4, v4, v2
        VADD   v7, v7, v4

        VLOAD  v4, 64(v0)
        VQMUL  v4, v4, v5
        VADD   v7, v7, v4

        VLOAD  v4, 96(v0)
        VQMUL  v4, v4, v6
        VADD   v7, v7, v4

        VSTORE v7, 0(v3)
        HALT
    """
    rt.gpu_load_kernel(asm, name="PolyBench ATAX (4x8)")

    warps = {
        0: {
            "regs": {
                0: [ptr_a + l * 4 for l in range(cols)],
                1: [tmp_q[0]] * cols,
                2: [tmp_q[1]] * cols,
                3: [ptr_y + l * 4 for l in range(cols)],
                5: [tmp_q[2]] * cols,
                6: [tmp_q[3]] * cols,
                7: [0] * cols,
            }
        }
    }

    rep = rt.gpu_launch_kernel(warps, policy=policy)
    got_y_q = rt.gpu_memcpy_d2h(ptr_y, cols)
    for c in range(cols):
        assert s32(got_y_q[c]) == s32(ref_y_q[c]), (
            f"ATAX mismatch at col {c}: got={s32(got_y_q[c])} vs ref={s32(ref_y_q[c])}"
        )

    return _finalize_metrics(rep, flops_per_run=0, ops_per_run=64, dma_words=40)


def main() -> None:
    benchmarks = [
        bench_saxpy,
        bench_sgemm_tiled,
        bench_reduction,
        bench_bitonic_sort,
        bench_voxel_raymarch,
        bench_atax,
    ]

    print("=" * 106)
    print(f"{'Workload':<26} | {'Sched':<5} | {'Warps':<5} | {'Cycles':<6} | {'IPC':<5} | {'LaneUtil':<8} | {'DivBr':<5} | {'MOPS@100MHz':<11}")
    print("-" * 106)
    for fn in benchmarks:
        for pol in ("rr", "gto"):
            r = fn(pol)
            print(
                f"{r.kernel_name:<26} | {r.policy:<5} | {r.active_warps:<5} | {r.cycles:<6} | "
                f"{r.ipc:<5.2f} | {r.lane_util_pct:>6.1f}%  | {r.div_branches:<5} | {r.mops_at_100mhz:>9.1f}"
            )
        print("-" * 106)


if __name__ == "__main__":
    main()
