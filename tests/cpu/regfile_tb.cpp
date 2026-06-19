#include "Vregfile.h"
#include "verilated.h"

static void tick(Vregfile* dut)
{
    dut->clk = 0;
    dut->eval();

    dut->clk = 1;
    dut->eval();
}

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vregfile* dut = new Vregfile;

    // Write x1
    dut->we = 1;
    dut->rd = 1;
    dut->rd_data = 0x12345678;
    tick(dut);

    dut->rs1 = 1;
    dut->eval();

    if (dut->rs1_data != 0x12345678)
    {
        printf("FAIL: x1 incorrect\n");
        return 1;
    }

    // Write x31
    dut->rd = 31;
    dut->rd_data = 0xDEADBEEF;
    tick(dut);

    dut->rs1 = 31;
    dut->eval();

    if (dut->rs1_data != 0xDEADBEEF)
    {
        printf("FAIL: x31 incorrect\n");
        return 1;
    }

    // Attempt write x0
    dut->rd = 0;
    dut->rd_data = 0xFFFFFFFF;
    tick(dut);

    dut->rs1 = 0;
    dut->eval();

    if (dut->rs1_data != 0)
    {
        printf("FAIL: x0 modified\n");
        return 1;
    }

    printf("PASS: Register File\n");

    delete dut;

    return 0;
}
