#include <cassert>
#include <iostream>

#include "Vvector_decoder.h"
#include "verilated.h"

int main(int argc,char** argv)
{
    Verilated::commandArgs(argc,argv);

    Vvector_decoder dut;

    struct Test
    {
        uint32_t instr;
        int alu;
    };

    Test tests[] =
    {
        {0x002081DB,0}, // VADD
        {0x002091DB,1}, // VSUB
        {0x0020A1DB,2}, // VAND
        {0x0020B1DB,3}, // VOR
        {0x0020C1DB,4}, // VXOR
        {0x0020D1DB,5}, // VMUL
    };

    const char* names[] =
    {
        "VADD",
        "VSUB",
        "VAND",
        "VOR",
        "VXOR",
        "VMUL"
    };

    std::cout << "\n===== VECTOR DECODER =====\n\n";

    for(int i=0;i<6;i++)
    {
        dut.instr = tests[i].instr;
        dut.eval();

        std::cout
            << names[i]
            << " : "
            << "enable=" << (int)dut.vector_enable
            << " write="  << (int)dut.vector_write
            << " alu="    << (int)dut.alu_op
            << " vs1="    << (int)dut.vs1
            << " vs2="    << (int)dut.vs2
            << " vd="     << (int)dut.vd
            << std::endl;

        assert(dut.vector_enable);
        assert(dut.vector_write);
        assert(dut.alu_op == tests[i].alu);
    }

    std::cout
        << "\n====================================\n"
        << "PHASE 1D VECTOR DECODER PASSED\n"
        << "====================================\n";

    dut.final();

    return 0;
}
