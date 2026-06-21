#include "Vpc.h"
#include "verilated.h"
#include <cstdio>

static void tick(Vpc* dut)
{
    dut->clk = 0;
    dut->eval();

    dut->clk = 1;
    dut->eval();
}

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vpc* dut = new Vpc;

    dut->rst = 1;
    tick(dut);

    if(dut->pc_out != 0)
    {
        printf("FAIL: reset\n");
        return 1;
    }

    dut->rst = 0;

    tick(dut);
    if(dut->pc_out != 4) return 1;

    tick(dut);
    if(dut->pc_out != 8) return 1;

    tick(dut);
    if(dut->pc_out != 12) return 1;

    printf("PASS: Program Counter\n");

    delete dut;
    return 0;
}
