`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"
module gpu_top
#(
    parameter LANES         = 8,
    parameter WIDTH         = 32,
    parameter NUM_REGS      = 8,
    parameter NUM_WARPS     = 4,
    parameter WARP_ID_WIDTH = 2,
    parameter SCHED_POLICY  = 0  // 0: Round-Robin Ready, 1: Greedy-Then-Oldest
)
(
    input  logic clk,
    input  logic rst,
    input  logic soft_rst = 1'b0,
    input  logic perf_clear = 1'b0,

    //------------------------------------------------------------
    // Scheduler
    //------------------------------------------------------------

    input  logic schedule_enable,

    //------------------------------------------------------------
    // Warp Context Programming Interface
    //------------------------------------------------------------

    input  logic                     ctx_write_enable,
    input  logic [WARP_ID_WIDTH-1:0] ctx_write_warp,

    input  logic                     ctx_valid,
    input  logic                     ctx_halted,
    input  logic [XLEN-1:0]          ctx_pc,
    input  logic [LANES-1:0]         ctx_active_mask,

    //------------------------------------------------------------
    // Vector Register Initialization
    //------------------------------------------------------------

    input  logic start,

    input  logic we_init,
    input  logic [$clog2(NUM_REGS)-1:0] init_addr,
    input  logic [LANES*WIDTH-1:0] init_data,

    //------------------------------------------------------------
    // Host MMIO / DMA Memory Ports
    //------------------------------------------------------------

    input  logic             host_imem_we    = 1'b0,
    input  logic [XLEN-1:0]  host_imem_addr  = '0,
    input  logic [31:0]      host_imem_wdata = '0,

    input  logic             host_dmem_we    = 1'b0,
    input  logic [XLEN-1:0]  host_dmem_addr  = '0,
    input  logic [WIDTH-1:0] host_dmem_wdata = '0,
    output logic [WIDTH-1:0] host_dmem_rdata,

    output logic [NUM_WARPS-1:0] valid_warps_out,
    output logic [NUM_WARPS-1:0] halted_warps_out,
    output logic [31:0]          perf_cycles,
    output logic [31:0]          perf_warp_insts,
    output logic [31:0]          perf_active_lanes,
    output logic [31:0]          perf_stall_cycles,
    output logic [31:0]          perf_div_branches,
    output logic [31:0]          perf_gmem_insts,
    output logic [31:0]          perf_smem_insts,
    output logic [31:0]          perf_smem_conflicts,
    output logic [31:0]          perf_stall_mem,
    output logic [31:0]          perf_stall_scoreboard,
    output logic [31:0]          perf_stall_barrier,
    output logic [31:0]          perf_stall_bank,
    output logic [31:0]          perf_instr_retired,
    output logic [31:0]          perf_lane_ops_active,

    //------------------------------------------------------------
    // Status & Debug
    //------------------------------------------------------------

    output logic                     all_warps_halted,
    output logic [WARP_ID_WIDTH-1:0] active_warp,

    output logic [XLEN-1:0] current_pc,

    output logic [31:0] instruction,

    output logic [LANES*WIDTH-1:0] debug_v0,
    output logic [LANES*WIDTH-1:0] debug_v1,
    output logic [LANES*WIDTH-1:0] debug_v2,
    output logic [LANES*WIDTH-1:0] debug_v3
);

////////////////////////////////////////////////////////////
// Warp Readiness, Barrier Sync & Scheduler
////////////////////////////////////////////////////////////

logic gpu_rst;
assign gpu_rst = rst | soft_rst;
assign valid_warps_out  = valid_mask_out;
assign halted_warps_out = halted_mask_out;

logic [NUM_WARPS-1:0] valid_mask_out;
logic [NUM_WARPS-1:0] halted_mask_out;
logic [NUM_WARPS-1:0] warp_has_pending;
logic [NUM_WARPS-1:0] warp_barrier_wait;
logic [NUM_WARPS-1:0] warp_ready_mask;
logic                 any_warp_ready;
logic                 barrier_released;
logic                 lsu_busy;
logic                 smem_busy;

assign warp_ready_mask  = valid_mask_out & ~halted_mask_out & ~warp_has_pending & ~warp_barrier_wait;
assign all_warps_halted = (valid_mask_out != '0) && ((valid_mask_out & ~halted_mask_out) == '0) && !lsu_busy && !smem_busy;

warp_scheduler #(
    .NUM_WARPS(NUM_WARPS),
    .WARP_ID_WIDTH(WARP_ID_WIDTH),
    .POLICY(SCHED_POLICY)
) scheduler (
    .clk(clk),
    .rst(gpu_rst),
    .schedule_enable(schedule_enable),
    .warp_ready_mask(warp_ready_mask),
    .current_warp(active_warp),
    .any_warp_ready(any_warp_ready)
);

////////////////////////////////////////////////////////////
// Warp Context Table & SIMT Divergence Stack
////////////////////////////////////////////////////////////

logic valid_out;
logic halted_out;

logic [XLEN-1:0]  pc_out;
logic [LANES-1:0] active_mask_out;
logic [XLEN-1:0]  proc_next_pc;
logic             processor_stall;
logic             processor_warp_halt;
logic             processor_warp_barrier;
logic             effective_start;

logic             branch_join;
logic             branch_divergent;
logic [LANES-1:0] branch_taken_mask;
logic [LANES-1:0] branch_not_taken_mask;
logic [XLEN-1:0]  branch_target_pc;

logic [XLEN-1:0]  simt_next_pc;
logic [LANES-1:0] simt_next_mask;
logic             simt_overflow;
logic             simt_underflow;

// Gate execution when scheduling is active if no warp is currently eligible
assign effective_start = start && (!schedule_enable || any_warp_ready);

barrier_unit #(
    .NUM_WARPS(NUM_WARPS),
    .WARP_ID_WIDTH(WARP_ID_WIDTH)
) sync_unit (
    .clk(clk),
    .rst(gpu_rst),
    .valid_mask(valid_mask_out),
    .halted_mask(halted_mask_out),
    .arrive_valid(effective_start && !processor_stall && processor_warp_barrier),
    .arrive_warp_id(active_warp),
    .warp_barrier_wait(warp_barrier_wait),
    .barrier_released(barrier_released)
);

logic [$clog2(NUM_REGS)-1:0] dbg_rf_rs1;
logic [$clog2(NUM_REGS)-1:0] dbg_rf_rs2;
logic [$clog2(NUM_REGS)-1:0] dbg_rf_rd;
logic                        dbg_rf_we;
logic [LANES*WIDTH-1:0]      dbg_rf_wdata;

simt_stack #(
    .NUM_WARPS(NUM_WARPS),
    .WARP_ID_WIDTH(WARP_ID_WIDTH),
    .LANES(LANES),
    .STACK_DEPTH(8)
) reconv_stack (
    .clk(clk),
    .rst(gpu_rst),
    .warp_id(active_warp),
    .pc(pc_out),
    .current_active_mask(active_mask_out),
    .exec_valid(effective_start && !processor_stall),
    .is_divergent(branch_divergent),
    .is_join(branch_join),
    .taken_mask(branch_taken_mask),
    .not_taken_mask(branch_not_taken_mask),
    .branch_target(branch_target_pc),
    .default_next_pc(proc_next_pc),
    .resolved_next_pc(simt_next_pc),
    .resolved_next_mask(simt_next_mask),
    .stack_overflow(simt_overflow),
    .stack_underflow(simt_underflow)
);

warp_context_table
#(
    .NUM_WARPS(NUM_WARPS),
    .NUM_LANES(LANES),
    .WARP_ID_WIDTH(WARP_ID_WIDTH)
)
context_table
(
    .clk(clk),
    .rst(gpu_rst),

    .read_warp_id(active_warp),

    .valid_out(valid_out),
    .halted_out(halted_out),
    .pc_out(pc_out),
    .active_mask_out(active_mask_out),

    .valid_mask_out(valid_mask_out),
    .halted_mask_out(halted_mask_out),

    //------------------------------------------------------------
    // Programming
    //------------------------------------------------------------

    .prog_write_enable(ctx_write_enable),
    .prog_warp_id(ctx_write_warp),

    .prog_valid(ctx_valid),
    .prog_halted(ctx_halted),
    .prog_pc(ctx_pc),
    .prog_active_mask(ctx_active_mask),

    //------------------------------------------------------------
    // Runtime (Hold PC when processor stalls or no warp is ready)
    //------------------------------------------------------------

    .exec_write_enable(effective_start && !processor_stall),
    .exec_warp_id(active_warp),
    .exec_halt(processor_warp_halt),
    .exec_next_pc(simt_next_pc),
    .exec_next_active_mask(simt_next_mask)
);

////////////////////////////////////////////////////////////
// Vector Processor
////////////////////////////////////////////////////////////

vector_processor
#(
    .LANES(LANES),
    .WIDTH(WIDTH),
    .NUM_REGS(NUM_REGS)
)
processor
(
    .clk(clk),
    .rst(gpu_rst),

    .start(effective_start),

    .we_init(we_init),
    .init_addr(init_addr),
    .init_data(init_data),

    .use_external_pc(1'b1),
    .external_pc(pc_out),

    .host_imem_we(host_imem_we),
    .host_imem_addr(host_imem_addr),
    .host_imem_wdata(host_imem_wdata),

    .host_dmem_we(host_dmem_we),
    .host_dmem_addr(host_dmem_addr),
    .host_dmem_wdata(host_dmem_wdata),
    .host_dmem_rdata(host_dmem_rdata),

    .active_mask(active_mask_out),

    .stall(processor_stall),
    .warp_has_pending(warp_has_pending),
    .lsu_busy(lsu_busy),
    .smem_busy(smem_busy),
    .perf_gmem_issue(perf_gmem_issue),
    .perf_smem_issue(perf_smem_issue),
    .perf_smem_conflict(perf_smem_conflict),
    .warp_halt(processor_warp_halt),
    .warp_barrier(processor_warp_barrier),
    .branch_join(branch_join),
    .branch_divergent(branch_divergent),
    .branch_taken_mask(branch_taken_mask),
    .branch_not_taken_mask(branch_not_taken_mask),
    .branch_target_pc(branch_target_pc),

    .pc(current_pc),
    .next_pc(proc_next_pc),

    .current_instruction(instruction),
    .warp_id(active_warp),
    .debug_v0(debug_v0),
    .debug_v1(debug_v1),
    .debug_v2(debug_v2),
    .debug_v3(debug_v3),
    .dbg_rf_rs1(dbg_rf_rs1),
    .dbg_rf_rs2(dbg_rf_rs2),
    .dbg_rf_rd (dbg_rf_rd),
    .dbg_rf_we (dbg_rf_we),
    .dbg_rf_wdata(dbg_rf_wdata)
);

logic perf_gmem_issue, perf_smem_issue, perf_smem_conflict;

perf_counters #(.LANES(LANES)) u_perf (
    .clk(clk),
    .rst(gpu_rst),
    .clear(perf_clear),
    .gpu_active(start && !all_warps_halted),
    .inst_retire(effective_start && !processor_stall),
    .is_halt(processor_warp_halt),
    .active_mask(active_mask_out),
    .is_div_branch(branch_divergent),
    .is_gmem_inst(perf_gmem_issue),
    .is_smem_inst(perf_smem_issue),
    .smem_bank_conflict(perf_smem_conflict),
    .lsu_or_smem_busy(lsu_busy || smem_busy),
    .any_warp_pending(|warp_has_pending),
    .all_live_at_barrier(((valid_warps_out & ~halted_warps_out) != '0) && (((valid_warps_out & ~halted_warps_out) & ~warp_barrier_wait) == '0)),
    .cycle_count(perf_cycles),
    .warp_inst_count(perf_warp_insts),
    .thread_inst_count(perf_active_lanes),
    .stall_count(perf_stall_cycles),
    .div_branch_count(perf_div_branches),
    .gmem_inst_count(perf_gmem_insts),
    .smem_inst_count(perf_smem_insts),
    .smem_conflict_count(perf_smem_conflicts),
    .stall_mem_cnt(perf_stall_mem),
    .stall_scoreboard_cnt(perf_stall_scoreboard),
    .stall_barrier_cnt(perf_stall_barrier),
    .stall_bank_cnt(perf_stall_bank),
    .instr_retired_cnt(perf_instr_retired),
    .lane_ops_active_cnt(perf_lane_ops_active)
);

`ifndef SYNTHESIS
always @(posedge clk) begin
    if (effective_start && !processor_stall)
        $display(
            "EXEC UPDATE: warp=%0d pc=%08h next_pc=%08h mask=%08b bar=%0b halt=%0b",
            active_warp,
            pc_out,
            simt_next_pc,
            active_mask_out,
            processor_warp_barrier,
            processor_warp_halt
        );
end

`endif

endmodule
