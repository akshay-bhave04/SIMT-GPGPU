`timescale 1ns/1ps

module vector_pc
#(
    parameter WIDTH = 32
)
(
    input  logic             clk,
    input  logic             rst,

    input  logic             enable,

    output logic [WIDTH-1:0] pc
);

always_ff @(posedge clk)
begin
    if (rst)
        pc <= '0;
    else if (enable)
        pc <= pc + 32'd4;
end

endmodule
