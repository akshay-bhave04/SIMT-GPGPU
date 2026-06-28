#include <cassert>
#include <iostream>
#include <iomanip>

#include "Vvector_imem.h"
#include "verilated.h"

int main(int argc,char** argv)
{
    Verilated::commandArgs(argc,argv);

    Vvector_imem dut;

    std::cout << "\n===== VECTOR IMEM =====\n\n";

    for(int i=0;i<5;i++)
    {
        dut.addr = i*4;
        dut.eval();

        std::cout
            << "PC "
            << std::setw(2)
            << i*4
            << " : 0x"
            << std::hex
            << std::setw(8)
            << std::setfill('0')
            << dut.instr
            << std::endl;

        assert(dut.instr != 0);
    }

    std::cout
        << "\n====================================\n"
        << "PHASE 1F VECTOR IMEM PASSED\n"
        << "====================================\n";

    dut.final();

    return 0;
}
