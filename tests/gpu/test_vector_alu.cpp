#include <cassert>
#include <cstdint>
#include <iomanip>
#include <iostream>

#include "Vvector_alu.h"
#include "verilated.h"

static uint32_t get_lane(const Vvector_alu& dut, int lane)
{
    return dut.result[lane];
}

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vvector_alu dut;

    //----------------------------------------------------------
    // Initialize Inputs
    //----------------------------------------------------------

    for (int i = 0; i < 8; i++)
    {
        dut.a[i] = i + 1;          // 1 2 3 4 5 6 7 8
        dut.b[i] = (i + 1) * 10;   //10 20 30 40 50 60 70 80
    }

    //----------------------------------------------------------
    // VADD
    //----------------------------------------------------------

    std::cout << "\n===== VADD =====\n";

    dut.op = 0b0000;
    dut.eval();

    for (int i = 0; i < 8; i++)
    {
        uint32_t value = get_lane(dut, i);

        std::cout << "Lane " << i
                  << " = "
                  << value
                  << std::endl;

        assert(value == (uint32_t)((i + 1) + (i + 1) * 10));
    }

    //----------------------------------------------------------
    // VSUB
    //----------------------------------------------------------

    std::cout << "\n===== VSUB =====\n";

    dut.op = 0b0001;
    dut.eval();

    for (int i = 0; i < 8; i++)
    {
        int32_t value = static_cast<int32_t>(get_lane(dut, i));
        int32_t expected = (i + 1) - ((i + 1) * 10);

        std::cout << "Lane " << i
                  << " = "
                  << value
                  << std::endl;

        assert(value == expected);
    }

    //----------------------------------------------------------
    // VAND
    //----------------------------------------------------------

    std::cout << "\n===== VAND =====\n";

    dut.op = 0b0010;
    dut.eval();

    for (int i = 0; i < 8; i++)
    {
        uint32_t value = get_lane(dut, i);
        uint32_t expected = (i + 1) & ((i + 1) * 10);

        std::cout << "Lane " << i
                  << " = "
                  << value
                  << std::endl;

        assert(value == expected);
    }

    //----------------------------------------------------------
    // VOR
    //----------------------------------------------------------

    std::cout << "\n===== VOR =====\n";

    dut.op = 0b0011;
    dut.eval();

    for (int i = 0; i < 8; i++)
    {
        uint32_t value = get_lane(dut, i);
        uint32_t expected = (i + 1) | ((i + 1) * 10);

        std::cout << "Lane " << i
                  << " = "
                  << value
                  << std::endl;

        assert(value == expected);
    }

    //----------------------------------------------------------
    // VXOR
    //----------------------------------------------------------

    std::cout << "\n===== VXOR =====\n";

    dut.op = 0b0100;
    dut.eval();

    for (int i = 0; i < 8; i++)
    {
        uint32_t value = get_lane(dut, i);
        uint32_t expected = (i + 1) ^ ((i + 1) * 10);

        std::cout << "Lane " << i
                  << " = "
                  << value
                  << std::endl;

        assert(value == expected);
    }

    //----------------------------------------------------------
    // VMUL
    //----------------------------------------------------------

    std::cout << "\n===== VMUL =====\n";

    dut.op = 0b0101;
    dut.eval();

    for (int i = 0; i < 8; i++)
    {
        uint32_t value = get_lane(dut, i);
        uint32_t expected = (i + 1) * ((i + 1) * 10);

        std::cout << "Lane " << i
                  << " = "
                  << value
                  << std::endl;

        assert(value == expected);
    }

    //----------------------------------------------------------
    // PASS
    //----------------------------------------------------------

    std::cout << "\n====================================\n";
    std::cout << "PHASE 1B VECTOR ALU PASSED\n";
    std::cout << "====================================\n";

    dut.final();

    return 0;
}
