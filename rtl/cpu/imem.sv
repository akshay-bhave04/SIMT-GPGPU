`timescale 1ns/1ps

module imem(

    input  logic [31:0] addr,
    output logic [31:0] instr
);

logic [31:0] mem [0:255];
/*
initial begin
// BEQ test
    // addi x1,x0,5
    mem[0] = 32'h00500093;

    // addi x2,x0,5
    mem[1] = 32'h00500113;

    // beq x1,x2,+8
    mem[2] = 32'h00208463;

    // should be skipped
    mem[3] = 32'h06300193;

    // x3 = 42
    mem[4] = 32'h02A00193;

end */
/*
initial begin
// BNE test
    // addi x1,x0,5
    mem[0] = 32'h00500093;

    // addi x2,x0,10
    mem[1] = 32'h00A00113;

    // bne x1,x2,+8
    mem[2] = 32'h00209463;

    // skipped
    mem[3] = 32'h06300193;

    // x3 = 42
    mem[4] = 32'h02A00193;

end
*/
/*
initial begin
// JAL test
    // jal x0,+8
    mem[0] = 32'h0080006F;

    // skipped
    mem[1] = 32'h06300093;

    // x1 = 42
    mem[2] = 32'h02A00093;

end
*/
/*
mem[0] = 32'h00A00093; // addi x1,x0,10
mem[1] = 32'h01400113; // addi x2,x0,20
mem[2] = 32'h022081B3; // mul x3,x1,x2

*/

initial begin

`ifdef TEST_MUL_BASIC

    // addi x1,x0,7
    // addi x2,x0,6
    // mul  x3,x1,x2
    $display("IMEM: TEST_MUL_BASIC loaded");
    mem[0] = 32'h00700093;
    mem[1] = 32'h00600113;
    mem[2] = 32'h022081B3;

`elsif TEST_MUL_CHAIN

    // addi x1,x0,10
    // addi x2,x0,20
    // mul x3,x1,x2
    // mul x4,x3,x1

    mem[0] = 32'h00A00093;
    mem[1] = 32'h01400113;
    mem[2] = 32'h022081B3;
    mem[3] = 32'h02118233;

`elsif TEST_MULH

    // Placeholder
    // Use once LUI exists

    mem[0] = 32'h00000013;

`elsif TEST_PHASE1A_TRACE

    $display("IMEM: TEST_PHASE1A_TRACE loaded");

    // addi x1,x0,10
    mem[0] = 32'h00A00093;

    // addi x2,x0,20
    mem[1] = 32'h01400113;

    // add x3,x1,x2
    mem[2] = 32'h002081B3;

    // sub x3,x3,x1
    mem[3] = 32'h401181B3;

    // xor x3,x1,x2
    mem[4] = 32'h0020C1B3;

    // or x3,x1,x2
    mem[5] = 32'h0020E1B3;

    // and x3,x1,x2
    mem[6] = 32'h0020F1B3;

    // mul x3,x1,x2
    mem[7] = 32'h022081B3;

`else

    // Default program

    mem[0] = 32'h00000013;

`endif

end
assign instr = mem[addr[9:2]];
endmodule
