`timescale 1ns/1ps

module vector_decoder
(
    input  logic [31:0] instr,

    output logic        vector_enable,
    output logic        vector_write,

    output logic [3:0]  alu_op,

    output logic [4:0]  vs1,
    output logic [4:0]  vs2,
    output logic [4:0]  vd
);

logic [6:0] opcode;
logic [2:0] funct3;
logic [6:0] funct7;
always_comb
begin

    opcode = instr[6:0];
    funct3 = instr[14:12];
    funct7 = instr[31:25];

    vs1 = instr[19:15];
    vs2 = instr[24:20];
    vd  = instr[11:7];

    //---------------------------------
    // Defaults
    //---------------------------------

    vector_enable = 0;
    vector_write  = 0;
    alu_op        = 4'b0000;

    //---------------------------------
    // Vector Instructions
    //---------------------------------

    if(opcode == 7'b1011011)
    begin

        vector_enable = 1;
        vector_write  = 1;

        case(funct3)

            3'b000: alu_op = 4'b0000; // VADD
            3'b001: alu_op = 4'b0001; // VSUB
            3'b010: alu_op = 4'b0010; // VAND
            3'b011: alu_op = 4'b0011; // VOR
            3'b100: alu_op = 4'b0100; // VXOR
            3'b101: alu_op = 4'b0101; // VMUL

            default:
            begin
                vector_enable = 0;
                vector_write  = 0;
                alu_op = 4'b0000;
            end

        endcase

    end

end

endmodule
