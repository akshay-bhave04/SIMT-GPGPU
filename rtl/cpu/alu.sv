`timescale 1ns/1ps

module alu(

    input  logic [31:0] a,
    input  logic [31:0] b,
    input  logic [3:0]  op,

    output logic [31:0] result
);

logic signed [63:0] mul_ss;
logic        [63:0] mul_uu;
logic signed [63:0] mul_su;

assign mul_ss = $signed(a) * $signed(b);
assign mul_uu = a * b;
assign mul_su = $signed(a) * $signed({1'b0,b});

always_comb
begin
    case(op)

        4'b0000: result = a + b;          // ADD
        4'b0001: result = a - b;          // SUB
        4'b0010: result = a & b;          // AND
        4'b0011: result = a | b;          // OR
        4'b0100: result = a ^ b;          // XOR

        4'b0101: result = mul_ss[31:0];   // MUL
        4'b0110: result = mul_ss[63:32];  // MULH
        4'b0111: result = mul_uu[63:32];  // MULHU
        4'b1000: result = mul_su[63:32];  // MULHSU

        default: result = 32'd0;

    endcase
end

endmodule
