`timescale 1ns/1ps

module regfile(

    input  logic        clk,

    input  logic [4:0]  rs1,
    input  logic [4:0]  rs2,
    input  logic [4:0]  rd,

    input  logic [31:0] rd_data,
    input  logic        we,

    output logic [31:0] rs1_data,
    output logic [31:0] rs2_data,
    
    output logic [31:0] debug_x1,
    output logic [31:0] debug_x2,
    output logic [31:0] debug_x3
);

logic [31:0] regs [31:0];

initial begin
    integer i;
    for(i=0;i<32;i=i+1)
        regs[i] = 32'd0;
end

assign rs1_data = (rs1 == 0) ? 32'd0 : regs[rs1];
assign rs2_data = (rs2 == 0) ? 32'd0 : regs[rs2];

always_ff @(posedge clk)
begin
    if (we && rd != 0)
        regs[rd] <= rd_data;
end
assign debug_x1 = regs[1];
assign debug_x2 = regs[2];
assign debug_x3 = regs[3];
endmodule
