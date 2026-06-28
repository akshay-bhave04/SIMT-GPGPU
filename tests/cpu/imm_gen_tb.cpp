#include "Vimm_gen.h"
#include "verilated.h"
#include <cstdio>
#include <cstdint>

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vimm_gen* dut = new Vimm_gen;

    //--------------------------------------------------
    // I-Type (+123)
    //--------------------------------------------------

    dut->instr  = (123 << 20);
    dut->opcode = 0x13;

    dut->eval();

    if(dut->imm != 123)
    {
        printf("FAIL: I-Type +123\n");
        return 1;
    }

    //--------------------------------------------------
    // I-Type (-1)
    //--------------------------------------------------

    dut->instr  = (0xFFF << 20);
    dut->opcode = 0x13;

    dut->eval();

    if((int32_t)dut->imm != -1)
    {
        printf("FAIL: I-Type -1\n");
        return 1;
    }

    //--------------------------------------------------
    // S-Type (+8)
    //
    // imm[11:5] = 0
    // imm[4:0]  = 8
    //--------------------------------------------------

    dut->instr = (8 << 7);
    dut->opcode = 0x23;

    dut->eval();

    if(dut->imm != 8)
    {
        printf("FAIL: S-Type +8\n");
        return 1;
    }

    //--------------------------------------------------
    // B-Type (+16)
    //--------------------------------------------------

    uint32_t b_instr = 0;

    b_instr |= ((16 >> 1) & 0xF) << 8;
    b_instr |= ((16 >> 5) & 0x3F) << 25;
    b_instr |= ((16 >> 11) & 0x1) << 7;
    b_instr |= ((16 >> 12) & 0x1) << 31;

    dut->instr = b_instr;
    dut->opcode = 0x63;

    dut->eval();

    if(dut->imm != 16)
    {
        printf("FAIL: B-Type +16\n");
        printf("Got %d\n", (int)dut->imm);
        return 1;
    }

    //--------------------------------------------------
    // J-Type (+32)
    //--------------------------------------------------

    uint32_t j_instr = 0;

    j_instr |= ((32 >> 1) & 0x3FF) << 21;
    j_instr |= ((32 >> 11) & 0x1) << 20;
    j_instr |= ((32 >> 12) & 0xFF) << 12;
    j_instr |= ((32 >> 20) & 0x1) << 31;

    dut->instr = j_instr;
    dut->opcode = 0x6F;

    dut->eval();

    if(dut->imm != 32)
    {
        printf("FAIL: J-Type +32\n");
        printf("Got %d\n", (int)dut->imm);
        return 1;
    }

    printf("PASS: Immediate Generator\n");

    delete dut;

    return 0;
}
