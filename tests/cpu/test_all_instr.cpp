#include <cassert>
#include <iomanip>
#include <iostream>

#include "Vcpu_top.h"
#include "verilated.h"

static void tick(Vcpu_top* dut)
{
    dut->clk = 0;
    dut->eval();

    dut->clk = 1;
    dut->eval();
}

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vcpu_top dut;

    //---------------------------------
    // Reset
    //---------------------------------

    dut.rst = 1;

    tick(&dut);
    tick(&dut);

    dut.rst = 0;

    //---------------------------------
    // Trace Header
    //---------------------------------

    std::cout
        << "Cycle"
        << "\tPC"
        << "\tInstruction"
        << "\tx1"
        << "\tx2"
        << "\tx3"
        << "\n";

    //---------------------------------
    // Execute
    //---------------------------------

    for(int cycle = 0; cycle < 20; cycle++)
    {
        tick(&dut);

        std::cout
            << cycle
            << "\t0x" << std::hex << dut.debug_pc
            << "\t0x" << dut.debug_instr
            << "\t" << std::dec << dut.debug_x1
            << "\t" << dut.debug_x2
            << "\t" << dut.debug_x3
            << "\n";
    }

    //---------------------------------
    // Final Checks
    //---------------------------------

    assert(dut.debug_x1 == 10);
    assert(dut.debug_x2 == 20);
    assert(dut.debug_x3 == 200);

    std::cout
        << "\nPASS: Full CPU Instruction Trace Test\n";

    dut.final();

    return 0;
}
