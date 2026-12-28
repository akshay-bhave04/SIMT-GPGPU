`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"
module vector_imem #(
    parameter DEPTH = 256
)(
    input  logic        clk,
    input  logic        host_we,
    input  logic [31:0] host_addr,
    input  logic [31:0] host_wdata,

    input  logic [31:0] addr,
    output logic [31:0] instr
);

`ifdef USE_SRAM_MACROS
    logic [31:0] sram_dout0_unused;
    sky130_sram_1kbyte_1rw1r_32x256_8 u_imem_sram (
`ifdef USE_POWER_PINS
        .vccd1  (1'b1),
        .vssd1  (1'b0),
`endif
        .clk0   (clk),
        .csb0   (!host_we),
        .web0   (1'b0),
        .wmask0 (4'hF),
        .addr0  (host_addr[9:2]),
        .din0   (host_wdata),
        .dout0  (sram_dout0_unused),
        .clk1   (~clk),
        .csb1   (1'b0),
        .addr1  (addr[9:2]),
        .dout1  (instr)
    );
`else
    logic [XLEN-1:0] mem [0:DEPTH-1];

    initial begin
        mem[0] = {7'b0000000, 5'd2, 5'd1, 3'b000, 5'd3, 7'b1011011};
        mem[1] = {7'b0000000, 5'd1, 5'd3, 3'b001, 5'd4, 7'b1011011};
        mem[2] = {7'b0000000, 5'd1, 5'd4, 3'b101, 5'd5, 7'b1011011};
        mem[3] = {7'b0000000, 5'd2, 5'd5, 3'b100, 5'd6, 7'b1011011};
        mem[4] = {7'b0000000, 5'd1, 5'd6, 3'b010, 5'd7, 7'b1011011};

        for (int i = 5; i < DEPTH; i = i + 1)
            mem[i] = 32'd0;
    end

    always_ff @(posedge clk) begin
        if (host_we)
            mem[host_addr[$clog2(DEPTH)+1:2]] <= host_wdata;
    end

    assign instr = mem[addr[$clog2(DEPTH)+1:2]];
`endif

endmodule
