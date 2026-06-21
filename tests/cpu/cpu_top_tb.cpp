#include "Vcpu_top.h"
#include "verilated.h"

#include <iostream>
#include <iomanip>

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vcpu_top* dut = new Vcpu_top;

    //--------------------------------------------------
    // Reset Sequence
    //--------------------------------------------------

    dut->clk = 0;
    dut->rst = 1;
    dut->eval();

    dut->clk = 1;
    dut->eval();

    dut->clk = 0;
    dut->rst = 0;
    dut->eval();

    //--------------------------------------------------
    // Run CPU
    //--------------------------------------------------

    for(int cycle = 0; cycle < 8; cycle++)
    {
        dut->clk = 1;
        dut->eval();

        std::cout
            << "Cycle " << cycle

            << "  PC=0x"
            << std::hex
            << std::setw(8)
            << std::setfill('0')
            << dut->debug_pc

            << "  INSTR=0x"
            << std::setw(8)
            << dut->debug_instr

            << "  RD=x"
            << std::dec
            << (int)dut->debug_rd

            << "  WE="
            << (int)dut->debug_reg_write

            << "  ALU="
            << dut->debug_alu_result

            << "  X1="
            << dut->debug_x1

            << "  X2="
            << dut->debug_x2

            << "  X3="
            << dut->debug_x3

            << std::endl;

        dut->clk = 0;
        dut->eval();
    }

    //--------------------------------------------------
    // Final Check
    //--------------------------------------------------

    std::cout << "\nFinal Register State\n";
    std::cout << "X1 = " << dut->debug_x1 << std::endl;
    std::cout << "X2 = " << dut->debug_x2 << std::endl;
    std::cout << "X3 = " << dut->debug_x3 << std::endl;

    if(dut->debug_x1 == 10 &&
       dut->debug_x2 == 20 &&
       dut->debug_x3 == 30)
    {
        std::cout << "\nPASS: CPU Program Executed Correctly\n";
    }
    else
    {
        std::cout << "\nFAIL: Incorrect Register Values\n";
    }

    delete dut;
    return 0;
}
