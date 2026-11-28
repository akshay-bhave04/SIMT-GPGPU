#!/usr/bin/env python3
import os
import struct
import subprocess
import sys

from gpu_asm import assemble, disassemble_word
from gpu_sim import MASK_ALL, SimtGpuSimulator


def f2u(x: float) -> int:
    return struct.unpack("<I", struct.pack("<f", x))[0]


def u2f(u: int) -> float:
    return struct.unpack("<f", struct.pack("<I", u & 0xFFFFFFFF))[0]


def q16(x: float) -> int:
    return int(round(x * 65536.0)) & 0xFFFFFFFF


def q16_to_f(u: int) -> float:
    u &= 0xFFFFFFFF
    if u & 0x80000000:
        u -= 0x100000000
    return u / 65536.0


ASM = """
    // v0: DMEM offsets [0, 4, ..., 28]
    // v1: Q16.16 inputs A
    // v2: Q16.16 inputs B
    // v3: FP32 inputs X
    // v4: FP32 inputs Y
    VQMUL  v5, v1, v2         // Q16.16 fixed-point product
    VFMUL  v6, v3, v4         // FP32 product X * Y
    VFADD  v7, v6, v3         // FP32 fused-style (X * Y) + X
    VSTORE v5, 0(v0)          // DMEM[0..7]   = Q16.16 product
    VSTORE v6, 32(v0)         // DMEM[8..15]  = FP32 X * Y
    VSTORE v7, 64(v0)         // DMEM[16..23] = FP32 X * Y + X
    HALT
"""


def main() -> None:
    out_dir = "obj_dir/diff_verify"
    os.makedirs(out_dir, exist_ok=True)

    words, _ = assemble(ASM)
    # Verify disassembly round-trip on new instructions
    rt_words, _ = assemble("\n".join(disassemble_word(w, i * 4) for i, w in enumerate(words)))
    assert words == rt_words, "Round-trip disassembly mismatch for VQMUL/VFADD/VFMUL"

    with open(f"{out_dir}/prog.hex", "w") as f:
        for i in range(256):
            f.write(f"{words[i] if i < len(words) else 0:08x}\n")

    with open(f"{out_dir}/dmem_in.hex", "w") as f:
        for _ in range(1024):
            f.write("00000000\n")

    q_a = [q16(x) for x in [1.5, -2.25, 0.5, 3.0, -0.75, 4.125, -1.5, 0.25]]
    q_b = [q16(y) for y in [2.0, 4.0, -0.5, 1.5, -2.0, 0.5, 3.0, -8.0]]
    f_x = [f2u(x) for x in [1.5, -2.25, 0.5, 3.0, -0.75, 4.25, -1.5, 0.125]]
    f_y = [f2u(y) for y in [2.0, 4.0, -0.5, 1.5, -2.0, 0.5, 3.0, -8.0]]

    w0_regs = {
        0: [i * 4 for i in range(8)],
        1: q_a,
        2: q_b,
        3: f_x,
        4: f_y,
        5: [0] * 8,
        6: [0] * 8,
        7: [0] * 8,
    }

    warp_regs = {}
    for w in range(4):
        base = w * 96
        warp_regs[w] = {
            0: [base + i * 4 for i in range(8)],
            1: q_a if w < 3 else [0] * 8,
            2: q_b if w < 3 else [0] * 8,
            3: f_x if w < 3 else [0] * 8,
            4: f_y if w < 3 else [0] * 8,
            5: [0] * 8,
            6: [0] * 8,
            7: [0] * 8,
        }

    with open(f"{out_dir}/regs_in.hex", "w") as f:
        for w in range(4):
            for r in range(8):
                for l in range(8):
                    f.write(f"{warp_regs[w][r][l]:08x}\n")

    # Python Golden Simulator (matches tb_diff_verify's 3 active warps)
    sim = SimtGpuSimulator(policy="rr")
    sim.load_program(words)
    for w in range(3):
        sim.configure_warp(warp_id=w, pc=0, active_mask=MASK_ALL, valid=True, init_regs=warp_regs[w])
    sim.run()

    # Verilator RTL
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

    with open(f"{out_dir}/rtl_dmem_out.hex") as f:
        rtl_dmem = [int(line.strip(), 16) for line in f if line.strip()]

    for i in range(24):
        assert rtl_dmem[i] == sim.dmem[i], f"Mismatch at DMEM[{i}]: RTL=0x{rtl_dmem[i]:08x} vs SIM=0x{sim.dmem[i]:08x}"

    print("------------------------------------------------------------")
    print("PASS: Phase 7.4 Q16.16 & IEEE-754 FP32 Vector Math (VQMUL, VFADD, VFMUL)")
    print("  Q16.16 VQMUL results :", [round(q16_to_f(x), 4) for x in rtl_dmem[0:8]])
    print("  FP32   VFMUL results :", [round(u2f(x), 4) for x in rtl_dmem[8:16]])
    print("  FP32   SAXPY results :", [round(u2f(x), 4) for x in rtl_dmem[16:24]])
    print("  RTL vs Python Golden Sim: 24/24 output words bit-identical (0 mismatches)")
    print("------------------------------------------------------------")


if __name__ == "__main__":
    main()
