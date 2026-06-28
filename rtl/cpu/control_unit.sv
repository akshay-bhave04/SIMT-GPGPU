`timescale 1ns/1ps

module control_unit(

    input  logic [6:0] opcode,
    input  logic [2:0] funct3,
    input  logic [6:0] funct7,

    output logic [3:0]  alu_op,
    output logic        reg_write,
    output logic        alu_src,
    output logic	mem_read,
    output logic	mem_write,
    output logic	mem_to_reg,
    output logic        branch,
    output logic        jump       
);

always_comb
begin

    alu_op     = 4'b0000;
    reg_write  = 1'b0;
    alu_src    = 1'b0;
    mem_read   = 1'b0;
    mem_write  = 1'b0;
    mem_to_reg = 1'b0;
    branch     = 1'b0;
    jump       = 1'b0;

    case(opcode)

        // R-Type Instructions
        7'b0110011:
        begin

            reg_write = 1'b1;
            alu_src   = 1'b0; 
		// ADD / SUB / MUL
            case(funct3)

                3'b000:
                begin
                    if(funct7 == 7'b0100000)
                        alu_op = 4'b0001; // SUB
                    else if(funct7 == 7'b0000001)
                        alu_op = 4'b0101; // MUL
		    else
			alu_op = 4'b0000; // ADD
                end
    //--------------------------------------------------
    // MULH
    //--------------------------------------------------

    3'b001:
    begin

        if(funct7 == 7'b0000001)
            alu_op = 4'b0110;   // MULH

    end

    //--------------------------------------------------
    // MULHSU
    //--------------------------------------------------

    3'b010:
    begin

        if(funct7 == 7'b0000001)
            alu_op = 4'b1000;   // MULHSU

    end

    //--------------------------------------------------
    // MULHU
    //--------------------------------------------------

    3'b011:
    begin

        if(funct7 == 7'b0000001)
            alu_op = 4'b0111;   // MULHU

    end

                3'b111: alu_op = 4'b0010; // AND
                3'b110: alu_op = 4'b0011; // OR
                3'b100: alu_op = 4'b0100; // XOR

                default: alu_op = 4'b0000;

            endcase

        end

        // I-Type Arithmetic Instructions
        7'b0010011:
        begin

            reg_write = 1'b1;
            alu_src   = 1'b1;

            case(funct3)

                3'b000: alu_op = 4'b0000; // ADDI
                3'b111: alu_op = 4'b0010; // ANDI
                3'b110: alu_op = 4'b0011; // ORI
                3'b100: alu_op = 4'b0100; // XORI

                default: alu_op = 4'b0000;

            endcase

        end

        // LW

	7'b0000011:
	begin

	    reg_write = 1'b1;
	    alu_src   = 1'b1;
	    mem_read  = 1'b1;
	    mem_to_reg = 1'b1;
	    alu_op = 4'b0000;

	end
	
	// SW

	7'b0100011:
	begin

	    alu_src   = 1'b1;
	    mem_write = 1'b1;
	    alu_op = 4'b0000;

	end
	
	//--------------------------------------------------
	// BEQ / BNE
	//--------------------------------------------------

	7'b1100011:
	begin

	    branch = 1'b1;
	    alu_src = 1'b0;
	    reg_write = 1'b0;

	end
		
	//--------------------------------------------------
	// JAL
	//--------------------------------------------------

	7'b1101111:
	begin

	    jump      = 1'b1;
	    reg_write = 1'b1;

	end
        default:
        begin

            alu_op    = 4'b0000;
            reg_write = 1'b0;
            alu_src   = 1'b0;
	    mem_read  = 1'b0;
	    mem_write = 1'b0;
	    mem_to_reg = 1'b0;
	    branch    = 1'b0;
	    jump      = 1'b0;

        end

    endcase

end

endmodule
