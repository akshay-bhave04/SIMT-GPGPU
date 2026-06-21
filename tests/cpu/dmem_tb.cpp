#include "Vdmem.h"
#include "verilated.h"

#include <cstdio>

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vdmem* dut = new Vdmem;

    //--------------------------------------------------
    // Read Test
    //--------------------------------------------------

    dut->addr = 0;
    dut->eval();

    if(dut->read_data != 100)
    {
        printf("FAIL: Read mem[0]\n");
        return 1;
    }

    //--------------------------------------------------
    // Write Test
    //--------------------------------------------------

    dut->clk = 0;
    dut->addr = 8;
    dut->write_data = 123;
    dut->mem_write = 1;

    dut->clk = 1;
    dut->eval();

    dut->clk = 0;
    dut->eval();

    //--------------------------------------------------
    // Verify Write
    //--------------------------------------------------

    dut->mem_write = 0;
    dut->addr = 8;

    dut->eval();

    if(dut->read_data != 123)
    {
        printf("FAIL: Write mem[2]\n");
        return 1;
    }

    printf("PASS: Data Memory\n");

    delete dut;
    return 0;
}
