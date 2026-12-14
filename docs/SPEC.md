# SIMT-V Heterogeneous SoC Architecture Specification (`gpu_soc_top`)

> **ISA Naming Note:** This core implements the **SIMT-V Custom Extension** built on the standard RISC-V `CUSTOM-0` (`7'b0001011`), `CUSTOM-1` (`7'b0101011`), and `CUSTOM-2` (`7'b1011011`) major opcode spaces. **It is not compatible with the standard RISC-V Vector Extension (`RVV`).**

---

## 1. Instruction Encoding Table

All instructions are 32 bits wide, little-endian. Vector registers are `v0`–`v7` (encoded in the lower 3 bits of the 5-bit `rs1`/`rs2`/`rd` fields; upper bits reserved for expansion up to `v31`).

### 1.1 Bit-Field Layouts by Format
* **R-Type (`CUSTOM-2` ALU / Math):** `[31:25] funct7 | [24:20] rs2 | [19:15] rs1 | [14:12] funct3 | [11:7] rd | [6:0] opcode`
* **I-Type (`CUSTOM-0` Loads & `CUSTOM-1` `JMP`):** `[31:20] imm[11:0] | [19:15] rs1 | [14:12] funct3 | [11:7] rd | [6:0] opcode`
  * Effective byte offset: `sext(imm[11:0])`. For `JMP`, target `PC = PC + sext(imm[11:0])`.
* **S-Type (`CUSTOM-0` Stores):** `[31:25] imm[11:5] | [24:20] rs2 (data) | [19:15] rs1 (base) | [14:12] funct3 | [11:7] imm[4:0] | [6:0] opcode`
  * Effective byte offset: `sext({imm[11:5], imm[4:0]})`.
* **B-Type (`CUSTOM-1` Conditional Branches):** `[31] imm[12] | [30:25] imm[10:5] | [24:20] rs2 | [19:15] rs1 | [14:12] funct3 | [11:8] imm[4:1] | [7] imm[11] | [6:0] opcode`
  * Target `PC = PC + sext({imm[12], imm[11], imm[10:5], imm[4:1], 1'b0})`.

### 1.2 Complete Opcode & Function Map
| Mnemonic | Format | `opcode [6:0]` | `funct3 [14:12]` | `funct7 [31:25]` | Operation (`lane` in `[0,7]` where `active_mask[lane] == 1`) |
| :--- | :---: | :---: | :---: | :---: | :--- |
| **`VLOAD`** | I | `0001011` | `000` | `imm[11:5]` | `vd[lane] <= DMEM[(vs1[lane] + sext(imm)) >> 2]` |
| **`VSTORE`** | S | `0001011` | `001` | `imm[11:5]` | `DMEM[(vs1[lane] + sext(imm)) >> 2] <= vs2[lane]` |
| **`SLOAD`** | I | `0001011` | `010` | `imm[11:5]` | `vd[lane] <= SMEM[(vs1[lane] + sext(imm)) >> 2]` |
| **`SSTORE`** | S | `0001011` | `011` | `imm[11:5]` | `SMEM[(vs1[lane] + sext(imm)) >> 2] <= vs2[lane]` |
| **`VBEQ`** | B | `0101011` | `000` | B-imm | Branch if `vs1[lane] == vs2[lane]` (pushes SIMT stack if divergent) |
| **`VBNE`** | B | `0101011` | `001` | B-imm | Branch if `vs1[lane] != vs2[lane]` (pushes SIMT stack if divergent) |
| **`VBLT`** | B | `0101011` | `010` | B-imm | Branch if `$signed(vs1[lane]) < $signed(vs2[lane])` |
| **`VBGE`** | B | `0101011` | `011` | B-imm | Branch if `$signed(vs1[lane]) >= $signed(vs2[lane])` |
| **`JMP`** | I | `0101011` | `100` | `imm[11:5]` | Unconditional relative jump `PC <= PC + sext(imm)` |
| **`JOIN`** | R | `0101011` | `101` | `0000000` | Pop top entry from warp SIMT reconvergence stack |
| **`BAR.SYNC`** | R | `0101011` | `110` | `0000000` | Block warp until all non-halted valid warps reach `BAR.SYNC` |
| **`HALT`** | R | `0101011` | `111` | `0000000` | Mark current warp `halted <= 1`, `valid <= 0` |
| **`VADD`** | R | `1011011` | `000` | `0000000` | `vd[lane] <= vs1[lane] + vs2[lane]` |
| **`VSUB`** | R | `1011011` | `001` | `0000000` | `vd[lane] <= vs1[lane] - vs2[lane]` |
| **`VAND`** | R | `1011011` | `010` | `0000000` | `vd[lane] <= vs1[lane] & vs2[lane]` |
| **`VOR`** | R | `1011011` | `011` | `0000000` | `vd[lane] <= vs1[lane] | vs2[lane]` |
| **`VXOR`** | R | `1011011` | `100` | `0000000` | `vd[lane] <= vs1[lane] ^ vs2[lane]` |
| **`VMUL`** | R | `1011011` | `101` | `0000000` | `vd[lane] <= (vs1[lane] * vs2[lane])[31:0]` |
| **`VQMUL`** | R | `1011011` | `000` | `0000001` | `vd[lane] <= ($signed(vs1[lane]) * $signed(vs2[lane])) >>> 16` |
| **`VFADD`** | R | `1011011` | `001` | `0000001` | `vd[lane] <= fp32_add_rtz(vs1[lane], vs2[lane])` |
| **`VFMUL`** | R | `1011011` | `010` | `0000001` | `vd[lane] <= fp32_mul_rtz(vs1[lane], vs2[lane])` |

---

## 2. Pipeline Architecture, Latency & Bypass Paths

    +-------------------+    +--------------------+    +-------------------------+    +--------------------+
    | 1. Warp Arbitrate |--->| 2. Fetch & Decode  |--->| 3. Operand Read & Issue |--->| 4. Execute / Mem   |
    | (warp_scheduler)  |    | (imem + decoder)   |    | (warp_rf + scoreboard)  |    | (ALU / LSU / SMEM) |
    +-------------------+    +--------------------+    +-------------------------+    +--------------------+
             ^                                                      ^                          |
             |                                                      +--- Same-Cycle Bypass ----+
             +-------------- PC / Mask / Stack / Barrier Update -------------------------------/

### 2.1 Instruction Latency by Class
* **Integer ALU / FP32 / Q16.16 (`CUSTOM-2`):** **1 cycle** single-cycle execution and writeback into `warp_register_bank`.
* **Control Flow (`CUSTOM-1`):** **1 cycle** PC, `active_mask`, `simt_stack`, or `barrier_unit` state update.
* **Shared Memory (`SLOAD` / `SSTORE`):** **1 cycle** when all active lanes map to distinct banks (`addr[4:2]`); **+1 cycle per colliding lane** when bank conflicts occur.
* **Global Memory (`VLOAD` / `VSTORE`):** `1 + popcount(active_mask)` cycles (1 word/cycle serialization through `vector_lsu` + 1-cycle response pulse).

### 2.2 Hazard Scoreboard & Bypass Paths
* **Scoreboard Interlock (`warp_scoreboard.sv`):** Marks `pending[warp][rd] <= 1` on `VLOAD` or `SLOAD` issue and stalls subsequent instructions in the same warp that read (`rs1`/`rs2`) or write (`rd`) that register (`RAW` / `WAW`) until memory completion, while allowing other ready warps to issue without bubbles.
* **Same-Cycle Writeback Bypass:** Dual completion ports (`clr_valid` from `shared_memory`, `clr1_valid` from `vector_lsu`) clear `pending[warp][rd]` combinationally on the writeback cycle so the dependent instruction in that warp can issue on the immediately following cycle with zero extra stall cycles.

---

## 3. SoC MMIO Register & Memory Map (`0x8000_0000`–`0x8000_2FFC`)

| Address | Name | R/W | Reset | Bit Fields & Description |
| :--- | :--- | :---: | :---: | :--- |
| `0x8000_0000` | `GPU_CTRL` | R/W | `0x0` | `[0]` `start`, `[1]` `sched_policy` (0=RR, 1=GTO), `[2]` `soft_rst` (self-clearing 1-cycle pulse), `[3]` `irq_en`, `[4]` `perf_clear` |
| `0x8000_0004` | `GPU_STATUS` | R | `0x1` | `[0]` `all_warps_halted`, `[1]` `busy`, `[2]` `irq_pending`, `[7:4]` `valid_warps_mask`, `[11:8]` `halted_warps_mask` |
| `0x8000_0008` | `GPU_IRQ_ACK` | W1C | `0x0` | `[0]` Write `1` to clear latched completion `irq_pending` |
| `0x8000_000C` | `WARP_CFG_SEL` | R/W | `0x0` | `[1:0]` Target warp ID (`0`–`3`) for context programming |
| `0x8000_0010` | `WARP_CFG_PC` | R/W | `0x0` | `[31:0]` Initial byte PC for selected warp |
| `0x8000_0014` | `WARP_CFG_MASK` | R/W | `0xFF` | `[7:0]` Initial active lane mask for selected warp |
| `0x8000_0018` | `WARP_CFG_COMMIT` | W | `0x0` | `[0]` `valid`, `[1]` `halted`; writing commits `{valid, halted, PC, mask}` to `WARP_CFG_SEL` |
| `0x8000_001C` | `DMA_SRC_ADDR` | R/W | `0x0` | `[31:0]` Source byte address (CPU DMEM or GPU DMEM) |
| `0x8000_0020` | `DMA_DST_ADDR` | R/W | `0x0` | `[31:0]` Destination byte address |
| `0x8000_0024` | `DMA_LEN_CTRL` | R/W | `0x0` | `[11:0]` Word count, `[16]` `dir` (0=H2D, 1=D2H), `[31]` `start`/`busy` |
| `0x8000_0040` | `PERF_CYCLES` | R | `0x0` | Total active cycles (`start && !all_warps_halted`) |
| `0x8000_0044` | `PERF_WARP_INSTS` | R | `0x0` | Total issued warp instructions (including `HALT`) |
| `0x8000_0048` | `PERF_ACTIVE_LANES` | R | `0x0` | Total active thread-lane executions (including `HALT`) |
| `0x8000_004C` | `PERF_STALL_CYCLES` | R | `0x0` | Total active cycles where no warp issued an instruction |
| `0x8000_0050` | `PERF_DIV_BRANCHES` | R | `0x0` | Divergent conditional branches (`0 < popcount(taken) < popcount(active)`) |
| `0x8000_0054` | `PERF_GMEM_INSTS` | R | `0x0` | Retired `VLOAD` + `VSTORE` warp instructions |
| `0x8000_0058` | `PERF_SMEM_INSTS` | R | `0x0` | Retired `SLOAD` + `SSTORE` warp instructions |
| `0x8000_005C` | `PERF_SMEM_CONFLICTS` | R | `0x0` | Shared-memory bank conflict serialization cycles |
| `0x8000_0060` | `PERF_STALL_MEM` | R | `0x0` | No-issue cycles with `lsu_busy || smem_busy` |
| `0x8000_0064` | `PERF_STALL_SB` | R | `0x0` | No-issue cycles with any warp blocked on RAW/WAW scoreboard |
| `0x8000_0068` | `PERF_STALL_BARRIER` | R | `0x0` | No-issue cycles where all non-halted valid warps are waiting at `BAR.SYNC` |
| `0x8000_006C` | `PERF_STALL_BANK` | R | `0x0` | Cycles stalled due to shared-memory bank conflicts |
| `0x8000_0070` | `PERF_INSTR_RETIRED` | R | `0x0` | Retired non-`HALT` warp instructions (numerator for true IPC) |
| `0x8000_0074` | `PERF_LANE_OPS_ACTIVE` | R | `0x0` | Active lane executions across non-`HALT` instructions (numerator for Lane Util) |
| `0x8000_1000`–`0x8000_13FC` | `IMEM_WINDOW` | W | — | Direct write window to `vector_imem` (`256 x 32b`) when GPU is idle |
| `0x8000_2000`–`0x8000_2FFC` | `DMEM_WINDOW` | R/W | — | Direct read/write window to `vector_dmem` (`1024 x 32b`) when GPU is idle |

---

## 4. Corner-Case & Exception Semantics

| Corner Case | Defined Architectural Behavior (RTL & `gpu_sim.py` Parity) |
| :--- | :--- |
| **`BAR.SYNC` while diverged** | Warps must only execute `BAR.SYNC` at uniform control-flow points (`simt_stack` depth `sp == 0`). If executed while `sp > 0`, `barrier_unit` stalls the warp until all non-halted valid warps arrive; if peer warps take a disjoint divergent path and `HALT` without reaching `BAR.SYNC`, the barrier releases once `(arrived_mask \| halted_mask) == valid_mask`. |
| **Halted warp while peers wait at `BAR.SYNC`** | `barrier_unit` evaluates release against live warps (`valid_mask & ~halted_mask`). When a peer executes `HALT`, `halted_mask` updates immediately; if all remaining non-halted valid warps have arrived, `barrier_release` asserts on the next cycle without deadlock. |
| **SIMT stack overflow (`depth > 8`)** | **Saturate & Flag:** `simt_stack` clamps stack pointer `sp` at `8` (drops the push rather than wrapping `sp` to `0` and corrupting entry `0`) and asserts `stack_overflow_err`. |
| **`JOIN` with an empty stack (`sp == 0`)** | **Ignore (NOP) & Advance PC:** `JOIN` when `sp == 0` acts as a no-op (`PC <= PC + 4`, `active_mask` unchanged) and pulses `stack_underflow_warn` without underflowing `sp`. |
| **Out-of-range or misaligned `VLOAD`/`VSTORE`** | **Word-Index Wrapping + Alignment Truncation:** Effective byte address `ea = vs1[lane] + sext(imm)` ignores sub-word bits (`ea[1:0]`, word-aligned access) and indexes DMEM via `ea[11:2]` (`mod 1024` words, 4 KB) and SMEM via `ea[11:2]` (`mod 1024` words, 4 KB). |
| **Illegal opcode / unmapped `funct3`/`funct7`** | **Ignore (NOP) & Advance PC:** Decodes with `vector_write = 0`, `mem_valid = 0`, `is_branch = 0`; warp advances `PC <= PC + 4` with no architectural register or memory side effects. |
| **FP32 overflow, `NaN`, `Inf`, and denormals (`VFADD`/`VFMUL`)** | **Round-Toward-Zero (RTZ), Denormal Flush-to-Zero (FTZ), Canonical QNaN:** Subnormal inputs (`exp == 0, frac != 0`) are flushed to signed zero (`{sign, 31'd0}`) on input and underflow to signed zero on output. Overflow clamps magnitude to `±Inf` (`exp == 8'hFF, frac == 0`). Any `NaN` input or invalid operation (`Inf - Inf`, `0 * Inf`) outputs canonical quiet `NaN` (`32'h7FC0_0000`). |

---

## 5. Simulator Model Classification
* `tools/gpu_sim.py` is a **functional golden model** (1 warp step per iteration) used for bit-for-bit ISA, divergence-stack, and memory-state differential verification against Verilator RTL. All cycle counts, stall breakdowns, and throughput numbers in benchmark reports must come from **Verilator RTL** (`perf_counters.sv`) rather than `gpu_sim.py` step counts.
