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

`ifdef USE_SRAM_MACROS
    logic        bank0_we, bank1_we;
    logic [8:0]  w_addr;
    logic [31:0] w_data;
    logic [31:0] bank0_dout0_unused, bank1_dout0_unused;
    logic [31:0] bank0_gpu_rdata, bank1_gpu_rdata;

    assign bank0_we = !rst && ((we && !addr[11]) || (!we && host_we && !host_addr[11]));
    assign bank1_we = !rst && ((we &&  addr[11]) || (!we && host_we &&  host_addr[11]));
    assign w_addr   = we ? addr[10:2] : host_addr[10:2];
    assign w_data   = we ? wdata      : host_wdata;

    sky130_sram_2kbyte_1rw1r_32x512_8 u_dmem_sram_lo (
`ifdef USE_POWER_PINS
        .vccd1  (1'b1),
        .vssd1  (1'b0),
`endif
        .clk0   (clk),
        .csb0   (!bank0_we),
        .web0   (1'b0),
        .wmask0 (4'hF),
        .addr0  (w_addr),
        .din0   (w_data),
        .dout0  (bank0_dout0_unused),
        .clk1   (~clk),
        .csb1   (1'b0),
        .addr1  (addr[10:2]),
        .dout1  (bank0_gpu_rdata)
    );

    sky130_sram_2kbyte_1rw1r_32x512_8 u_dmem_sram_hi (
`ifdef USE_POWER_PINS
        .vccd1  (1'b1),
        .vssd1  (1'b0),
`endif
        .clk0   (clk),
        .csb0   (!bank1_we),
        .web0   (1'b0),
        .wmask0 (4'hF),
        .addr0  (w_addr),
        .din0   (w_data),
        .dout0  (bank1_dout0_unused),
        .clk1   (~clk),
        .csb1   (1'b0),
        .addr1  (addr[10:2]),
        .dout1  (bank1_gpu_rdata)
    );

    assign rdata      = addr[11] ? bank1_gpu_rdata : bank0_gpu_rdata;
    assign host_rdata = rdata;
`else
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
`endif

endmodule
