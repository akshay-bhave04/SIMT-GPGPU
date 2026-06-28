#include "Vvector_processor.h"
#include "verilated.h"

#include <cassert>
#include <cstdint>
#include <iostream>

vluint64_t sim_time = 0;

void tick(Vvector_processor* dut)
{
    dut->clk = 0;
    dut->eval();

    dut->clk = 1;
    dut->eval();

    sim_time++;
}

void load_vector(
    Vvector_processor* dut,
    int reg,
    const uint32_t data[8]
)
{
    dut->we_init   = 1;
    dut->init_addr = reg;

    for(int i=0;i<8;i++)
        dut->init_data[i] = data[i];

    tick(dut);

    dut->we_init = 0;
}

void print_vector(WData* vec)
{
    for(int i=0;i<8;i++)
        std::cout << vec[i] << " ";

    std::cout << std::endl;
}

int main(int argc,char** argv)
{
    Verilated::commandArgs(argc,argv);

    Vvector_processor dut;

    //------------------------------------------
    // Reset
    //------------------------------------------

    dut.clk      = 0;
    dut.rst      = 1;
    dut.start    = 0;
    dut.we_init  = 0;

    tick(&dut);

    dut.rst = 0;

    //------------------------------------------
    // Initialize vectors
    //------------------------------------------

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

    //------------------------------------------
    // Restart PC after initialization
    //------------------------------------------

    dut.rst = 1;
    tick(&dut);
    dut.rst = 0;

    //------------------------------------------
    // Begin execution
    //------------------------------------------

    dut.start = 1;

    std::cout << "\n===== VECTOR PROGRAM =====\n";

    for(int cycle=0; cycle<5; cycle++)
    {
        tick(&dut);

        std::cout << "\nCycle " << cycle << std::endl;

        std::cout << "PC    : "
                  << dut.pc
                  << std::endl;

        std::cout << "Instr : 0x"
                  << std::hex
                  << dut.current_instruction
                  << std::dec
                  << std::endl;

        std::cout << "V0 : ";
        print_vector(dut.debug_v0);

        std::cout << "V1 : ";
        print_vector(dut.debug_v1);

        std::cout << "V2 : ";
        print_vector(dut.debug_v2);

        std::cout << "V3 : ";
        print_vector(dut.debug_v3);
    }

    //------------------------------------------
    // Verify V3 = V1 + V2
    //------------------------------------------

    uint32_t expected[8] =
    {
        11,22,33,44,55,66,77,88
    };

    for(int i=0;i<8;i++)
        assert(dut.debug_v3[i] == expected[i]);

    std::cout << "\n====================================\n";
    std::cout << "PHASE 1F VECTOR PROGRAM PASSED\n";
    std::cout << "====================================\n";

    return 0;
}
