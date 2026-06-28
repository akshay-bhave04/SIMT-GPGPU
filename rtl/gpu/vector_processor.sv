`timescale 1ns/1ps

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
    //----------------------------------------------------
    // Vector register initialization
    //----------------------------------------------------

    input  logic we_init,
    input  logic [$clog2(NUM_REGS)-1:0] init_addr,
    input  logic [LANES*WIDTH-1:0] init_data,

    //----------------------------------------------------
    // Debug
    //----------------------------------------------------

    output logic [31:0] pc,

    output logic [31:0] current_instruction,

    output logic [LANES*WIDTH-1:0] debug_v0,
    output logic [LANES*WIDTH-1:0] debug_v1,
    output logic [LANES*WIDTH-1:0] debug_v2,
    output logic [LANES*WIDTH-1:0] debug_v3
);

////////////////////////////////////////////////////////////
// Program Counter
////////////////////////////////////////////////////////////

vector_pc pc_unit
(
    .clk(clk),
    .rst(rst),
    .enable(start),
    .pc(pc)
);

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

    .debug_v0(debug_v0),
    .debug_v1(debug_v1),
    .debug_v2(debug_v2),
    .debug_v3(debug_v3)
);

endmodule
