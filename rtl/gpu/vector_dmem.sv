`timescale 1ns/1ps

module vector_dmem #(
    parameter ADDR_WIDTH = 32,
    parameter DATA_WIDTH = 32,
    parameter DEPTH = 1024
)(
    input  logic clk,
    input  logic rst,

    // GPU LSU port
    input  logic we,
    input  logic [ADDR_WIDTH-1:0] addr,
    input  logic [DATA_WIDTH-1:0] wdata,
    output logic [DATA_WIDTH-1:0] rdata,

    // Host MMIO / DMA port
    input  logic host_we,
    input  logic [ADDR_WIDTH-1:0] host_addr,
    input  logic [DATA_WIDTH-1:0] host_wdata,
    output logic [DATA_WIDTH-1:0] host_rdata
);

    logic [DATA_WIDTH-1:0] mem [0:DEPTH-1];

    integer i;
    initial begin
        for (i = 0; i < DEPTH; i = i + 1)
            mem[i] = '0;
    end

    always_ff @(posedge clk) begin
        if (!rst) begin
            if (we)
                mem[addr[$clog2(DEPTH)+1:2]] <= wdata;
            else if (host_we)
                mem[host_addr[$clog2(DEPTH)+1:2]] <= host_wdata;
        end
    end

    always_comb begin
        rdata      = mem[addr[$clog2(DEPTH)+1:2]];
        host_rdata = mem[host_addr[$clog2(DEPTH)+1:2]];
    end

endmodule
