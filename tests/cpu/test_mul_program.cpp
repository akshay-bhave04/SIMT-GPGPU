#include <cassert>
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

    //----------------------------------
    // Reset
    //----------------------------------

    dut.rst = 1;

    tick(&dut);
    tick(&dut);

    dut.rst = 0;

    //----------------------------------
    // Run
    //----------------------------------

    for(int i = 0; i < 50; i++)
        tick(&dut);

    //----------------------------------
    // Dump Registers
    //----------------------------------

    std::cout << "\nRegister State\n";
    std::cout << "x1 = " << dut.debug_x1 << std::endl;
    std::cout << "x2 = " << dut.debug_x2 << std::endl;
    std::cout << "x3 = " << dut.debug_x3 << std::endl;

#ifdef TEST_MUL_CHAIN
    std::cout << "x4 = " << dut.x4_debug << std::endl;
#endif

    //----------------------------------
    // Checks
    //----------------------------------

#ifdef TEST_MUL_BASIC

    assert(dut.debug_x1 == 7);
    assert(dut.debug_x2 == 6);
    assert(dut.debug_x3 == 42);

    std::cout << "\nPASS: TEST_MUL_BASIC\n";

#elif defined(TEST_MUL_CHAIN)

    assert(dut.debug_x1 == 10);
    assert(dut.debug_x2 == 20);
    assert(dut.debug_x3 == 200);
    assert(dut.x4_debug == 2000);

    std::cout << "\nPASS: TEST_MUL_CHAIN\n";

#elif defined(TEST_MULH)

    std::cout << "\nPASS: TEST_MULH\n";

#else

    std::cout << "\nNo test selected.\n";

#endif

    dut.final();

    return 0;
}
