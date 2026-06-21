`timescale 1ns/1ps

module control_unit(

    input  logic [6:0] opcode,
    input  logic [2:0] funct3,
    input  logic [6:0] funct7,

    output logic [2:0] alu_op,
    output logic       reg_write,
    output logic       alu_src

);

always_comb
begin

    alu_op    = 3'b000;
    reg_write = 1'b0;
    alu_src   = 1'b0;

    case(opcode)

        // R-Type Instructions
        7'b0110011:
        begin

            reg_write = 1'b1;
            alu_src   = 1'b0;

            case(funct3)

                3'b000:
                begin
                    if(funct7 == 7'b0100000)
                        alu_op = 3'b001; // SUB
                    else
                        alu_op = 3'b000; // ADD
                end

                3'b111: alu_op = 3'b010; // AND
                3'b110: alu_op = 3'b011; // OR
                3'b100: alu_op = 3'b100; // XOR

                default: alu_op = 3'b000;

            endcase

        end

        // I-Type Arithmetic Instructions
        7'b0010011:
        begin

            reg_write = 1'b1;
            alu_src   = 1'b1;

            case(funct3)

                3'b000: alu_op = 3'b000; // ADDI
                3'b111: alu_op = 3'b010; // ANDI
                3'b110: alu_op = 3'b011; // ORI
                3'b100: alu_op = 3'b100; // XORI

                default: alu_op = 3'b000;

            endcase

        end

        default:
        begin

            alu_op    = 3'b000;
            reg_write = 1'b0;
            alu_src   = 1'b0;

        end

    endcase

end

endmodule
