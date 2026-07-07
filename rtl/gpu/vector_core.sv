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

    input logic we_init,
    input logic [$clog2(NUM_REGS)-1:0] init_addr,
    input logic [LANES*WIDTH-1:0] init_data,
    input logic [LANES-1:0] active_mask,

    output logic [LANES*WIDTH-1:0] debug_v0,
    output logic [LANES*WIDTH-1:0] debug_v1,
    output logic [LANES*WIDTH-1:0] debug_v2,
    output logic [LANES*WIDTH-1:0] debug_v3
);

logic vector_enable;
logic vector_write;
logic [3:0] alu_op;

logic [4:0] vs1;
logic [4:0] vs2;
logic [4:0] vd;

logic [LANES*WIDTH-1:0] rs1_data;
logic [LANES*WIDTH-1:0] rs2_data;
logic [LANES*WIDTH-1:0] alu_result;

logic [$clog2(NUM_REGS)-1:0] rf_rs1;
logic [$clog2(NUM_REGS)-1:0] rf_rs2;
logic [$clog2(NUM_REGS)-1:0] rf_rd;

logic rf_we;
logic [LANES*WIDTH-1:0] rf_wdata;

assign rf_rs1 = vs1[$clog2(NUM_REGS)-1:0];
assign rf_rs2 = vs2[$clog2(NUM_REGS)-1:0];

assign rf_rd = we_init ?
               init_addr :
               vd[$clog2(NUM_REGS)-1:0];

assign rf_we = we_init ? 1'b1 : vector_write;

logic [LANES*WIDTH-1:0] masked_result;

active_thread_mask #(
    .NUM_LANES(LANES),
    .DATA_WIDTH(WIDTH)
) lane_mask (
    .active_mask(active_mask),
    .new_data(alu_result),
    .old_data(rs1_data),      // temporary until full write-back redesign
    .masked_data(masked_result)
);

assign rf_wdata = we_init ? init_data : masked_result;

vector_decoder decoder(
    .instr(instr),
    .vector_enable(vector_enable),
    .vector_write(vector_write),
    .alu_op(alu_op),
    .vs1(vs1),
    .vs2(vs2),
    .vd(vd)
);

vector_regfile #(
    .LANES(LANES),
    .WIDTH(WIDTH),
    .NUM_REGS(NUM_REGS)
)
vrf(
    .clk(clk),
    .rs1(rf_rs1),
    .rs2(rf_rs2),
    .rd(rf_rd),
    .we(rf_we),
    .rd_data(rf_wdata),
    .rs1_data(rs1_data),
    .rs2_data(rs2_data)
);

vector_alu #(
    .LANES(LANES),
    .WIDTH(WIDTH)
)
valu(
    .a(rs1_data),
    .b(rs2_data),
    .op(alu_op),
    .result(alu_result)
);

assign debug_v0 = vrf.regs[0];
assign debug_v1 = vrf.regs[1];
assign debug_v2 = vrf.regs[2];
assign debug_v3 = vrf.regs[3];

endmodule
