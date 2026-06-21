#include "Valu.h"
#include "verilated.h"

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Valu* dut = new Valu;

    dut->a = 10;
    dut->b = 3;

    // ADD
    dut->op = 0;
    dut->eval();
    if(dut->result != 13) return 1;

    // SUB
    dut->op = 1;
    dut->eval();
    if(dut->result != 7) return 1;

    // AND
    dut->op = 2;
    dut->eval();
    if(dut->result != (10 & 3)) return 1;

    // OR
    dut->op = 3;
    dut->eval();
    if(dut->result != (10 | 3)) return 1;

    // XOR
    dut->op = 4;
    dut->eval();
    if(dut->result != (10 ^ 3)) return 1;

    printf("PASS: ALU\n");

    delete dut;
    return 0;
}
