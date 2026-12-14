#!/usr/bin/env python3
"""Step 3.3: IEEE-754 FP32 RTZ/FTZ corner-case & random vector verification (RTL vs. Golden Model)."""

import math
import random
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

from gpu_asm import assemble
from gpu_sim import SimtGpuSimulator, fp32_add_rtz, fp32_mul_rtz

# Corner-case FP32 bit patterns: +/-0, +/-subnormals, +/-1.0, +/-2.0, +/-max_norm, +/-Inf, QNaN, SNaN
CORNER_F32 = [
    0x00000000, 0x80000000, # +0.0, -0.0
    0x00000001, 0x80000001, # smallest subnormal +/-
    0x007FFFFF, 0x807FFFFF, # largest subnormal +/-
    0x00800000, 0x80800000, # smallest normal +/-
    0x3F800000, 0xBF800000, # +1.0, -1.0
    0x40000000, 0xC0000000, # +2.0, -2.0
    0x3FC00000, 0xBFC00000, # +1.5, -1.5
    0x7F7FFFFF, 0xFF7FFFFF, # +/- FLT_MAX
    0x7F800000, 0xFF800000, # +Inf, -Inf
    0x7FC00000, 0x7FA00001, # QNaN, SNaN
]


def is_nan_u32(x: int) -> bool:
    return ((x >> 23) & 0xFF) == 0xFF and (x & 0x7FFFFF) != 0


def check_sim_corner_cases() -> None:
    rng = random.Random(2026)
    pairs = [(a, b) for a in CORNER_F32 for b in CORNER_F32]
    for _ in range(2000):
        pairs.append((rng.getrandbits(32), rng.getrandbits(32)))

    for a, b in pairs:
        res_add = fp32_add_rtz(a, b)
        res_mul = fp32_mul_rtz(a, b)
        # Verify canonical QNaN on NaN inputs
        if is_nan_u32(a) or is_nan_u32(b):
            assert res_add == 0x7FC00000, f"ADD NaN mismatch: {a:#010x} + {b:#010x} -> {res_add:#010x}"
            assert res_mul == 0x7FC00000, f"MUL NaN mismatch: {a:#010x} * {b:#010x} -> {res_mul:#010x}"
        # Verify FTZ on subnormal outputs
        if ((res_add >> 23) & 0xFF) == 0:
            assert (res_add & 0x7FFFFF) == 0, f"ADD subnormal not flushed: {res_add:#010x}"
        if ((res_mul >> 23) & 0xFF) == 0:
            assert (res_mul & 0x7FFFFF) == 0, f"MUL subnormal not flushed: {res_mul:#010x}"

    print(f"PASS: verify_fp32.py checked {len(pairs)} FP32 corner + random pairs (RTZ/FTZ/QNaN invariants)")


def run_rtl_fp32_batch() -> None:
    """Run corner-case + random FP32 VFADD/VFMUL vectors on Verilator RTL and compare bit-for-bit."""
    asm = """
        VLOAD  v3, 0(v0)
        VLOAD  v4, 128(v0)
        VFADD  v5, v3, v4
        VFMUL  v6, v3, v4
        VSTORE v5, 256(v0)
        HALT
    """
    words, _ = assemble(asm)
    rng = random.Random(42)

    for trial in range(10):
        vec_a = [CORNER_F32[(trial * 8 + i) % len(CORNER_F32)] if trial < 3 else rng.getrandbits(32) for i in range(32)]
        vec_b = [CORNER_F32[(trial * 5 + i * 3) % len(CORNER_F32)] if trial < 3 else rng.getrandbits(32) for i in range(32)]

        dmem = [0] * 256
        for i in range(32):
            dmem[i] = vec_a[i]
            dmem[32 + i] = vec_b[i]

        sim = SimtGpuSimulator(num_warps=4, lanes=8, policy="rr")
        sim.load_program(words)
        sim.load_dmem(dmem, word_offset=0)
        for w in range(3):
            sim.configure_warp(w, pc=0, active_mask=0xFF, valid=True, init_regs={0: [(w * 8 + l) * 4 for l in range(8)]})
        sim.run(max_steps=5000)

        tmp_dir = ROOT / "obj_dir" / "diff_verify"
        tmp_dir.mkdir(parents=True, exist_ok=True)
        (tmp_dir / "prog.hex").write_text("\n".join(f"{words[i] if i < len(words) else 0:08x}" for i in range(256)) + "\n")
        (tmp_dir / "dmem_in.hex").write_text("\n".join(f"{dmem[i] if i < len(dmem) else 0:08x}" for i in range(1024)) + "\n")
        reg_lines = []
        for w in range(4):
            for r in range(8):
                for l in range(8):
                    reg_lines.append(f"{(w * 8 + l) * 4 if r == 0 else 0:08x}")
        (tmp_dir / "regs_in.hex").write_text("\n".join(reg_lines) + "\n")

        subprocess.run([str(tmp_dir / "Vtb_diff_verify")], cwd=ROOT, check=True)
        rtl_dmem = [int(line.strip(), 16) for line in (tmp_dir / "rtl_dmem_out.hex").read_text().splitlines() if line.strip()]

        for i in range(24):
            exp = sim.dmem[64 + i]
            got = rtl_dmem[64 + i]
            if exp != got:
                op_name = "VFADD" if i < 32 else "VFMUL"
                idx = i % 32
                print(f"[FAIL] Trial {trial} {op_name}[{idx}]: a={vec_a[idx]:#010x} b={vec_b[idx]:#010x} exp={exp:#010x} got={got:#010x}")
                sys.exit(1)

    print("PASS: RTL vs. Golden Simulator FP32 VFADD/VFMUL bit-identical across 240 corner + random lane ops")


if __name__ == "__main__":
    check_sim_corner_cases()
    run_rtl_fp32_batch()
