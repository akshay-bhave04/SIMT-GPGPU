#include "Vvector_core.h"
#include "verilated.h"

#include <cassert>
#include <cstdint>
#include <iomanip>
#include <iostream>

vluint64_t sim_time = 0;

void tick(Vvector_core* dut)
{
    dut->clk = 0;
    dut->eval();

    dut->clk = 1;
    dut->eval();

    sim_time++;
}

//------------------------------------------------------
// Pack 8 lanes into one 256-bit Verilator port
//------------------------------------------------------
void load_vector(Vvector_core* dut,
                 int reg,
                 const uint32_t data[8])
{
    dut->we_init   = 1;
    dut->init_addr = reg;

    for (int i = 0; i < 8; i++)
        dut->init_data[i] = data[i];

    tick(dut);

    dut->we_init = 0;
}

void print_vector(WData* vec)
{
    for (int i = 0; i < 8; i++)
        std::cout << vec[i] << " ";

    std::cout << std::endl;
}

int main(int argc,char** argv)
{
    Verilated::commandArgs(argc,argv);

    Vvector_core dut;

    //--------------------------------------------------
    // Reset
    //--------------------------------------------------

    dut.rst = 1;
    dut.we_init = 0;
    tick(&dut);

    dut.rst = 0;

    //--------------------------------------------------
    // Initialize registers
    //--------------------------------------------------

    uint32_t v1[8] =
    {
        1,2,3,4,5,6,7,8
    };

    uint32_t v2[8] =
    {
        10,20,30,40,50,60,70,80
    };

    load_vector(&dut,1,v1);
    load_vector(&dut,2,v2);

    //--------------------------------------------------
    // Program
    //--------------------------------------------------

    uint32_t program[5];

    // VADD  v3,v1,v2
    program[0] =
        (0<<25) |
        (2<<20) |
        (1<<15) |
        (0<<12) |
        (3<<7 ) |
        0x5B;

    // VSUB v4,v3,v1
    program[1] =
        (0<<25) |
        (1<<20) |
        (3<<15) |
        (1<<12) |
        (4<<7 ) |
        0x5B;

    // VMUL v5,v4,v1
    program[2] =
        (0<<25) |
        (1<<20) |
        (4<<15) |
        (5<<12) |
        (5<<7 ) |
        0x5B;

    // VXOR v6,v5,v2
    program[3] =
        (0<<25) |
        (2<<20) |
        (5<<15) |
        (4<<12) |
        (6<<7 ) |
        0x5B;

    // VAND v7,v6,v1
    program[4] =
        (0<<25) |
        (1<<20) |
        (6<<15) |
        (2<<12) |
        (7<<7 ) |
        0x5B;

    //--------------------------------------------------
    // Execute
    //--------------------------------------------------

    for(int i=0;i<5;i++)
    {
        dut.instr = program[i];

        tick(&dut);

        std::cout << "\nInstruction " << i << std::endl;

        std::cout << "V3 : ";
        print_vector(dut.debug_v3);

        std::cout << "V2 : ";
        print_vector(dut.debug_v2);

        std::cout << "V1 : ";
        print_vector(dut.debug_v1);
    }

    //--------------------------------------------------
    // Final check
    //--------------------------------------------------

    uint32_t expected[8] =
    {
        1,0,1,0,1,4,7,0
    };

    std::cout << "\nFinal V3" << std::endl;
    print_vector(dut.debug_v3);

    for(int i=0;i<8;i++)
        assert(dut.debug_v3[i] == expected[i]);

    std::cout << "\n====================================\n";
    std::cout << "PHASE 1F VECTOR PROGRAM PASSED\n";
    std::cout << "====================================\n";

    return 0;
}
