`timescale 1ns/1ps

module imem(

    input  logic [31:0] addr,
    output logic [31:0] instr
);

logic [31:0] mem [0:255];

initial begin

    // addi x1,x0,10
    mem[0] = 32'h00A00093;

    // addi x2,x0,20
    mem[1] = 32'h01400113;

    // add x3,x1,x2
    mem[2] = 32'h002081B3;

end

assign instr = mem[addr[9:2]];

endmodule
