`timescale 1ns/1ps

module dmem(
    input  logic        clk,

    // CPU Core Port
    input  logic [31:0] addr,
    input  logic [31:0] write_data,
    input  logic        mem_write,
    output logic [31:0] read_data,

    // GPU DMA Engine Port
    input  logic [31:0] dma_addr,
    input  logic [31:0] dma_wdata,
    input  logic        dma_we,
    output logic [31:0] dma_rdata
);

logic [31:0] mem [0:255];

initial begin
    integer i;
    for (i = 0; i < 256; i = i + 1)
        mem[i] = 32'd0;

    mem[0] = 32'd100;
    mem[1] = 32'd200;
end

assign read_data = mem[addr[9:2]];
assign dma_rdata = mem[dma_addr[9:2]];

always_ff @(posedge clk) begin
    if (mem_write)
        mem[addr[9:2]] <= write_data;
    if (dma_we)
        mem[dma_addr[9:2]] <= dma_wdata;
end

endmodule
