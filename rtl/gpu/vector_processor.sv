`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"
module vector_processor
#(
    parameter LANES    = 8,
    parameter WIDTH    = 32,
    parameter NUM_REGS = 8
)
(
    input  logic clk,
    input  logic rst,
    input logic start,
    input logic [LANES-1:0] active_mask,
    input logic [WARP_ID_WIDTH-1:0] warp_id,
    //----------------------------------------------------
    // Vector register initialization
    //----------------------------------------------------

    input  logic we_init,
    input  logic [$clog2(NUM_REGS)-1:0] init_addr,
    input  logic [LANES*WIDTH-1:0] init_data,
    input  logic  use_external_pc,
    input  logic [XLEN-1:0] external_pc,

    //----------------------------------------------------
    // Host MMIO / DMA Memory Access Ports
    //----------------------------------------------------
    input  logic            host_imem_we   = 1'b0,
    input  logic [XLEN-1:0] host_imem_addr = '0,
    input  logic [31:0]     host_imem_wdata= '0,

    input  logic            host_dmem_we   = 1'b0,
    input  logic [XLEN-1:0] host_dmem_addr = '0,
    input  logic [WIDTH-1:0]host_dmem_wdata= '0,
    output logic [WIDTH-1:0]host_dmem_rdata,
    //----------------------------------------------------
    // Pipeline Stall & Control-Flow Outputs
    //----------------------------------------------------

    output logic stall,
    output logic [NUM_WARPS-1:0] warp_has_pending,
    output logic lsu_busy,
    output logic smem_busy,
    output logic perf_gmem_issue,
    output logic perf_smem_issue,
    output logic perf_smem_conflict,
    output logic                 warp_halt,
    output logic                 warp_barrier,
    output logic                 branch_join,
    output logic                 branch_divergent,
    output logic [LANES-1:0]     branch_taken_mask,
    output logic [LANES-1:0]     branch_not_taken_mask,
    output logic [XLEN-1:0]      branch_target_pc,

    //----------------------------------------------------
    // Debug
    //----------------------------------------------------

    output logic [XLEN-1:0] pc,
    output logic [XLEN-1:0] next_pc,

    output logic [31:0] current_instruction,

    output logic [LANES*WIDTH-1:0] debug_v0,
    output logic [LANES*WIDTH-1:0] debug_v1,
    output logic [LANES*WIDTH-1:0] debug_v2,
    output logic [LANES*WIDTH-1:0] debug_v3,

    output logic [$clog2(NUM_REGS)-1:0] dbg_rf_rs1,
    output logic [$clog2(NUM_REGS)-1:0] dbg_rf_rs2,
    output logic [$clog2(NUM_REGS)-1:0] dbg_rf_rd,
    output logic                        dbg_rf_we,
    output logic [LANES*WIDTH-1:0]      dbg_rf_wdata
);

localparam int REG_W = $clog2(NUM_REGS);

////////////////////////////////////////////////////////////
// Register Bank Interconnect
////////////////////////////////////////////////////////////

logic [REG_W-1:0] rf_rs1;
logic [REG_W-1:0] rf_rs2;
logic [REG_W-1:0] core_rf_rd;
logic             core_rf_we;
logic [LANES*WIDTH-1:0] core_rf_wdata;

logic [REG_W-1:0]         wb_rd;
logic                     wb_we;
logic [WARP_ID_WIDTH-1:0] wb_warp_id;
logic [LANES*WIDTH-1:0]   wb_wdata;

logic [LANES*WIDTH-1:0] rs1_data;
logic [LANES*WIDTH-1:0] rs2_data;
logic [LANES*WIDTH-1:0] rs3_data;

logic [LANES*WIDTH-1:0] debug_v0_bank;
logic [LANES*WIDTH-1:0] debug_v1_bank;
logic [LANES*WIDTH-1:0] debug_v2_bank;
logic [LANES*WIDTH-1:0] debug_v3_bank;
logic [4:0] dbg_op;

logic [4:0] dbg_vs1;
logic [4:0] dbg_vs2;
logic [4:0] dbg_vd;

logic [LANES*WIDTH-1:0] dbg_alu_result;

// Memory decode & AGU signals
logic               mem_valid;
logic               mem_write;
logic               mem_shared;
logic signed [31:0] mem_imm;

// Control-flow decode & branch unit signals
logic               branch_valid;
logic               is_jump;
logic               is_halt;
logic               is_join;
logic               is_barrier;
logic [2:0]         branch_op;
logic               branch_taken;

logic [LANES*XLEN-1:0]  agu_lane_addr;
logic [LANES-1:0]       agu_lane_valid;

// Global Memory (LSU + DMEM) signals
logic                     lsu_req_ready;
logic                     lsu_mem_we;
logic [XLEN-1:0]          lsu_mem_addr;
logic [WIDTH-1:0]         lsu_mem_wdata;
logic [WIDTH-1:0]         lsu_mem_rdata;

logic                     lsu_resp_valid;
logic                     lsu_resp_we;
logic [WARP_ID_WIDTH-1:0] lsu_resp_warp_id;
logic [REG_W-1:0]         lsu_resp_rd;
logic [LANES-1:0]         lsu_resp_lane_mask;
logic [LANES*WIDTH-1:0]   lsu_resp_rdata;

// Shared Memory signals
logic                     smem_req_ready;
logic                     smem_bank_conflict;
logic [31:0]              smem_conflict_count;
logic                     smem_resp_valid;
logic                     smem_resp_we;
logic [WARP_ID_WIDTH-1:0] smem_resp_warp_id;
logic [REG_W-1:0]         smem_resp_rd;
logic [LANES-1:0]         smem_resp_lane_mask;
logic [LANES*WIDTH-1:0]   smem_resp_rdata;

// Selected memory response (Shared vs Global)
logic [LANES-1:0]         mem_resp_lane_mask;
logic [LANES*WIDTH-1:0]   mem_resp_rdata;
logic [LANES*WIDTH-1:0]   mem_masked_rdata;

// Scoreboard & Issue Control
logic                 sb_hazard_stall;
logic [NUM_WARPS-1:0] sb_warp_has_pending;
logic                 mem_struct_stall;
logic                 issue_valid;
logic                 load_wb_valid;
logic                 smem_issue;
logic                 gmem_issue;

////////////////////////////////////////////////////////////
// Program Counter & Branch Resolution
////////////////////////////////////////////////////////////

logic [XLEN-1:0] internal_pc;
vector_pc pc_unit
(
    .clk(clk),
    .rst(rst),
    .enable(start && !stall),
    .pc(internal_pc)
);

assign pc = use_external_pc ? external_pc : internal_pc;

branch_unit #(
    .LANES(LANES),
    .WIDTH(WIDTH)
) br_unit (
    .pc(pc),
    .active_mask(active_mask),
    .rs1_data(rs1_data),
    .rs2_data(rs2_data),
    .branch_valid(branch_valid),
    .is_jump(is_jump),
    .branch_op(branch_op),
    .imm(mem_imm),
    .taken_mask(branch_taken_mask),
    .not_taken_mask(branch_not_taken_mask),
    .any_taken(),
    .is_divergent(branch_divergent),
    .branch_taken(branch_taken),
    .branch_target(branch_target_pc),
    .next_pc(next_pc)
);

assign warp_halt    = is_halt;
assign warp_barrier = is_barrier;
assign branch_join = is_join;

////////////////////////////////////////////////////////////
// Instruction Memory
////////////////////////////////////////////////////////////

vector_imem imem
(
    .clk(clk),
    .host_we(host_imem_we),
    .host_addr(host_imem_addr),
    .host_wdata(host_imem_wdata),
    .addr(pc),
    .instr(current_instruction)
);

////////////////////////////////////////////////////////////
// Per-Warp Scoreboard & Hazard / Stall Control
////////////////////////////////////////////////////////////

logic is_vec_alu;
logic is_mem_load;
logic is_mem_store;

assign is_vec_alu   = (current_instruction[6:0] == 7'b1011011);
assign is_mem_load  = mem_valid && !mem_write;
assign is_mem_store = mem_valid && mem_write;

assign load_wb_valid = (smem_resp_valid && smem_resp_we) ||
                       (lsu_resp_valid  && lsu_resp_we);

warp_scoreboard #(
    .NUM_WARPS(NUM_WARPS),
    .NUM_REGS(NUM_REGS),
    .WARP_ID_WIDTH(WARP_ID_WIDTH),
    .REG_ADDR_W(REG_W)
) scoreboard (
    .clk(clk),
    .rst(rst),

    .query_warp_id(warp_id),
    .query_uses_rs1(is_vec_alu || mem_valid || branch_valid),
    .query_rs1(rf_rs1),
    .query_uses_rs2(is_vec_alu || is_mem_store || branch_valid),
    .query_rs2(rf_rs2),
    .query_writes_rd(is_vec_alu || is_mem_load),
    .query_rd(core_rf_rd),
    .hazard_stall(sb_hazard_stall),
    .warp_has_pending(sb_warp_has_pending),

    .set_valid((smem_issue || gmem_issue) && !mem_write),
    .set_warp_id(warp_id),
    .set_rd(core_rf_rd),

    .clr_valid(load_wb_valid),
    .clr_warp_id(wb_warp_id),
    .clr_rd(wb_rd)
);

assign mem_struct_stall = mem_valid && (mem_shared ? !smem_req_ready : !lsu_req_ready);
assign stall            = start && !we_init && (sb_hazard_stall || mem_struct_stall);
assign issue_valid      = start && !we_init && !stall;

assign smem_issue = issue_valid && mem_valid && mem_shared  && smem_req_ready;
assign gmem_issue = issue_valid && mem_valid && !mem_shared && lsu_req_ready;

////////////////////////////////////////////////////////////
// Writeback Arbitration (Init > SMEM Load > GMEM Load > ALU)
////////////////////////////////////////////////////////////

assign mem_resp_lane_mask = (smem_resp_valid && smem_resp_we) ? smem_resp_lane_mask : lsu_resp_lane_mask;
assign mem_resp_rdata     = (smem_resp_valid && smem_resp_we) ? smem_resp_rdata     : lsu_resp_rdata;

active_thread_mask #(
    .NUM_LANES(LANES),
    .DATA_WIDTH(WIDTH)
) mem_lane_mask_unit (
    .active_mask(mem_resp_lane_mask),
    .new_data(mem_resp_rdata),
    .old_data(rs3_data),
    .masked_data(mem_masked_rdata)
);

always_comb begin
    if (we_init) begin
        wb_we      = 1'b1;
        wb_warp_id = warp_id;
        wb_rd      = init_addr;
        wb_wdata   = init_data;
    end else if (smem_resp_valid && smem_resp_we) begin
        wb_we      = 1'b1;
        wb_warp_id = smem_resp_warp_id;
        wb_rd      = smem_resp_rd;
        wb_wdata   = mem_masked_rdata;
    end else if (lsu_resp_valid && lsu_resp_we) begin
        wb_we      = 1'b1;
        wb_warp_id = lsu_resp_warp_id;
        wb_rd      = lsu_resp_rd;
        wb_wdata   = mem_masked_rdata;
    end else begin
        wb_we      = core_rf_we && !stall;
        wb_warp_id = warp_id;
        wb_rd      = core_rf_rd;
        wb_wdata   = core_rf_wdata;
    end
end

////////////////////////////////////////////////////////////
// Warp Register Bank
////////////////////////////////////////////////////////////

warp_register_bank
#(
    .LANES(LANES),
    .WIDTH(WIDTH),
    .NUM_REGS(NUM_REGS)
)
reg_bank
(
    .clk(clk),

    .warp_id(warp_id),
    .wr_warp_id(wb_warp_id),

    .rs1(rf_rs1),
    .rs2(rf_rs2),
    .rs3(wb_rd),

    .rd(wb_rd),
    .we(wb_we),

    .rd_data(wb_wdata),

    .rs1_data(rs1_data),
    .rs2_data(rs2_data),
    .rs3_data(rs3_data),

    .debug_v0(debug_v0_bank),
    .debug_v1(debug_v1_bank),
    .debug_v2(debug_v2_bank),
    .debug_v3(debug_v3_bank)
);

////////////////////////////////////////////////////////////
// Execution Core
////////////////////////////////////////////////////////////

vector_core
#(
    .LANES(LANES),
    .WIDTH(WIDTH),
    .NUM_REGS(NUM_REGS)
)
core
(
    .clk(clk),
    .rst(rst),

    .instr(current_instruction),

    .rs1_data(rs1_data),
    .rs2_data(rs2_data),
    .rd_old_data(rs3_data),
    .warp_id(warp_id),

    .debug_v0_in(debug_v0_bank),
    .debug_v1_in(debug_v1_bank),
    .debug_v2_in(debug_v2_bank),
    .debug_v3_in(debug_v3_bank),

    .rf_rd(core_rf_rd),
    .rf_we(core_rf_we),
    .rf_wdata(core_rf_wdata),

    .rf_rs1(rf_rs1),
    .rf_rs2(rf_rs2),

    .we_init(we_init),
    .init_addr(init_addr),
    .init_data(init_data),

    .active_mask(active_mask),

    .debug_v0(debug_v0),
    .debug_v1(debug_v1),
    .debug_v2(debug_v2),
    .debug_v3(debug_v3),
    .dbg_op(dbg_op),
    .dbg_vs1(dbg_vs1),
    .dbg_vs2(dbg_vs2),
    .dbg_vd(dbg_vd),
    .dbg_alu_result(dbg_alu_result),

    .mem_valid(mem_valid),
    .mem_write(mem_write),
    .mem_shared(mem_shared),
    .mem_imm(mem_imm),

    .branch_valid(branch_valid),
    .is_jump(is_jump),
    .is_halt(is_halt),
    .is_join(is_join),
    .is_barrier(is_barrier),
    .branch_op(branch_op)
);

////////////////////////////////////////////////////////////
// Address Generation Unit (AGU)
////////////////////////////////////////////////////////////

vector_agu #(
    .LANES(LANES),
    .ADDR_WIDTH(XLEN)
) agu_unit (
    .base_addr(rs1_data),
    .immediate(mem_imm),
    .active_mask(active_mask),
    .lane_addr(agu_lane_addr),
    .lane_valid(agu_lane_valid)
);

////////////////////////////////////////////////////////////
// Multi-Bank Shared Memory (SLOAD / SSTORE)
////////////////////////////////////////////////////////////

shared_memory #(
    .LANES(LANES),
    .DATA_WIDTH(WIDTH),
    .ADDR_WIDTH(XLEN),
    .REG_ADDR_W(REG_W),
    .WARP_ID_WIDTH(WARP_ID_WIDTH),
    .NUM_BANKS(LANES),
    .BANK_DEPTH(128)
) smem_unit (
    .clk(clk),
    .rst(rst),
    .req_valid(smem_issue),
    .req_is_store(mem_write),
    .req_warp_id(warp_id),
    .req_rd(core_rf_rd),
    .lane_valid(agu_lane_valid),
    .lane_addr(agu_lane_addr),
    .lane_wdata(rs2_data),
    .req_ready(smem_req_ready),
    .bank_conflict(smem_bank_conflict),
    .conflict_count(smem_conflict_count),
    .resp_valid(smem_resp_valid),
    .resp_we(smem_resp_we),
    .resp_warp_id(smem_resp_warp_id),
    .resp_rd(smem_resp_rd),
    .resp_lane_mask(smem_resp_lane_mask),
    .resp_rdata(smem_resp_rdata)
);

////////////////////////////////////////////////////////////
// Load / Store Unit (Global VLOAD / VSTORE)
////////////////////////////////////////////////////////////

vector_lsu #(
    .LANES(LANES),
    .DATA_WIDTH(WIDTH),
    .ADDR_WIDTH(XLEN),
    .REG_ADDR_W(REG_W),
    .WARP_ID_WIDTH(WARP_ID_WIDTH)
) lsu_unit (
    .clk(clk),
    .rst(rst),
    .req_valid(gmem_issue),
    .req_is_store(mem_write),
    .req_warp_id(warp_id),
    .req_rd(core_rf_rd),
    .lane_valid(agu_lane_valid),
    .lane_addr(agu_lane_addr),
    .lane_wdata(rs2_data),
    .req_ready(lsu_req_ready),
    .mem_we(lsu_mem_we),
    .mem_addr(lsu_mem_addr),
    .mem_wdata(lsu_mem_wdata),
    .mem_rdata(lsu_mem_rdata),
    .resp_valid(lsu_resp_valid),
    .resp_we(lsu_resp_we),
    .resp_warp_id(lsu_resp_warp_id),
    .resp_rd(lsu_resp_rd),
    .resp_lane_mask(lsu_resp_lane_mask),
    .resp_rdata(lsu_resp_rdata)
);

////////////////////////////////////////////////////////////
// Synchronous Global Data Memory
////////////////////////////////////////////////////////////

vector_dmem #(
    .ADDR_WIDTH(XLEN),
    .DATA_WIDTH(WIDTH),
    .DEPTH(1024)
) dmem_unit (
    .clk(clk),
    .rst(rst),
    .we(lsu_mem_we),
    .addr(lsu_mem_addr),
    .wdata(lsu_mem_wdata),
    .rdata(lsu_mem_rdata),
    .host_we(host_dmem_we),
    .host_addr(host_dmem_addr),
    .host_wdata(host_dmem_wdata),
    .host_rdata(host_dmem_rdata)
);

assign dbg_rf_rs1       = rf_rs1;
assign dbg_rf_rs2       = rf_rs2;
assign dbg_rf_rd        = wb_rd;
assign dbg_rf_we        = wb_we;
assign warp_has_pending = sb_warp_has_pending;
assign lsu_busy         = !lsu_req_ready;
assign smem_busy        = !smem_req_ready;
assign perf_gmem_issue  = gmem_issue;
assign perf_smem_issue  = smem_issue;
assign perf_smem_conflict = smem_bank_conflict;
assign dbg_rf_wdata     = wb_wdata;

endmodule
