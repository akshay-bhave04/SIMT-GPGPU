#!/usr/bin/env python3
"""Host Runtime Driver for the Single-SM SIMT GPGPU (Phase 7.5)."""

import os
import struct
import sys
from dataclasses import dataclass
from typing import Dict, List, Optional

sys.path.insert(0, os.path.join(os.path.dirname(__file__), "..", "tools"))
from gpu_asm import assemble
from gpu_sim import MASK_ALL, SimtGpuSimulator


def f2u(x: float) -> int:
    return struct.unpack("<I", struct.pack("<f", float(x)))[0]


def u2f(u: int) -> float:
    return struct.unpack("<f", struct.pack("<I", u & 0xFFFFFFFF))[0]


def q16(x: float) -> int:
    return int(round(x * 65536.0)) & 0xFFFFFFFF


def q16_to_f(u: int) -> float:
    u &= 0xFFFFFFFF
    if u & 0x80000000:
        u -= 0x100000000
    return u / 65536.0


@dataclass
class PerfReport:
    kernel_name: str
    policy: str
    active_warps: int
    cycles: int
    warp_insts: int
    active_lanes: int
    div_branches: int
    gmem_insts: int
    smem_insts: int
    barrier_events: int
    ipc: float
    lane_util_pct: float
    occupancy_pct: float
    mops_at_100mhz: float


class GpuRuntime:
    """Host-side runtime driver exposing gpuMalloc, gpuMemcpy, gpuLaunchKernel, and telemetry."""

    def __init__(self, lanes: int = 8, num_warps: int = 4, dmem_words: int = 1024):
        self.lanes = lanes
        self.num_warps = num_warps
        self.dmem_words = dmem_words
        self._alloc_ptr = 0
        self._host_dmem = [0] * dmem_words
        self._program: List[int] = []
        self._kernel_name = "unnamed"

    def reset_device(self) -> None:
        self._alloc_ptr = 0
        self._host_dmem = [0] * self.dmem_words
        self._program = []

    def gpu_malloc(self, num_words: int) -> int:
        """Allocate 32-byte aligned buffer in GPU global DMEM; returns byte address."""
        aligned_ptr = (self._alloc_ptr + 7) & ~7
        if aligned_ptr + num_words > self.dmem_words:
            raise MemoryError("GPU global DMEM out of memory")
        byte_addr = aligned_ptr * 4
        self._alloc_ptr = aligned_ptr + num_words
        return byte_addr

    def gpu_memcpy_h2d(self, dst_byte_addr: int, words: List[int]) -> None:
        base_idx = dst_byte_addr >> 2
        for i, w in enumerate(words):
            self._host_dmem[base_idx + i] = w & 0xFFFFFFFF

    def gpu_memcpy_d2h(self, src_byte_addr: int, count: int) -> List[int]:
        base_idx = src_byte_addr >> 2
        return [self._host_dmem[base_idx + i] for i in range(count)]

    def gpu_load_kernel(self, asm_source: str, name: str = "kernel") -> List[int]:
        words, _ = assemble(asm_source)
        self._program = words
        self._kernel_name = name
        return words

    def gpu_launch_kernel(
        self,
        warp_configs: Dict[int, Dict],
        policy: str = "rr",
        max_cycles: int = 20000,
    ) -> PerfReport:
        sim = SimtGpuSimulator(
            lanes=self.lanes,
            num_warps=self.num_warps,
            dmem_words=self.dmem_words,
            policy=policy,
        )
        sim.load_program(self._program)
        sim.dmem = list(self._host_dmem)

        for wid, cfg in warp_configs.items():
            sim.configure_warp(
                warp_id=wid,
                pc=cfg.get("pc", 0),
                active_mask=cfg.get("active_mask", MASK_ALL),
                valid=cfg.get("valid", True),
                init_regs=cfg.get("regs", {}),
            )

        total_cycles = sim.run()
        self._host_dmem = list(sim.dmem)

        cycles = max(1, total_cycles)
        w_insts = sim.retired_warp_insts
        t_insts = sim.active_thread_insts
        active_warps = len(warp_configs)
        ipc = w_insts / cycles
        lane_util = (100.0 * t_insts / (w_insts * self.lanes)) if w_insts > 0 else 0.0
        occupancy = 100.0 * active_warps / self.num_warps
        # Effective thread-op throughput at 100 MHz target clock
        mops = (t_insts / cycles) * 100.0

        return PerfReport(
            kernel_name=self._kernel_name,
            policy=policy.upper(),
            active_warps=active_warps,
            cycles=cycles,
            warp_insts=w_insts,
            active_lanes=t_insts,
            div_branches=sim.divergent_branches,
            gmem_insts=sim.global_mem_insts,
            smem_insts=sim.shared_mem_insts,
            barrier_events=sim.barrier_events,
            ipc=ipc,
            lane_util_pct=lane_util,
            occupancy_pct=occupancy,
            mops_at_100mhz=mops,
        )

# --- Step 1.1 & 1.2 Extended MMIO Telemetry & Canonical Metric Formulas ---
EXT_PERF_MMIO = {
    "stall_mem": 0x8000_0060,
    "stall_scoreboard": 0x8000_0064,
    "stall_barrier": 0x8000_0068,
    "stall_bank": 0x8000_006C,
    "instr_retired": 0x8000_0070,
    "lane_ops_active": 0x8000_0074,
}


def compute_canonical_metrics(
    cycles: int,
    instr_retired: int,
    lane_ops_active: int,
    fp_lane_ops: int,
    lanes: int = 8,
    clock_mhz: float = 100.0,
) -> dict:
    """Canonical Step 1.2 formulas (HALT excluded from instr_retired and lane_ops_active)."""
    c = max(1, int(cycles))
    ipc = instr_retired / c
    cpi = c / instr_retired if instr_retired > 0 else float("inf")
    lane_util_pct = (100.0 * lane_ops_active / (instr_retired * lanes)) if instr_retired > 0 else 0.0
    mflops = (fp_lane_ops / c) * clock_mhz
    mops = (lane_ops_active / c) * clock_mhz
    return {
        "cycles": c,
        "instr_retired": instr_retired,
        "lane_ops_active": lane_ops_active,
        "fp_lane_ops": fp_lane_ops,
        "ipc": ipc,
        "cpi": cpi,
        "lane_util_pct": lane_util_pct,
        "mflops": mflops,
        "mops": mops,
    }
