`timescale 1ns/1ps

module vector_regfile
#(
    parameter LANES    = 8,
    parameter WIDTH    = 32,
    parameter NUM_REGS = 32
)
(
    input  logic clk,

    // Read ports
    input  logic [$clog2(NUM_REGS)-1:0] rs1,
    input  logic [$clog2(NUM_REGS)-1:0] rs2,
    input  logic [$clog2(NUM_REGS)-1:0] rs3,

    // Write port
    input  logic [$clog2(NUM_REGS)-1:0] rd,
    input  logic                        we,

    input  logic [LANES*WIDTH-1:0] rd_data,

    output logic [LANES*WIDTH-1:0] rs1_data,
    output logic [LANES*WIDTH-1:0] rs2_data,
    output logic [LANES*WIDTH-1:0] rs3_data,
    output logic [LANES*WIDTH-1:0] debug_v0,
    output logic [LANES*WIDTH-1:0] debug_v1,
    output logic [LANES*WIDTH-1:0] debug_v2,
    output logic [LANES*WIDTH-1:0] debug_v3
);

logic [LANES*WIDTH-1:0] regs [0:NUM_REGS-1]/* verilator public */;

integer i;

initial begin
    for(i=0;i<NUM_REGS;i=i+1)
        regs[i] = '0;
end

//--------------------------------------------------
// Asynchronous Read
//--------------------------------------------------

assign rs1_data = regs[rs1];
assign rs2_data = regs[rs2];
assign rs3_data = regs[rs3];

assign debug_v0 = regs[0];
assign debug_v1 = regs[1];
assign debug_v2 = regs[2];
assign debug_v3 = regs[3];

//--------------------------------------------------
// Synchronous Write
//--------------------------------------------------

always_ff @(posedge clk)
begin
    if(we)
        regs[rd] <= rd_data;
end

endmodule
