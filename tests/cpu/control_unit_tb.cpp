#include "Vcontrol_unit.h"
#include "verilated.h"

#include <iostream>

bool check(
    Vcontrol_unit* cu,
    const char* name,
    int alu_op,
    int reg_write,
    int alu_src,
    int mem_read,
    int mem_write,
    int mem_to_reg,
    int branch,
    int jump)
{
    bool pass =
        (cu->alu_op     == alu_op)     &&
        (cu->reg_write  == reg_write)  &&
        (cu->alu_src    == alu_src)    &&
        (cu->mem_read   == mem_read)   &&
        (cu->mem_write  == mem_write)  &&
        (cu->mem_to_reg == mem_to_reg) &&
	(cu->branch == branch)          &&
	(cu->jump == jump);

    if(pass)
    {
        std::cout << "[PASS] " << name << "\n";
        return true;
    }

    std::cout << "[FAIL] " << name << "\n";

    std::cout << "  alu_op     = " << (int)cu->alu_op << "\n";
    std::cout << "  reg_write  = " << (int)cu->reg_write << "\n";
    std::cout << "  alu_src    = " << (int)cu->alu_src << "\n";
    std::cout << "  mem_read   = " << (int)cu->mem_read << "\n";
    std::cout << "  mem_write  = " << (int)cu->mem_write << "\n";
    std::cout << "  mem_to_reg = " << (int)cu->mem_to_reg << "\n";
    std::cout << "  branch     = " << (int)cu->branch << "\n";
    std::cout << "  jump     = " << (int)cu->jump << "\n";

    return false;
}

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vcontrol_unit* cu = new Vcontrol_unit;

    bool all_pass = true;

    //--------------------------------------------------
    // ADD
    //--------------------------------------------------

    cu->opcode = 0x33;
    cu->funct3 = 0x0;
    cu->funct7 = 0x00;
    cu->eval();

    all_pass &= check(cu,
                      "ADD",
                      0, // alu_op
                      1, // reg write
                      0, // alu src
                      0, // mem_read
                      0, //mem write
                      0, // mem to reg
		      0, // branch
		      0); // jump

    //--------------------------------------------------
    // SUB
    //--------------------------------------------------

    cu->opcode = 0x33;
    cu->funct3 = 0x0;
    cu->funct7 = 0x20;
    cu->eval();

    all_pass &= check(cu,
                      "SUB",
                      1,
                      1,
                      0,
                      0,
                      0,
                      0,
		      0,
		      0);

    //--------------------------------------------------
    // AND
    //--------------------------------------------------

    cu->opcode = 0x33;
    cu->funct3 = 0x7;
    cu->funct7 = 0x00;
    cu->eval();

    all_pass &= check(cu,
                      "AND",
                      2,
                      1,
                      0,
                      0,
                      0,
                      0,
			0,
			0);

    //--------------------------------------------------
    // OR
    //--------------------------------------------------

    cu->opcode = 0x33;
    cu->funct3 = 0x6;
    cu->funct7 = 0x00;
    cu->eval();

    all_pass &= check(cu,
                      "OR",
                      3,
                      1,
                      0,
                      0,
                      0,
                      0,
			0,
			0);

    //--------------------------------------------------
    // XOR
    //--------------------------------------------------

    cu->opcode = 0x33;
    cu->funct3 = 0x4;
    cu->funct7 = 0x00;
    cu->eval();

    all_pass &= check(cu,
                      "XOR",
                      4,
                      1,
                      0,
                      0,
                      0,
                      0,
			0,
			0);

    //--------------------------------------------------
    // ADDI
    //--------------------------------------------------

    cu->opcode = 0x13;
    cu->funct3 = 0x0;
    cu->eval();

    all_pass &= check(cu,
                      "ADDI",
                      0,
                      1,
                      1,
                      0,
                      0,
                      0,
			0,
			0);

    //--------------------------------------------------
    // ANDI
    //--------------------------------------------------

    cu->opcode = 0x13;
    cu->funct3 = 0x7;
    cu->eval();

    all_pass &= check(cu,
                      "ANDI",
                      2,
                      1,
                      1,
                      0,
                      0,
                      0,
			0,
			0);

    //--------------------------------------------------
    // ORI
    //--------------------------------------------------

    cu->opcode = 0x13;
    cu->funct3 = 0x6;
    cu->eval();

    all_pass &= check(cu,
                      "ORI",
                      3,
                      1,
                      1,
                      0,
                      0,
                      0,
			0,
			0);

    //--------------------------------------------------
    // XORI
    //--------------------------------------------------

    cu->opcode = 0x13;
    cu->funct3 = 0x4;
    cu->eval();

    all_pass &= check(cu,
                      "XORI",
                      4,
                      1,
                      1,
                      0,
                      0,
                      0,
			0,
			0);

    //--------------------------------------------------
    // LW
    //--------------------------------------------------

    cu->opcode = 0x03;
    cu->eval();

    all_pass &= check(cu,
                      "LW",
                      0,
                      1,
                      1,
                      1,
                      0,
                      1,
			0,
			0);

    //--------------------------------------------------
    // SW
    //--------------------------------------------------

    cu->opcode = 0x23;
    cu->eval();

    all_pass &= check(cu,
                      "SW",
                      0,
                      0,
                      1,
                      0,
                      1,
                      0,
			0,
			0);
    //--------------------------------------------------
    // BEQ
    //--------------------------------------------------

    cu->opcode = 0x63;
    cu->funct3 = 0x0;
    cu->eval();

    all_pass &= check(
        cu,
        "BEQ",
        0,
	0,
        0,
        0,
        0,
        0,
        1, // branch
        0  // jump
    );

    //--------------------------------------------------
    // BNE
    //--------------------------------------------------

    cu->opcode = 0x63;
    cu->funct3 = 0x1;
    cu->eval();

    all_pass &=check(
        cu,
        "BNE",
        0,
	0,
        0,
        0,
        0,
        0,
        1, // branch
        0
    );

    //--------------------------------------------------
    // JAL
    //--------------------------------------------------

    cu->opcode = 0x6F;
    cu->eval();

    all_pass &= check(
        cu,
        "JAL",
        0,
	1, // writes return address
        0,
        0,
        0,
        0,
        0,
        1  // jump
    );

    //--------------------------------------------------
    // INVALID
    //--------------------------------------------------

    cu->opcode = 0x00;
    cu->eval();

    all_pass &= check(cu,
                      "INVALID",
                      0,
                      0,
                      0,
                      0,
                      0,
                      0,
			0,
			0);

    delete cu;

    if(all_pass)
    {
        std::cout << "\nPASS: Control Unit\n";
        return 0;
    }

    std::cout << "\nFAIL: Control Unit\n";
    return 1;
}
