
`timescale 1ns/1ps

module vector_dmem #(
    parameter ADDR_WIDTH = 32,
    parameter DATA_WIDTH = 32,
    parameter DEPTH = 1024
)(
    input logic clk,
    input logic rst,

    input logic we,
    input logic [ADDR_WIDTH-1:0] addr,
    input logic [DATA_WIDTH-1:0] wdata,

    output logic [DATA_WIDTH-1:0] rdata
);

    logic [DATA_WIDTH-1:0] mem [0:DEPTH-1];

    // Initialize memory.
    integer i;

    initial begin
        for (i = 0; i < DEPTH; i = i + 1)
            mem[i] = '0;
    end

    // Synchronous write.
    always_ff @(posedge clk) begin
        if (!rst && we)
            mem[addr[$clog2(DEPTH)+1:2]] <= wdata;
    end

    // Combinational read.
    always_comb begin
        rdata = mem[addr[$clog2(DEPTH)+1:2]];
    end

endmodule
