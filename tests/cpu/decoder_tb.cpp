#include "Vdecoder.h"
#include "verilated.h"
#include <cstdio>

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vdecoder* dut = new Vdecoder;

    // add x5,x1,x2
    dut->instr = 0x002082B3;
    dut->eval();

    if(dut->opcode != 0x33)
        return 1;

    if(dut->rd != 5)
        return 1;

    if(dut->rs1 != 1)
        return 1;

    if(dut->rs2 != 2)
        return 1;

    if(dut->funct3 != 0)
        return 1;

    if(dut->funct7 != 0)
        return 1;

    printf("PASS: Decoder\n");

    delete dut;
    return 0;
}
