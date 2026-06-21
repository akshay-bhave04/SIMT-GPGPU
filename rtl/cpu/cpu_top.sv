`timescale 1ns/1ps

module cpu_top(

    input logic clk,
    input logic rst,

    output logic [31:0] debug_pc,
    output logic [31:0] debug_instr,
    output logic [31:0] debug_alu_result,
    output logic [4:0]  debug_rd,
    output logic        debug_reg_write,
    output logic [31:0] debug_x1,
    output logic [31:0] debug_x2,
    output logic [31:0] debug_x3


);

    // Fetch Signals
    
    logic [31:0] pc;
    logic [31:0] instr;

    // Decode Signals
    
    logic [6:0] opcode;
    logic [2:0] funct3;
    logic [6:0] funct7;

    logic [4:0] rs1;
    logic [4:0] rs2;
    logic [4:0] rd;

    logic [31:0] imm;

    // Control Signals
    
    logic [2:0] alu_op;
    logic       reg_write;
    logic       alu_src;

    // Register File Signals
    
    logic [31:0] rs1_data;
    logic [31:0] rs2_data;
    logic [31:0] x1_value;
    logic [31:0] x2_value;
    logic [31:0] x3_value;

    // Execute Signals
    

    logic [31:0] alu_b;
    logic [31:0] alu_result;

    // Program Counter
    
    pc pc_inst(

        .clk(clk),
        .rst(rst),
        .pc_out(pc)

    );

    // Instruction Memory

    imem imem_inst(

        .addr(pc),
        .instr(instr)

    );

    // Instruction Decoder


    decoder decoder_inst(

        .instr(instr),

        .opcode(opcode),
        .funct3(funct3),
        .funct7(funct7),

        .rs1(rs1),
        .rs2(rs2),
        .rd(rd)

    );

    // Immediate Generator

    imm_gen imm_gen_inst(

        .instr(instr),
        .imm(imm)

    );

    // Control Unit

    control_unit control_unit_inst(

        .opcode(opcode),
        .funct3(funct3),
        .funct7(funct7),

        .alu_op(alu_op),
        .reg_write(reg_write),
        .alu_src(alu_src)

    );

    // Register File

    regfile regfile_inst(

        .clk(clk),

        .rs1(rs1),
        .rs2(rs2),
        .rd(rd),

        .rd_data(alu_result),
        .we(reg_write),

        .rs1_data(rs1_data),
        .rs2_data(rs2_data),
	.debug_x1(x1_value),
        .debug_x2(x2_value),
        .debug_x3(x3_value)

    );

    // ALU Operand Selection
 
    assign alu_b = (alu_src) ? imm : rs2_data;

 
    // ALU
     alu alu_inst(

        .a(rs1_data),
        .b(alu_b),

        .op(alu_op),

        .result(alu_result)

    );
	assign debug_pc         = pc;
	assign debug_instr      = instr;
	assign debug_alu_result = alu_result;
	assign debug_rd        = rd;
	assign debug_reg_write = reg_write;
	assign debug_x1 = x1_value;
	assign debug_x2 = x2_value;
	assign debug_x3 = x3_value;
endmodule
