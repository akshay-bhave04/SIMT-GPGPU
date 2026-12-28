# Setup, Reproduction & Verification Guide (`SIMT-GPGPU`)

This guide walks through cloning the repository, installing prerequisites, running the Python golden model and benchmark suite, executing the Verilator RTL verification suite, and inspecting the Sky130A physical characterization reports.

---

## 1. Prerequisites

- **OS:** Linux or WSL2 (Ubuntu/Debian recommended)
- **Verilator:** `5.032` or newer (tested with `Verilator 5.032 2025-01-01 rev (Debian 5.032-1)`)
- **Python:** `3.10+` (standard library only for the assembler, golden simulator, runtime, and benchmarks)
- **Optional (Physical Design):** Yosys and OpenROAD with SkyWater 130 nm (`sky130A`) PDK

Verify your tools:

```bash
verilator --version
python3 --version
```

---

## 2. Clone the Repository

```bash
git clone https://github.com/akshay-bhave04/SIMT-GPGPU.git
cd SIMT-GPGPU
```

---

## 3. Run the Python Toolchain, Golden Model & Benchmarks
## Benchmarks, Timing & Verification Notes

- **Benchmarks vs. Clock:** Numbers from `sw/run_benchmarks.py` are golden-model (`SimtGpuSimulator`) cycles evaluated at a 100 MHz reference clock. They are separate from the Sky130A post-GRT timing estimate (~23.0 MHz, 43.021 ns critical path, WNS -9.418 ns at a 34 ns target).
- **Tree Reduction:** Standardized on the audited `sw/run_benchmarks.py` result (131 cycles / 58.6% lane utilization) rather than older 135-cycle / 59.8% notes.
- **FP32 Semantics:** Floating-point arithmetic uses simplified rounding/truncation (RTZ), flush-to-zero (FTZ) for subnormals, and canonical QNaN/Inf handling rather than full IEEE-754 compliance.
- **Physical Sign-off:** OpenLane Sky130A run covers floorplan, CTS, and global route; detailed routing, DRC, and LVS are not yet signed off.

### A. Assembler & Golden Simulator Self-Tests

```bash
# Two-pass SIMT assembler & disassembler self-test
python3 tools/gpu_asm.py

# Independent Python golden ISA simulator self-test
python3 tools/gpu_sim.py
```

### B. Differential Verification (Verilator RTL vs. Python Golden Model)

Compiles the multi-warp workloads with `tools/gpu_asm.py`, runs them on both Verilator RTL (`gpu_top.sv`) and `tools/gpu_sim.py`, and compares every register and DMEM word bit-for-bit:

```bash
python3 tools/run_diff_verify.py
python3 tools/test_fp_q16.py
```

### C. Audited Benchmark Suite (RR & GTO Schedulers)

Runs all 6 workloads (`FP32 SAXPY`, `Tiled SMEM SGEMM`, `Tree Reduction`, `Bitonic Sort`, `3D Voxel Ray-March`, and `PolyBench ATAX`) under both Round-Robin (`RR`) and Greedy-Then-Oldest (`GTO`) scheduling:

```bash
python3 sw/run_benchmarks.py
```

#### Expected Reference Output (100 MHz Reference Clock)

| Workload | Warps | Kernel Cycles | Warp IPC | Lane Util | DivBr | Measured Throughput | Eff. Lane Throughput |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| FP32 SAXPY (`N=32`) | 4 | 24 | 1.00 | 100.0% | 0 | 266.7 MFLOPS (64 FLOPs) | 800.0 M lane-ops/s |
| Tiled SMEM SGEMM (`4x4`) | 2 | 44 | 1.00 | 100.0% | 0 | 290.9 MFLOPS (128 FLOPs) | 800.0 M lane-ops/s |
| Tree Reduction (`N=32`) | 4 | 131 | 1.00 | 58.6% | 13 | 23.7 MFLOPS (31 FLOPs) | 468.7 M lane-ops/s |
| Bitonic Sort (`N=8`) | 1 | 67 | 1.00 | 82.1% | 6 | 71.6 MOPS (48 ops) | 656.7 M lane-ops/s |
| 3D Voxel Ray-March (`16px`) | 2 | 18 | 1.00 | 72.2% | 2 | 88.9 MOPS (16 ops) | 577.8 M lane-ops/s |
| PolyBench ATAX (`4x8`, Q16.16) | 1 | 14 | 1.00 | 100.0% | 0 | n/a | 800.0 M lane-ops/s |

---

## 4. Run the Verilator RTL Testbenches

### A. Quick Suite via Makefile

```bash
make sv
```

### B. Sequential Core Integration, SoC, Telemetry & Differential Suite

Runs each major subsystem and SoC testbench sequentially and stops immediately if any testbench fails:

```bash
set -e
for tb in \
  tb_gpu_mem \
  tb_ready_scheduler \
  tb_control_flow \
  tb_simt_divergence \
  tb_barrier_sync \
  tb_gpu_soc \
  tb_perf_counters \
  tb_diff_verify
do
  echo "========================================"
  echo "=== Running $tb ==="
  echo "========================================"
  verilator --binary --assert -Wall -Wno-fatal -Irtl/gpu/include \
    -Mdir "obj_dir/seq_${tb}" \
    rtl/cpu/*.sv rtl/gpu/*.sv "tests/gpu/${tb}.sv" \
    --top-module "$tb"
  "./obj_dir/seq_${tb}/V${tb}"
done
```

### C. Standalone Unit Testbenches (Memory Coalescer, Scoreboard, MSHR & LSQ)

```bash
# 32-byte line memory coalescer
verilator --binary --assert -Mdir obj_dir/tb_coalescer \
  rtl/gpu/memory_coalescer.sv tests/gpu/tb_memory_coalescer.sv \
  --top-module tb_memory_coalescer && ./obj_dir/tb_coalescer/Vtb_memory_coalescer

# Warp scoreboard, outstanding request tracker (MSHR), and load/store queue
verilator --binary --assert -Mdir obj_dir/tb_phase4_ctrl \
  rtl/gpu/warp_scoreboard.sv rtl/gpu/outstanding_tracker.sv rtl/gpu/load_store_queue.sv \
  tests/gpu/tb_phase4_ctrl.sv --top-module tb_phase4_ctrl && ./obj_dir/tb_phase4_ctrl/Vtb_phase4_ctrl
```

*(Note: Some early standalone unit testbenches such as `tb_gpu_multiwarp.sv`, `tb_warp_context_table.sv`, `tb_warp_register_bank.sv`, and `tb_warp_scheduler.sv` reflect pre-Phase-5 port lists and are superseded by the integration testbenches above.)*

---

## 5. Run a Custom SIMT Kernel with the Python Runtime

Write and execute a custom kernel via `sw/gpu_runtime.py`:

```python
from sw.gpu_runtime import GpuRuntime, f2u, u2f

asm_source = """
VLOAD   v2, 0(v0)
VLOAD   v3, 128(v0)
VFMUL   v4, v1, v2
VFADD   v5, v4, v3
VSTORE  v5, 128(v0)
HALT
"""

rt = GpuRuntime()
x_buf = rt.gpu_malloc(32 * 4)
y_buf = rt.gpu_malloc(32 * 4)

rt.gpu_memcpy_h2d(x_buf, [f2u(float(i)) for i in range(32)])
rt.gpu_memcpy_h2d(y_buf, [f2u(1.0) for _ in range(32)])

rt.gpu_load_kernel(asm_source)
report = rt.gpu_launch_kernel(num_warps=4, policy="gto")
results = [u2f(w) for w in rt.gpu_memcpy_d2h(y_buf, 32)]

print(f"Cycles: {report.cycles}, IPC: {report.ipc:.2f}, Lane Util: {report.lane_util_pct:.1f}%")
```

To assemble a `.s` file to hex and run it directly in the golden simulator:

```bash
python3 tools/gpu_asm.py <kernel.s> --format hex -o /tmp/kernel.hex
python3 tools/gpu_sim.py /tmp/kernel.hex --policy rr
```

---

## 6. Inspect Sky130A Physical Design & PPA Artifacts

Binary OpenDB checkpoints (`*.odb`) and full-chip routed netlists are excluded from the repository to keep it lightweight. All synthesis scripts, SDC constraints, OpenROAD Tcl scripts, and the final post-global-route sign-off report are included:

- **Final post-GRT PPA sign-off log:** `openlane/gpu_top/or2/ppa_grt_signoff.log`
- **Timing constraints (34 ns target):** `openlane/gpu_top/gpu_top_34ns.sdc`
- **OpenROAD flow scripts:** `openlane/gpu_top/or2/*.tcl`
- **Yosys synthesis scripts:** `scripts/*.ys`

Key archived post-GRT metrics (`tt_025C_1v80`):

- **Die area:** `3000 um x 2400 um (7.20 mm^2)` | **Standard-cell area:** `3,148,738 um^2` (`45%` utilization)
- **Global routing:** `249,315` routed nets, `0` overflow, `32.52%` track utilization (`met1-met5`)
- **Timing:** Setup arrival `43.021 ns` (WNS `-9.418 ns` at 34 ns target -> `~23.0 MHz` Fmax); Hold WNS `+0.183 ns (MET)`
- **Power (`@ 29.4 MHz`):** `237.4 mW` total (`139.5 mW` combinational, `62.5 mW` sequential, `30.8 mW` clock, `4.47 mW` SRAM macros)
