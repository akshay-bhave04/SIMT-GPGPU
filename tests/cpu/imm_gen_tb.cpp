#include "Vimm_gen.h"
#include "verilated.h"
#include <cstdio>

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vimm_gen* dut = new Vimm_gen;

    // addi x1,x0,123
    // immediate = 123 = 0x7B

    dut->instr = (123 << 20);

    dut->eval();

    if(dut->imm != 123)
    {
        printf("FAIL: positive immediate\n");
        return 1;
    }

    // immediate = -1

    dut->instr = (0xFFF << 20);

    dut->eval();

    if((int32_t)dut->imm != -1)
    {
        printf("FAIL: negative immediate\n");
        return 1;
    }

    printf("PASS: Immediate Generator\n");

    delete dut;
    return 0;
}
