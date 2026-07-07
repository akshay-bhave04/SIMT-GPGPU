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
    output logic [LANES*WIDTH-1:0] debug_v3
);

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

    .we_init(we_init),
    .init_addr(init_addr),
    .init_data(init_data),
    
    .active_mask(active_mask),

    .debug_v0(debug_v0),
    .debug_v1(debug_v1),
    .debug_v2(debug_v2),
    .debug_v3(debug_v3)
);

endmodule
