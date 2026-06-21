#include "Vcontrol_unit.h"
#include "verilated.h"
#include <iostream>
#include <iomanip> // For nice hex printing if needed

void check_signals(Vcontrol_unit* cu, const char* name,
                   int alu_src, int mem_to_reg, int reg_write, 
                   int mem_read, int mem_write, int alu_op) // <-- Added alu_op
{
    bool passed =
        (cu->alu_src == alu_src) &&
        (cu->mem_to_reg == mem_to_reg) &&
        (cu->reg_write == reg_write) &&
        (cu->mem_read == mem_read) &&
        (cu->mem_write == mem_write) &&
        (cu->alu_op == alu_op); 

    if (passed)
        std::cout << "[PASS] " << name << "\n";
    else
        std::cout << "[FAIL] " << name 
                  << " (Check waveforms or signal mismatch)\n";
}

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);
    Vcontrol_unit* cu = new Vcontrol_unit;

    cu->funct3 = 0;
    cu->funct7 = 0;

    // R-type (alu_op usually 2'b10 / 2)
    cu->opcode = 0x33;
    cu->eval();
    check_signals(cu, "R-Type", 0, 0, 1, 0, 0, 0);

    // I-type (alu_op usually 2'b10 / 2)
    cu->opcode = 0x13;
    cu->eval();
    check_signals(cu, "I-Type", 1, 0, 1, 0, 0, 0);

    // LW (alu_op must be 0 for ADD)
    cu->opcode = 0x03;
    cu->eval();
    check_signals(cu, "LW", 1, 1, 1, 1, 0, 0);

    // SW (alu_op must be 0 for ADD)
    cu->opcode = 0x23;
    cu->eval();
    check_signals(cu, "SW", 1, 0, 0, 0, 1, 0);

    // Invalid opcode
    cu->opcode = 0x00;
    cu->eval();
    check_signals(cu, "INVALID", 0, 0, 0, 0, 0, 0);

    delete cu;
    return 0;
}
