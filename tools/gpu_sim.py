#!/usr/bin/env python3
"""
Independent SIMT GPGPU Golden Functional Simulator (CUSTOM-0 / CUSTOM-1 / CUSTOM-2)
Models 4 warps x 8 lanes x 8 registers, Global DMEM, Shared Memory,
2-phase SIMT Divergence Stack, and BAR.SYNC barrier synchronization.
"""

import argparse
import json
import struct
import sys
from dataclasses import dataclass, field
from typing import Dict, List, Optional, Tuple

from gpu_asm import (
    ALU_REV,
    BRANCH_REV,
    MEM_REV,
    OP_CUSTOM0,
    OP_CUSTOM1,
    OP_CUSTOM2,
    assemble,
    disassemble_word,
    sign_extend,
)

NUM_WARPS = 4
LANES = 8
NUM_REGS = 32
DMEM_WORDS = 1024
SMEM_WORDS = 1024
STACK_DEPTH = 8
MASK_ALL = (1 << LANES) - 1



def q16_mul_u32(a: int, b: int) -> int:
    prod = s32(a) * s32(b)
    return (prod >> 16) & 0xFFFFFFFF


def _fp32_unpack(x: int):
    x &= 0xFFFFFFFF
    s = (x >> 31) & 1
    e = (x >> 23) & 0xFF
    f = x & 0x7FFFFF
    return s, e, f


def fp32_mul_rtz(a: int, b: int) -> int:
    sa, ea, fa = _fp32_unpack(a)
    sb, eb, fb = _fp32_unpack(b)
    sr = sa ^ sb
    a_nan = (ea == 0xFF) and (fa != 0)
    b_nan = (eb == 0xFF) and (fb != 0)
    a_inf = (ea == 0xFF) and (fa == 0)
    b_inf = (eb == 0xFF) and (fb == 0)
    a_zero = ea == 0
    b_zero = eb == 0
    if a_nan or b_nan or (a_inf and b_zero) or (b_inf and a_zero):
        return 0x7FC00000
    if a_inf or b_inf:
        return (sr << 31) | (0xFF << 23)
    if a_zero or b_zero:
        return sr << 31
    ma = (1 << 23) | fa
    mb = (1 << 23) | fb
    mprod = ma * mb
    exp_sum = ea + eb - 127
    if (mprod >> 47) & 1:
        frac_out = (mprod >> 24) & 0x7FFFFF
        exp_sum += 1
    else:
        frac_out = (mprod >> 23) & 0x7FFFFF
    if exp_sum <= 0:
        return sr << 31
    if exp_sum >= 255:
        return (sr << 31) | (0xFF << 23)
    return (sr << 31) | ((exp_sum & 0xFF) << 23) | frac_out


def fp32_add_rtz(a: int, b: int) -> int:
    sa, ea, fa = _fp32_unpack(a)
    sb, eb, fb = _fp32_unpack(b)
    a_nan = (ea == 0xFF) and (fa != 0)
    b_nan = (eb == 0xFF) and (fb != 0)
    a_inf = (ea == 0xFF) and (fa == 0)
    b_inf = (eb == 0xFF) and (fb == 0)
    a_zero = ea == 0
    b_zero = eb == 0
    if a_nan or b_nan or (a_inf and b_inf and (sa != sb)):
        return 0x7FC00000
    if a_inf:
        return (sa << 31) | (0xFF << 23)
    if b_inf:
        return (sb << 31) | (0xFF << 23)
    if a_zero and b_zero:
        return (sa & sb) << 31
    if a_zero:
        return (sb << 31) | (eb << 23) | fb
    if b_zero:
        return (sa << 31) | (ea << 23) | fa
    if ((ea << 23) | fa) >= ((eb << 23) | fb):
        slarge, elarge, mlarge = sa, ea, ((1 << 23) | fa) << 3
        ssmall, esmall, msmall = sb, eb, ((1 << 23) | fb) << 3
    else:
        slarge, elarge, mlarge = sb, eb, ((1 << 23) | fb) << 3
        ssmall, esmall, msmall = sa, ea, ((1 << 23) | fa) << 3
    sr = slarge
    shift = elarge - esmall
    msmall = 0 if shift >= 27 else (msmall >> shift)
    exp_res = elarge
    msum = (mlarge + msmall) if slarge == ssmall else (mlarge - msmall)
    if msum == 0:
        return 0
    if (msum >> 27) & 1:
        msum >>= 1
        exp_res += 1
        return ((sr << 31) | (0xFF << 23)) if exp_res >= 255 else ((sr << 31) | ((exp_res & 0xFF) << 23) | ((msum >> 3) & 0x7FFFFF))
    lz = 0
    for k in range(26, -1, -1):
        if ((msum >> k) & 1) == 0 and lz == (26 - k):
            lz += 1
    if lz > 0:
        msum <<= lz
        exp_res -= lz
    if exp_res <= 0:
        return sr << 31
    return (sr << 31) | ((exp_res & 0xFF) << 23) | ((msum >> 3) & 0x7FFFFF)



def sat_omadd_u32(a: int, b: int, acc: int) -> int:
    prod = s32(a) * s32(b)
    total = s32(acc) + prod
    if total > 0x7FFFFFFF:
        return 0x7FFFFFFF
    if total < -0x80000000:
        return 0x80000000
    return u32(total)


def fp32_minmax_rtz(a: int, b: int, is_max: bool) -> int:
    sa, ea, fa = _fp32_unpack(a)
    sb, eb, fb = _fp32_unpack(b)
    if (ea == 0xFF and fa != 0) or (eb == 0xFF and fb != 0):
        return 0x7FC00000
    if ea == 0 and eb == 0:
        if is_max:
            return 0 if (sa == 0 or sb == 0) else 0x80000000
        return 0x80000000 if (sa == 1 or sb == 1) else 0
    if sa != sb:
        a_lt_b = (sa == 1)
    elif sa == 0:
        a_lt_b = ((ea << 23) | fa) < ((eb << 23) | fb)
    else:
        a_lt_b = ((ea << 23) | fa) > ((eb << 23) | fb)
    choose_a = (not a_lt_b) if is_max else a_lt_b
    return u32(a if choose_a else b)


def u32(val: int) -> int:
    return val & 0xFFFFFFFF


def s32(val: int) -> int:
    val &= 0xFFFFFFFF
    return val - 0x100000000 if (val & 0x80000000) else val


@dataclass
class SimtStackEntry:
    pc: int
    mask: int
    phase: int  # 0 = fallthrough pending, 1 = reconvergence pending


@dataclass
class WarpState:
    warp_id: int
    valid: bool = False
    halted: bool = False
    at_barrier: bool = False
    pc: int = 0
    active_mask: int = MASK_ALL
    regs: List[List[int]] = field(
        default_factory=lambda: [[0] * LANES for _ in range(NUM_REGS)]
    )
    simt_stack: List[SimtStackEntry] = field(default_factory=list)


class SimtGpuSimulator:
    def __init__(
        self,
        num_warps: int = NUM_WARPS,
        lanes: int = LANES,
        num_regs: int = NUM_REGS,
        dmem_words: int = DMEM_WORDS,
        smem_words: int = SMEM_WORDS,
        policy: str = "rr",
    ):
        self.num_warps = num_warps
        self.lanes = lanes
        self.num_regs = num_regs
        self.policy = policy.lower()
        self.imem: List[int] = []
        self.dmem: List[int] = [0] * dmem_words
        self.smem: List[int] = [0] * smem_words
        self.warps: List[WarpState] = [WarpState(w) for w in range(num_warps)]

        # Architectural statistics
        self.retired_warp_insts = 0
        self.active_thread_insts = 0
        self.divergent_branches = 0
        self.uniform_branches = 0
        self.global_mem_insts = 0
        self.shared_mem_insts = 0
        self.barrier_events = 0
        self._rr_ptr = 0
        self._last_warp = 0

    def load_program(self, words: List[int]) -> None:
        self.imem = [u32(w) for w in words]

    def load_dmem(self, words: List[int], word_offset: int = 0) -> None:
        for i, w in enumerate(words):
            if 0 <= word_offset + i < len(self.dmem):
                self.dmem[word_offset + i] = u32(w)

    def configure_warp(
        self,
        warp_id: int,
        pc: int = 0,
        active_mask: int = MASK_ALL,
        valid: bool = True,
        init_regs: Optional[Dict[int, List[int]]] = None,
    ) -> None:
        w = self.warps[warp_id]
        w.valid = valid
        w.halted = False
        w.at_barrier = False
        w.pc = pc
        w.active_mask = active_mask & MASK_ALL
        w.simt_stack.clear()
        if init_regs:
            for r_idx, vals in init_regs.items():
                assert len(vals) == self.lanes
                w.regs[r_idx] = [u32(v) for v in vals]

    def all_warps_halted(self) -> bool:
        valid_warps = [w for w in self.warps if w.valid]
        return len(valid_warps) > 0 and all(w.halted for w in valid_warps)

    def _select_ready_warp(self) -> Optional[int]:
        ready = [
            w.warp_id
            for w in self.warps
            if w.valid and not w.halted and not w.at_barrier
        ]
        if not ready:
            return None

        if self.policy == "gto":
            if self._last_warp in ready:
                return self._last_warp
            return ready[0]

        # Round-Robin Ready
        for offset in range(self.num_warps):
            cand = (self._rr_ptr + offset) % self.num_warps
            if cand in ready:
                self._rr_ptr = (cand + 1) % self.num_warps
                return cand
        return ready[0]

    def _check_barrier_release(self) -> None:
        active = [w for w in self.warps if w.valid and not w.halted]
        if active and all(w.at_barrier for w in active):
            for w in active:
                w.at_barrier = False
            self.barrier_events += 1

    def step(self, trace: bool = False) -> bool:
        if self.all_warps_halted():
            return False

        wid = self._select_ready_warp()
        if wid is None:
            active = [w for w in self.warps if w.valid and not w.halted]
            if active and all(w.at_barrier for w in active):
                self._check_barrier_release()
                wid = self._select_ready_warp()
            if wid is None:
                raise RuntimeError("Deadlock: active warps exist but none are ready")

        self._last_warp = wid
        w = self.warps[wid]
        word_idx = w.pc // 4
        if not (0 <= word_idx < len(self.imem)):
            raise IndexError(f"Warp {wid} PC out of bounds: 0x{w.pc:08x}")

        inst = self.imem[word_idx]
        cur_pc = w.pc
        cur_mask = w.active_mask
        active_lanes = bin(cur_mask).count("1")

        opcode = inst & 0x7F
        rd = (inst >> 7) & 0x1F
        funct3 = (inst >> 12) & 0x7
        rs1 = (inst >> 15) & 0x1F
        rs2 = (inst >> 20) & 0x1F

        next_pc = u32(cur_pc + 4)
        next_mask = cur_mask

        if inst == 0:
            pass  # NOP
        elif opcode == OP_CUSTOM2 and ((inst >> 25) & 0x7F, funct3) in ALU_REV:
            mnem = ALU_REV[((inst >> 25) & 0x7F, funct3)]
            a_vec = w.regs[rs1]
            b_vec = w.regs[rs2]
            res = list(w.regs[rd])
            for lane in range(self.lanes):
                if (cur_mask >> lane) & 1:
                    a, b = a_vec[lane], b_vec[lane]
                    if mnem == "VADD":
                        res[lane] = u32(a + b)
                    elif mnem == "VSUB":
                        res[lane] = u32(a - b)
                    elif mnem == "VAND":
                        res[lane] = u32(a & b)
                    elif mnem == "VOR":
                        res[lane] = u32(a | b)
                    elif mnem == "VXOR":
                        res[lane] = u32(a ^ b)
                    elif mnem == "VMUL":
                        res[lane] = u32(a * b)
                    elif mnem == "VQMUL":
                        res[lane] = q16_mul_u32(a, b)
                    elif mnem == "VFADD":
                        res[lane] = fp32_add_rtz(a, b)
                    elif mnem == "VFMUL":
                        res[lane] = fp32_mul_rtz(a, b)
            w.regs[rd] = res

        elif opcode == OP_CUSTOM2:
            f7 = (inst >> 25) & 0x7F
            a_vec = w.regs[rs1]
            b_vec = w.regs[rs2]
            res = list(w.regs[rd])
            for lane in range(self.lanes):
                if (cur_mask >> lane) & 1:
                    a_val, b_val = a_vec[lane], b_vec[lane]
                    if f7 == 0b0000010 and funct3 in (0, 1, 2, 3):
                        res[lane] = u32({0: lane, 1: wid, 2: 0, 3: self.lanes}[funct3])
                    elif f7 == 0b0000011:
                        imm8 = sign_extend(((rs2 & 0x1F) << 3) | (funct3 & 0x7), 8)
                        res[lane] = u32(imm8 if rs1 == 0 else (a_val + imm8))
                    elif (f7, funct3) == (0b0000100, 0b000):
                        res[lane] = u32(a_val << (b_val & 0x1F))
                    elif (f7, funct3) == (0b0000100, 0b001):
                        res[lane] = u32((a_val & 0xFFFFFFFF) >> (b_val & 0x1F))
                    elif (f7, funct3) == (0b0000100, 0b010):
                        res[lane] = u32(s32(a_val) >> (b_val & 0x1F))
                    elif (f7, funct3) == (0b0000100, 0b011):
                        res[lane] = 1 if a_val == b_val else 0
                    elif (f7, funct3) == (0b0000100, 0b100):
                        res[lane] = 1 if s32(a_val) < s32(b_val) else 0
                    elif (f7, funct3) == (0b0000100, 0b101):
                        res[lane] = 1 if s32(a_val) > s32(b_val) else 0
                    elif (f7, funct3) == (0b0000101, 0b000):
                        res[lane] = sat_omadd_u32(a_val, b_val, res[lane])
                    elif (f7, funct3) == (0b0000101, 0b001):
                        res[lane] = fp32_minmax_rtz(a_val, b_val, False)
                    elif (f7, funct3) == (0b0000101, 0b010):
                        res[lane] = fp32_minmax_rtz(a_val, b_val, True)
                    else:
                        raise ValueError(f"Unsupported instruction 0x{inst:08x} at PC 0x{cur_pc:08x}")
            w.regs[rd] = res

        elif opcode == OP_CUSTOM0 and funct3 in MEM_REV:
            mnem = MEM_REV[funct3]
            base_vec = w.regs[rs1]
            if funct3 in (0b000, 0b010):  # VLOAD / SLOAD
                imm = sign_extend((inst >> 20) & 0xFFF, 12)
                res = list(w.regs[rd])
                mem = self.dmem if mnem == "VLOAD" else self.smem
                for lane in range(self.lanes):
                    if (cur_mask >> lane) & 1:
                        byte_addr = u32(base_vec[lane] + imm)
                        w_addr = (byte_addr >> 2) % len(mem)
                        res[lane] = mem[w_addr]
                w.regs[rd] = res
            else:  # VSTORE / SSTORE
                imm12 = (((inst >> 25) & 0x7F) << 5) | ((inst >> 7) & 0x1F)
                imm = sign_extend(imm12, 12)
                val_vec = w.regs[rs2]
                mem = self.dmem if mnem == "VSTORE" else self.smem
                for lane in range(self.lanes):
                    if (cur_mask >> lane) & 1:
                        byte_addr = u32(base_vec[lane] + imm)
                        w_addr = (byte_addr >> 2) % len(mem)
                        mem[w_addr] = u32(val_vec[lane])

            if mnem in ("VLOAD", "VSTORE"):
                self.global_mem_insts += 1
            else:
                self.shared_mem_insts += 1

        elif opcode == OP_CUSTOM1:
            if funct3 in BRANCH_REV:
                mnem = BRANCH_REV[funct3]
                b12 = (inst >> 31) & 0x1
                b10_5 = (inst >> 25) & 0x3F
                b4_1 = (inst >> 8) & 0xF
                b11 = (inst >> 7) & 0x1
                imm13 = (b12 << 12) | (b11 << 11) | (b10_5 << 5) | (b4_1 << 1)
                offset = sign_extend(imm13, 13)
                target_pc = u32(cur_pc + offset)

                taken_mask = 0
                for lane in range(self.lanes):
                    if (cur_mask >> lane) & 1:
                        a, b = w.regs[rs1][lane], w.regs[rs2][lane]
                        cond = False
                        if mnem == "VBEQ":
                            cond = a == b
                        elif mnem == "VBNE":
                            cond = a != b
                        elif mnem == "VBLT":
                            cond = s32(a) < s32(b)
                        elif mnem == "VBGE":
                            cond = s32(a) >= s32(b)
                        if cond:
                            taken_mask |= 1 << lane

                not_taken_mask = cur_mask & (~taken_mask)
                is_divergent = (taken_mask != 0) and (not_taken_mask != 0)

                if is_divergent:
                    self.divergent_branches += 1
                    if len(w.simt_stack) >= STACK_DEPTH:
                        raise OverflowError(f"Warp {wid} SIMT stack overflow")
                    w.simt_stack.append(
                        SimtStackEntry(pc=u32(cur_pc + 4), mask=not_taken_mask, phase=0)
                    )
                    next_mask = taken_mask
                    next_pc = target_pc
                elif taken_mask != 0:
                    self.uniform_branches += 1
                    next_pc = target_pc
                else:
                    self.uniform_branches += 1

            elif funct3 == 0b100:  # JMP
                imm = sign_extend((inst >> 20) & 0xFFF, 12)
                next_pc = u32(cur_pc + imm)

            elif funct3 == 0b101:  # JOIN
                if w.simt_stack:
                    top = w.simt_stack[-1]
                    if top.phase == 0:
                        # Switch from Taken (IF) path to deferred Fall-through (ELSE) path
                        next_pc = top.pc
                        next_mask = top.mask
                        top.phase = 1
                        top.pc = u32(cur_pc + 4)  # Save post-dominator reconv_pc
                        top.mask = cur_mask | top.mask
                    else:
                        # Fall-through (ELSE) path done -> pop & jump to reconv_pc
                        entry = w.simt_stack.pop()
                        next_pc = entry.pc
                        next_mask = entry.mask

            elif funct3 == 0b110:  # BAR.SYNC
                w.at_barrier = True

            elif funct3 == 0b111:  # HALT
                w.halted = True
                if w.simt_stack:
                    raise AssertionError(
                        f"Warp {wid} halted with non-empty SIMT stack (depth={len(w.simt_stack)})"
                    )
            else:
                raise ValueError(f"Unsupported CUSTOM-1 funct3={funct3:03b}")
        else:
            raise ValueError(f"Unsupported instruction 0x{inst:08x} at PC 0x{cur_pc:08x}")

        w.pc = next_pc
        w.active_mask = next_mask
        self.retired_warp_insts += 1
        self.active_thread_insts += active_lanes

        if trace:
            print(
                f"W{wid} PC=0x{cur_pc:04x}->0x{next_pc:04x} "
                f"mask={cur_mask:08b}->{next_mask:08b} "
                f"bar={int(w.at_barrier)} halt={int(w.halted)} | {disassemble_word(inst, cur_pc)}"
            )

        if w.at_barrier or w.halted:
            self._check_barrier_release()

        return True

    def run(self, max_steps: int = 100000, trace: bool = False) -> int:
        steps = 0
        while not self.all_warps_halted():
            if steps >= max_steps:
                raise TimeoutError(f"Simulation exceeded max_steps={max_steps}")
            self.step(trace=trace)
            steps += 1
        return steps

    def export_state(self) -> dict:
        return {
            "stats": {
                "retired_warp_insts": self.retired_warp_insts,
                "active_thread_insts": self.active_thread_insts,
                "avg_active_lanes": round(
                    self.active_thread_insts / max(1, self.retired_warp_insts), 3
                ),
                "divergent_branches": self.divergent_branches,
                "uniform_branches": self.uniform_branches,
                "global_mem_insts": self.global_mem_insts,
                "shared_mem_insts": self.shared_mem_insts,
                "barrier_events": self.barrier_events,
            },
            "warps": [
                {
                    "warp_id": w.warp_id,
                    "valid": w.valid,
                    "halted": w.halted,
                    "pc": w.pc,
                    "active_mask": w.active_mask,
                    "regs": w.regs,
                }
                for w in self.warps
            ],
            "dmem": self.dmem,
            "smem": self.smem,
        }


def self_test() -> None:
    # 1. Test SIMT Divergence & Reconvergence (matches tb_simt_divergence.sv)
    div_src = """
        VBLT  v1, v2, taken_if
        VADD  v3, v3, v5
        JOIN
        JMP   merge
    taken_if:
        VADD  v3, v3, v4
        JOIN
    merge:
        VADD  v3, v3, v6
        HALT
    """
    words, _ = assemble(div_src)
    sim = SimtGpuSimulator(policy="rr")
    sim.load_program(words)
    sim.configure_warp(
        warp_id=0,
        pc=0,
        active_mask=0xFF,
        init_regs={
            1: [0, 1, 2, 3, 4, 5, 6, 7],      # v1: lane id
            2: [4] * 8,                        # v2: threshold = 4
            3: [0] * 8,                        # v3: accumulator
            4: [10] * 8,                       # v4: IF increment (+10)
            5: [100] * 8,                      # v5: ELSE increment (+100)
            6: [1] * 8,                        # v6: post-merge (+1)
        },
    )
    sim.run()
    assert sim.warps[0].regs[3] == [11, 11, 11, 11, 101, 101, 101, 101], sim.warps[0].regs[3]

    # 2. Test 2-Warp Cooperative Shared-Memory Reduction with BAR.SYNC
    bar_src = """
        SSTORE v2, 0(v1)
        BAR.SYNC
        SLOAD  v3, 0(v4)
        VADD   v5, v2, v3
        VSTORE v5, 0(v1)
        HALT
    """
    words_bar, _ = assemble(bar_src)
    sim2 = SimtGpuSimulator(policy="rr")
    sim2.load_program(words_bar)
    # Warp 0 writes SMEM[0..7] = 10..17, reads SMEM[8..15], writes DMEM[0..7]
    sim2.configure_warp(
        warp_id=0,
        pc=0,
        init_regs={
            1: [i * 4 for i in range(8)],
            2: [10 + i for i in range(8)],
            4: [32 + i * 4 for i in range(8)],
        },
    )
    # Warp 1 writes SMEM[8..15] = 100..107, reads SMEM[0..7], writes DMEM[8..15]
    sim2.configure_warp(
        warp_id=1,
        pc=0,
        init_regs={
            1: [32 + i * 4 for i in range(8)],
            2: [100 + i for i in range(8)],
            4: [i * 4 for i in range(8)],
        },
    )
    sim2.run()
    expected_dmem = [110 + 2 * i for i in range(8)] * 2
    assert sim2.dmem[:16] == expected_dmem, f"DMEM mismatch: {sim2.dmem[:16]}"
    assert sim2.barrier_events == 1

    print(
        f"PASS: gpu_sim.py self-test (SIMT divergence + 2-warp BAR.SYNC shared-memory exchange verified)"
    )


def main() -> None:
    parser = argparse.ArgumentParser(description="SIMT GPGPU Golden Functional Simulator")
    parser.add_argument("program", nargs="?", help="Input .s assembly or .hex machine code")
    parser.add_argument("--dmem", help="Optional initial DMEM hex file (1 word per line)")
    parser.add_argument("--warps", type=int, default=1, help="Number of active warps (1..4)")
    parser.add_argument("--policy", choices=["rr", "gto"], default="rr")
    parser.add_argument("--trace", action="store_true", help="Print instruction trace")
    parser.add_argument("--dump-json", help="Write final state + stats to JSON file")
    parser.add_argument("--self-test", action="store_true", help="Run built-in verification tests")
    args = parser.parse_args()

    if args.self_test:
        self_test()
        return

    if not args.program:
        parser.error("Program file required unless --self-test is specified")

    with open(args.program, "r") as f:
        src = f.read()

    if args.program.endswith(".hex"):
        words = [int(line.strip(), 16) for line in src.splitlines() if line.strip()]
    else:
        words, _ = assemble(src)

    sim = SimtGpuSimulator(policy=args.policy)
    sim.load_program(words)

    if args.dmem:
        with open(args.dmem, "r") as f:
            dwords = [int(line.strip(), 16) for line in f if line.strip()]
        sim.load_dmem(dwords)

    for w in range(args.warps):
        sim.configure_warp(warp_id=w, pc=0, active_mask=MASK_ALL, valid=True)

    steps = sim.run(trace=args.trace)
    state = sim.export_state()
    print(f"Completed in {steps} warp-steps | stats={json.dumps(state['stats'])}")

    if args.dump_json:
        with open(args.dump_json, "w") as f:
            json.dump(state, f, indent=2)


if __name__ == "__main__":
    main()
