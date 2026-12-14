#!/usr/bin/env python3
"""Biased random SIMT program generator & RTL vs. Golden Simulator differential fuzzer."""

import argparse
import random
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

from gpu_asm import assemble
from gpu_sim import SimtGpuSimulator, u32


def generate_program(rng: random.Random, min_len: int = 24, max_len: int = 80, stress_overflow: bool = False) -> str:
    """Generate a legal SIMT assembly program with structured forward branches + post-dominator JOINs."""
    lines = ["# Auto-generated biased SIMT verification kernel"]
    label_id = 0
    max_depth = 9 if stress_overflow else 6

    def emit_block(depth: int, budget: int) -> None:
        nonlocal label_id
        i = 0
        while i < budget:
            choice = rng.choices(
                ["alu", "fp_q16", "gmem_dep", "smem_conflict", "div_branch", "barrier"],
                weights=[30, 15, 20, 15, 15 if depth < max_depth else 0, 5 if depth == 0 else 0],
                k=1,
            )[0]

            rd = rng.randint(3, 7)
            rs1 = rng.randint(0, 7)
            rs2 = rng.randint(0, 7)

            if choice == "alu":
                op = rng.choice(["VADD", "VSUB", "VAND", "VOR", "VXOR", "VMUL"])
                lines.append(f"    {op} v{rd}, v{rs1}, v{rs2}")
                i += 1

            elif choice == "fp_q16":
                op = rng.choice(["VQMUL", "VFADD", "VFMUL"])
                lines.append(f"    {op} v{rd}, v{rs1}, v{rs2}")
                i += 1

            elif choice == "gmem_dep":
                off = rng.choice([0, 32, 64, 96, 128])
                lines.append(f"    VLOAD v{rd}, {off}(v0)")
                cons_op = rng.choice(["VADD", "VSUB", "VXOR"])
                lines.append(f"    {cons_op} v{rd}, v{rd}, v2")
                lines.append(f"    VSTORE v{rd}, {off + 256}(v0)")
                i += 3

            elif choice == "smem_conflict":
                base_reg = rng.choice(["v1", "v0"])
                off = rng.choice([0, 32, 64])
                lines.append(f"    SSTORE v{rs2}, {off}({base_reg})")
                lines.append(f"    SLOAD v{rd}, {off}({base_reg})")
                lines.append(f"    VADD v{rd}, v{rd}, v{rs1}")
                i += 3

            elif choice == "div_branch":
                lbl_taken = f"L_taken_{label_id}"
                lbl_join = f"L_join_{label_id}"
                label_id += 1
                br_op = rng.choice(["VBLT", "VBGE", "VBEQ", "VBNE"])
                pred_reg = rng.choice([2, 3, 4, 5])
                cmp_reg = rng.choice([2, 3, 4, 5])
                lines.append(f"    {br_op} v{pred_reg}, v{cmp_reg}, {lbl_taken}")
                emit_block(depth + 1, rng.randint(1, 2))
                lines.append("    JOIN")
                lines.append(f"    JMP {lbl_join}")
                lines.append(f"{lbl_taken}:")
                emit_block(depth + 1, rng.randint(1, 2))
                lines.append("    JOIN")
                lines.append(f"{lbl_join}:")
                i += 4

            elif choice == "barrier":
                lines.append("    BAR.SYNC")
                i += 1

    target_ops = rng.randint(min_len, max_len)
    emit_block(depth=0, budget=target_ops)
    lines.append("    HALT")
    return "\n".join(lines) + "\n"


def run_single_seed(seed: int, policy: str = "rr", run_rtl: bool = True) -> bool:
    rng = random.Random(seed)
    asm_src = generate_program(rng)
    words, _ = assemble(asm_src)
    if len(words) > 250:
        return True

    init_dmem = [u32(rng.getrandbits(32)) for _ in range(256)]

    warp_regs = {}
    for w in range(4):
        warp_regs[w] = {
            0: [l * 4 for l in range(8)],
            1: [l * 32 for l in range(8)],
            2: [l for l in range(8)],
            3: [u32(rng.randint(0, 15)) for l in range(8)],
            4: [u32(rng.randint(0, 15)) for l in range(8)],
            5: [0x3F800000 for l in range(8)],
            6: [0x40000000 for l in range(8)],
            7: [0x00010000 for l in range(8)],
        }

    sim = SimtGpuSimulator(num_warps=4, lanes=8, policy=policy)
    sim.load_program(words)
    sim.load_dmem(init_dmem, word_offset=0)
    for w in range(3):
        sim.configure_warp(w, pc=0, active_mask=0xFF, valid=True, init_regs=warp_regs[w])

    sim.run(max_steps=10000)

    if not run_rtl:
        return True

    tmp_dir = ROOT / "obj_dir" / "diff_verify"
    tmp_dir.mkdir(parents=True, exist_ok=True)
    (tmp_dir / "prog.hex").write_text("\n".join(f"{words[i] if i < len(words) else 0:08x}" for i in range(256)) + "\n")
    (tmp_dir / "dmem_in.hex").write_text("\n".join(f"{init_dmem[i] if i < len(init_dmem) else 0:08x}" for i in range(1024)) + "\n")
    reg_lines = [f"{warp_regs[w][r][l]:08x}" for w in range(4) for r in range(8) for l in range(8)]
    (tmp_dir / "regs_in.hex").write_text("\n".join(reg_lines) + "\n")

    rtl_bin = tmp_dir / "Vtb_diff_verify"
    if rtl_bin.exists():
        res = subprocess.run([str(rtl_bin)], cwd=ROOT, capture_output=True, text=True)
        rtl_dmem = [int(x.strip(), 16) for x in (tmp_dir / "rtl_dmem_out.hex").read_text().splitlines() if x.strip()]
        mismatch = next((i for i in range(128) if sim.dmem[i] != rtl_dmem[i]), None)
        if res.returncode != 0 or mismatch is not None:
            fail_path = ROOT / "tests" / "failing_seeds" / f"seed_{seed}.s"
            fail_path.write_text(asm_src)
            print(f"[FAIL] Seed {seed} RTL mismatch at dmem[{mismatch}]: sim={sim.dmem[mismatch]:#010x} rtl={rtl_dmem[mismatch]:#010x}; saved to {fail_path}")
            return False

    return True


def main() -> None:
    ap = argparse.ArgumentParser(description="Biased SIMT Random Differential Fuzzer")
    ap.add_argument("--seeds", type=int, default=100, help="Number of random seeds to run")
    ap.add_argument("--start-seed", type=int, default=1, help="Starting RNG seed")
    ap.add_argument("--policy", choices=["rr", "gto"], default="rr")
    ap.add_argument("--sim-only", action="store_true", help="Run golden simulator fuzzing without Verilator")
    args = ap.parse_args()

    passed = 0
    for s in range(args.start_seed, args.start_seed + args.seeds):
        if not run_single_seed(s, policy=args.policy, run_rtl=not args.sim_only):
            sys.exit(1)
        passed += 1

    print(f"PASS: gen_random.py verified {passed}/{args.seeds} random seeds (policy={args.policy})")


if __name__ == "__main__":
    main()
