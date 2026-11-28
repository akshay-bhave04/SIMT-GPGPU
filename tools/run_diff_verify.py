#!/usr/bin/env python3
"""
Automated Differential Verification: Verilator RTL (gpu_top) vs. Python Golden Simulator (gpu_sim.py)
"""

import os
import subprocess
import sys

from gpu_asm import assemble
from gpu_sim import MASK_ALL, SimtGpuSimulator

WORKLOAD_ASM = """
    // Unified multi-warp kernel using per-warp register state:
    // v0: global DMEM base byte offset per lane
    // v1: lane_id (0..7)
    // v2: threshold / loop bound (4)
    // v3: accumulator
    // v4: constant / step (10 for W0, 20 for W1, 1 for W2)
    // v5: shared memory write byte offset
    // v6: shared memory peer read byte offset
    // v7: scratch

    VLOAD  v7, 0(v0)            // Load initial DMEM word into v7
    VBLT   v1, v2, if_branch    // Divergent for W0/W1/W2 (lanes 0..3 taken, 4..7 fall-through)
    VSUB   v3, v7, v4           // ELSE path (lanes 4..7): v3 = v7 - v4
    JOIN
    JMP    post_div
if_branch:
    VADD   v3, v7, v4           // IF path (lanes 0..3): v3 = v7 + v4
    JOIN
post_div:
    SSTORE v3, 0(v5)            // Write partial result to Shared Memory
    BAR.SYNC                    // Synchronize all 3 active warps
    SLOAD  v7, 0(v6)            // Read neighbor warp's Shared Memory tile
    VMUL   v3, v3, v4           // Multiply own result by v4
    VADD   v3, v3, v7           // Add neighbor tile
    VSTORE v3, 128(v0)          // Store final result to DMEM[32 + warp*8 + lane]
    HALT
"""


def main() -> None:
    out_dir = "obj_dir/diff_verify"
    os.makedirs(out_dir, exist_ok=True)

    words, _ = assemble(WORKLOAD_ASM)
    with open(f"{out_dir}/prog.hex", "w") as f:
        for i in range(256):
            f.write(f"{words[i] if i < len(words) else 0:08x}\n")

    dmem_init = [100 + i for i in range(1024)]
    with open(f"{out_dir}/dmem_in.hex", "w") as f:
        for w in dmem_init:
            f.write(f"{w:08x}\n")

    warp_regs = {
        0: {
            0: [i * 4 for i in range(8)],
            1: list(range(8)),
            2: [4] * 8,
            3: [0] * 8,
            4: [10] * 8,
            5: [i * 4 for i in range(8)],
            6: [32 + i * 4 for i in range(8)],
            7: [0] * 8,
        },
        1: {
            0: [32 + i * 4 for i in range(8)],
            1: list(range(8)),
            2: [4] * 8,
            3: [0] * 8,
            4: [20] * 8,
            5: [32 + i * 4 for i in range(8)],
            6: [64 + i * 4 for i in range(8)],
            7: [0] * 8,
        },
        2: {
            0: [64 + i * 4 for i in range(8)],
            1: list(range(8)),
            2: [4] * 8,
            3: [0] * 8,
            4: [3] * 8,
            5: [64 + i * 4 for i in range(8)],
            6: [i * 4 for i in range(8)],
            7: [0] * 8,
        },
        3: {r: [0] * 8 for r in range(8)},
    }

    with open(f"{out_dir}/regs_in.hex", "w") as f:
        for w in range(4):
            for r in range(8):
                for l in range(8):
                    f.write(f"{warp_regs[w][r][l]:08x}\n")

    # 1. Run Python Golden Simulator
    sim = SimtGpuSimulator(policy="rr")
    sim.load_program(words)
    sim.load_dmem(dmem_init)
    for w in range(3):
        sim.configure_warp(warp_id=w, pc=0, active_mask=MASK_ALL, valid=True, init_regs=warp_regs[w])
    steps = sim.run()

    # 2. Compile & Run Verilator RTL
    subprocess.run(
        [
            "verilator",
            "--binary",
            "--assert",
            "-Mdir",
            out_dir,
            "rtl/gpu/include/gpu_defs.svh",
            *sorted(f"rtl/gpu/{fn}" for fn in os.listdir("rtl/gpu") if fn.endswith(".sv")),
            "tests/gpu/tb_diff_verify.sv",
            "--top-module",
            "tb_diff_verify",
        ],
        check=True,
    )
    subprocess.run([f"./{out_dir}/Vtb_diff_verify"], check=True)

    # 3. Bit-for-Bit Comparison
    with open(f"{out_dir}/rtl_dmem_out.hex") as f:
        rtl_dmem = [int(line.strip(), 16) for line in f if line.strip()]
    with open(f"{out_dir}/rtl_regs_out.hex") as f:
        rtl_regs_flat = [int(line.strip(), 16) for line in f if line.strip()]

    mismatches = 0
    for idx in range(64):
        if rtl_dmem[idx] != sim.dmem[idx]:
            print(f"DMEM MISMATCH at word {idx}: RTL=0x{rtl_dmem[idx]:08x} vs SIM=0x{sim.dmem[idx]:08x}")
            mismatches += 1

    ptr = 0
    for w in range(4):
        for r in range(8):
            for l in range(8):
                rtl_val = rtl_regs_flat[ptr]
                sim_val = sim.warps[w].regs[r][l]
                if rtl_val != sim_val:
                    print(
                        f"REG MISMATCH W{w}.v{r}[lane {l}]: RTL=0x{rtl_val:08x} vs SIM=0x{sim_val:08x}"
                    )
                    mismatches += 1
                ptr += 1

    if mismatches != 0:
        sys.exit(f"FAILED: {mismatches} differential mismatches detected!")

    print("------------------------------------------------------------")
    print(f"PASS: Differential Verification (Verilator RTL == Python Golden Sim)")
    print(f"  - Compared 64 DMEM words + 256 vector registers (4 warps x 8 regs x 8 lanes): 0 mismatches")
    print(f"  - Golden Sim stats: {sim.export_state()['stats']}")
    print(f"  - Output DMEM[32..39] (Warp 0): {rtl_dmem[32:40]}")
    print(f"  - Output DMEM[40..47] (Warp 1): {rtl_dmem[40:48]}")
    print(f"  - Output DMEM[48..55] (Warp 2): {rtl_dmem[48:56]}")
    print("------------------------------------------------------------")


if __name__ == "__main__":
    main()
