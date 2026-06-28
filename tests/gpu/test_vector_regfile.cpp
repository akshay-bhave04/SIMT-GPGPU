#include <cassert>
#include <iomanip>
#include <iostream>

#include "Vvector_regfile.h"
#include "verilated.h"

static void tick(Vvector_regfile* dut)
{
    dut->clk = 0;
    dut->eval();

    dut->clk = 1;
    dut->eval();
}

int main(int argc,char** argv)
{
    Verilated::commandArgs(argc,argv);

    Vvector_regfile dut;

    //--------------------------------------------------
    // Test 1
    //--------------------------------------------------

    dut.we = 1;
    dut.rd = 1;

    for(int i=0;i<8;i++)
        dut.rd_data[i] = i+1;

    tick(&dut);

    dut.we = 0;

    dut.rs1 = 1;
    dut.eval();

    std::cout << "\n===== WRITE/READ TEST =====\n";

    for(int i=0;i<8;i++)
    {
        std::cout
            << "Lane "
            << i
            << " = "
            << dut.rs1_data[i]
            << std::endl;

        assert(dut.rs1_data[i] == (uint32_t)(i+1));
    }

    //--------------------------------------------------
    // Test 2
    //--------------------------------------------------

    dut.we = 1;
    dut.rd = 2;

    for(int i=0;i<8;i++)
        dut.rd_data[i] = (i+1)*10;

    tick(&dut);

    dut.we = 0;

    dut.rs1 = 2;
    dut.eval();

    std::cout << "\n===== SECOND VECTOR =====\n";

    for(int i=0;i<8;i++)
    {
        std::cout
            << "Lane "
            << i
            << " = "
            << dut.rs1_data[i]
            << std::endl;

        assert(dut.rs1_data[i] == (uint32_t)((i+1)*10));
    }

    //--------------------------------------------------
    // Dual Read Test
    //--------------------------------------------------

    dut.rs1 = 1;
    dut.rs2 = 2;

    dut.eval();

    std::cout << "\n===== DUAL READ =====\n";

    for(int i=0;i<8;i++)
    {
        std::cout
            << "Lane "
            << i
            << " : "
            << dut.rs1_data[i]
            << " | "
            << dut.rs2_data[i]
            << std::endl;

        assert(dut.rs1_data[i] == (uint32_t)(i+1));
        assert(dut.rs2_data[i] == (uint32_t)((i+1)*10));
    }

    std::cout
        << "\n====================================\n"
        << "PHASE 1C VECTOR REGISTER FILE PASSED\n"
        << "====================================\n";

    dut.final();

    return 0;
}
