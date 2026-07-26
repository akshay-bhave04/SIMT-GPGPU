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
output logic [LANES*WIDTH-1:0]       dbg_rf_wdata
);

////////////////////////////////////////////////////////////
// Register Bank Interconnect
////////////////////////////////////////////////////////////

logic [$clog2(NUM_REGS)-1:0] rf_rs1;
logic [$clog2(NUM_REGS)-1:0] rf_rs2;
logic [$clog2(NUM_REGS)-1:0] rf_rd;

logic rf_we;

logic [LANES*WIDTH-1:0] rf_wdata;

logic [LANES*WIDTH-1:0] rs1_data;
logic [LANES*WIDTH-1:0] rs2_data;

logic [LANES*WIDTH-1:0] debug_v0_bank;
logic [LANES*WIDTH-1:0] debug_v1_bank;
logic [LANES*WIDTH-1:0] debug_v2_bank;
logic [LANES*WIDTH-1:0] debug_v3_bank;
logic [3:0] dbg_op;

logic [4:0] dbg_vs1;
logic [4:0] dbg_vs2;
logic [4:0] dbg_vd;

logic [LANES*WIDTH-1:0] dbg_alu_result;
////////////////////////////////////////////////////////////
// Program Counter
////////////////////////////////////////////////////////////

logic [XLEN-1:0] internal_pc;
vector_pc pc_unit
(
    .clk(clk),
    .rst(rst),
    .enable(start),
    .pc(internal_pc)
);

assign pc = use_external_pc ? external_pc : internal_pc;
assign next_pc = pc + 32'd4;

////////////////////////////////////////////////////////////
// Instruction Memory
////////////////////////////////////////////////////////////

vector_imem imem
(
    .addr(pc),
    .instr(current_instruction)
);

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

    .rs1(rf_rs1),
    .rs2(rf_rs2),

    .rd(rf_rd),
    .we(rf_we),

    .rd_data(rf_wdata),

    .rs1_data(rs1_data),
    .rs2_data(rs2_data),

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

    .debug_v0_in(debug_v0_bank),
    .debug_v1_in(debug_v1_bank),
    .debug_v2_in(debug_v2_bank),
    .debug_v3_in(debug_v3_bank),

    .rf_rd(rf_rd),
    .rf_we(rf_we),
    .rf_wdata(rf_wdata),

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
.dbg_alu_result(dbg_alu_result)
);

assign dbg_rf_rs1   = rf_rs1;
assign dbg_rf_rs2   = rf_rs2;
assign dbg_rf_rd    = rf_rd;
assign dbg_rf_we    = rf_we;
assign dbg_rf_wdata = rf_wdata;

endmodule
