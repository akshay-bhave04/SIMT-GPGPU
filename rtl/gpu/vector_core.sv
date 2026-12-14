`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"
module vector_core
#(
    parameter LANES = 8,
    parameter WIDTH = 32,
    parameter NUM_REGS = 32
)
(
    input logic clk,
    input logic rst,

    input logic [31:0] instr,
    input logic [LANES*WIDTH-1:0] rs1_data,
    input logic [LANES*WIDTH-1:0] rs2_data,
    input logic [LANES*WIDTH-1:0] rd_old_data,
    input logic [1:0]             warp_id,
    input logic we_init,
    input logic [$clog2(NUM_REGS)-1:0] init_addr,
    input logic [LANES*WIDTH-1:0] init_data,
    input logic [LANES-1:0] active_mask,
    input logic [LANES*WIDTH-1:0] debug_v0_in,
    input logic [LANES*WIDTH-1:0] debug_v1_in,
    input logic [LANES*WIDTH-1:0] debug_v2_in,
    input logic [LANES*WIDTH-1:0] debug_v3_in,

    output logic [$clog2(NUM_REGS)-1:0] rf_rd,
    output logic rf_we,
    output logic [4:0] dbg_op,
    output logic [4:0] dbg_vs1,
    output logic [4:0] dbg_vs2,
    output logic [4:0] dbg_vd,
    output logic [LANES*WIDTH-1:0] rf_wdata,
    output logic [LANES*WIDTH-1:0] debug_v0,
    output logic [LANES*WIDTH-1:0] debug_v1,
    output logic [LANES*WIDTH-1:0] debug_v2,
    output logic [LANES*WIDTH-1:0] debug_v3,
    output logic [$clog2(NUM_REGS)-1:0] rf_rs1,
    output logic [$clog2(NUM_REGS)-1:0] rf_rs2,
    output logic [LANES*WIDTH-1:0] dbg_alu_result,

    // Phase 4 Memory Control Outputs
    output logic               mem_valid,
    output logic               mem_write,
    output logic               mem_shared,
    output logic signed [31:0] mem_imm,

    // Phase 5.2 Control-Flow Decode Outputs
    output logic               branch_valid,
    output logic               is_jump,
    output logic               is_halt,
    output logic               is_join,
    output logic               is_barrier,
    output logic [2:0]         branch_op
);

logic vector_enable;
logic vector_write;
logic [4:0] alu_op;
logic [7:0] alu_imm8;

logic [4:0] vs1;
logic [4:0] vs2;
logic [4:0] vd;

logic [LANES*WIDTH-1:0] alu_result;

assign rf_rs1 = vs1[$clog2(NUM_REGS)-1:0];
assign rf_rs2 = vs2[$clog2(NUM_REGS)-1:0];

assign rf_rd = we_init ?
               init_addr :
               vd[$clog2(NUM_REGS)-1:0];

// ALU writes immediately; memory loads write asynchronously via LSU/SMEM response
assign rf_we = we_init | (vector_write && !mem_valid);

logic [LANES*WIDTH-1:0] masked_result;

active_thread_mask #(
    .NUM_LANES(LANES),
    .DATA_WIDTH(WIDTH)
) lane_mask (
    .active_mask(active_mask),
    .new_data(alu_result),
    .old_data(rd_old_data),
    .masked_data(masked_result)
);

assign rf_wdata = we_init ? init_data : masked_result;

vector_decoder decoder(
    .instr(instr),
    .vector_enable(vector_enable),
    .vector_write(vector_write),
    .alu_op(alu_op),
    .alu_imm8(alu_imm8),
    .vs1(vs1),
    .vs2(vs2),
    .vd(vd),
    .mem_valid(mem_valid),
    .mem_write(mem_write),
    .mem_shared(mem_shared),
    .imm(mem_imm),
    .branch_valid(branch_valid),
    .is_jump(is_jump),
    .is_halt(is_halt),
    .is_join(is_join),
    .is_barrier(is_barrier),
    .branch_op(branch_op)
);

vector_alu #(
    .LANES(LANES),
    .WIDTH(WIDTH)
)
valu(
    .a(rs1_data),
    .b(rs2_data),
    .c(rd_old_data),
    .warp_id(warp_id),
    .imm8(alu_imm8),
    .op(alu_op),
    .result(alu_result)
);

assign debug_v0 = debug_v0_in;
assign debug_v1 = debug_v1_in;
assign debug_v2 = debug_v2_in;
assign debug_v3 = debug_v3_in;
assign dbg_alu_result = alu_result;
assign dbg_op  = alu_op;
assign dbg_vs1 = vs1;
assign dbg_vs2 = vs2;
assign dbg_vd  = vd;

endmodule
