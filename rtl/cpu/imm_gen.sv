`timescale 1ns/1ps

module imm_gen(

    input  logic [31:0] instr,
    input  logic [6:0]  opcode,

    output logic [31:0] imm

);

always_comb
begin

    case(opcode)

        //--------------------------------------------------
        // I-Type
        // addi, andi, ori, xori, lw
        //--------------------------------------------------

        7'b0010011,
        7'b0000011:
        begin
            imm = {{20{instr[31]}}, instr[31:20]};
        end

        //--------------------------------------------------
        // S-Type
        // sw
        //--------------------------------------------------

        7'b0100011:
        begin
            imm =
            {
                {20{instr[31]}},
                instr[31:25],
                instr[11:7]
            };
        end

        //--------------------------------------------------
        // B-Type
        // beq, bne
        //--------------------------------------------------

        7'b1100011:
        begin
            imm =
            {
                {19{instr[31]}},
                instr[31],
                instr[7],
                instr[30:25],
                instr[11:8],
                1'b0
            };
        end

        //--------------------------------------------------
        // J-Type
        // jal
        //--------------------------------------------------

        7'b1101111:
        begin
            imm =
            {
                {11{instr[31]}},
                instr[31],
                instr[19:12],
                instr[20],
                instr[30:21],
                1'b0
            };
        end

        default:
            imm = 32'd0;

    endcase

end

endmodule
