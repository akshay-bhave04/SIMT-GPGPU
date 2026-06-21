#include "Vimem.h"
#include "verilated.h"
#include <cstdio>

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vimem* dut = new Vimem;

    dut->addr = 0;
    dut->eval();

    if(dut->instr != 0x002082B3)
    {
        printf("FAIL: instr0\n");
        return 1;
    }

    dut->addr = 4;
    dut->eval();

    if(dut->instr != 0x00A00313)
    {
        printf("FAIL: instr1\n");
        return 1;
    }

    printf("PASS: Instruction Memory\n");

    delete dut;
    return 0;
}
