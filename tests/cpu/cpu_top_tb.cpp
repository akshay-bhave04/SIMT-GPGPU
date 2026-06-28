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
    dut->clk = 1;
    dut->eval();
    dut->clk = 0;
    dut->eval();
    dut->rst = 0;
    dut->eval();

    //--------------------------------------------------
    // Run CPU
    //--------------------------------------------------

    for(int cycle = 0; cycle < 8; cycle++)
    {
        dut->clk = 1;
        dut->eval();
	//tick();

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

        printf("\nFinal Register State\n");
	printf("X1 = %u\n", dut->debug_x1);
	printf("X2 = %u\n", dut->debug_x2);
	printf("X3 = %u\n", dut->debug_x3);

	if(dut->debug_x1 == 42)
	{
	    printf("\nPASS: JAL Program Executed Correctly\n");
	}
	else
	{
	    printf("\nFAIL: Incorrect Register Values\n");
	    return 1;
	}
    delete dut;
    return 0;
}
