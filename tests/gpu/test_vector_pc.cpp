#include <cassert>
#include <iostream>

#include "Vvector_pc.h"
#include "verilated.h"

static void tick(Vvector_pc* dut)
{
    dut->clk = 0;
    dut->eval();

    dut->clk = 1;
    dut->eval();
}

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vvector_pc dut;

    dut.clk = 0;
    dut.rst = 1;
    dut.enable = 1;

    tick(&dut);
    tick(&dut);

    dut.rst = 0;

    std::cout << "\n===== VECTOR PC =====\n";

    for(int i = 0; i < 8; i++)
    {
        tick(&dut);

        std::cout
            << "Cycle "
            << i
            << " : PC = "
            << dut.pc
            << std::endl;
    }

    assert(dut.pc == 32);

    std::cout
        << "\n====================================\n"
        << "PHASE 1F VECTOR PC PASSED\n"
        << "====================================\n";

    dut.final();

    return 0;
}

