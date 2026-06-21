#include "Vcontrol_unit.h"
#include "verilated.h"

#include <cstdio>

int main(int argc, char** argv)
{
    Verilated::commandArgs(argc, argv);

    Vcontrol_unit* dut = new Vcontrol_unit;

    // -------------------------
    // ADD
    // -------------------------

    dut->opcode = 0b0110011;
    dut->funct3 = 0b000;
    dut->funct7 = 0b0000000;

    dut->eval();

    if(dut->alu_op != 0b000)
    {
        printf("FAIL: ADD alu_op\n");
        return 1;
    }

    if(dut->reg_write != 1)
    {
        printf("FAIL: ADD reg_write\n");
        return 1;
    }

    if(dut->alu_src != 0)
    {
        printf("FAIL: ADD alu_src\n");
        return 1;
    }

    // -------------------------
    // SUB
    // -------------------------

    dut->opcode = 0b0110011;
    dut->funct3 = 0b000;
    dut->funct7 = 0b0100000;

    dut->eval();

    if(dut->alu_op != 0b001)
    {
        printf("FAIL: SUB alu_op\n");
        return 1;
    }

    // -------------------------
    // AND
    // -------------------------

    dut->opcode = 0b0110011;
    dut->funct3 = 0b111;
    dut->funct7 = 0;

    dut->eval();

    if(dut->alu_op != 0b010)
    {
        printf("FAIL: AND alu_op\n");
        return 1;
    }

    // -------------------------
    // OR
    // -------------------------

    dut->opcode = 0b0110011;
    dut->funct3 = 0b110;
    dut->funct7 = 0;

    dut->eval();

    if(dut->alu_op != 0b011)
    {
        printf("FAIL: OR alu_op\n");
        return 1;
    }

    // -------------------------
    // XOR
    // -------------------------

    dut->opcode = 0b0110011;
    dut->funct3 = 0b100;
    dut->funct7 = 0;

    dut->eval();

    if(dut->alu_op != 0b100)
    {
        printf("FAIL: XOR alu_op\n");
        return 1;
    }

    // -------------------------
    // ADDI
    // -------------------------

    dut->opcode = 0b0010011;
    dut->funct3 = 0b000;
    dut->funct7 = 0;

    dut->eval();

    if(dut->alu_op != 0b000)
    {
        printf("FAIL: ADDI alu_op\n");
        return 1;
    }

    if(dut->alu_src != 1)
    {
        printf("FAIL: ADDI alu_src\n");
        return 1;
    }

    // -------------------------
    // ANDI
    // -------------------------

    dut->opcode = 0b0010011;
    dut->funct3 = 0b111;

    dut->eval();

    if(dut->alu_op != 0b010)
    {
        printf("FAIL: ANDI alu_op\n");
        return 1;
    }

    // -------------------------
    // ORI
    // -------------------------

    dut->opcode = 0b0010011;
    dut->funct3 = 0b110;

    dut->eval();

    if(dut->alu_op != 0b011)
    {
        printf("FAIL: ORI alu_op\n");
        return 1;
    }

    // -------------------------
    // XORI
    // -------------------------

    dut->opcode = 0b0010011;
    dut->funct3 = 0b100;

    dut->eval();

    if(dut->alu_op != 0b100)
    {
        printf("FAIL: XORI alu_op\n");
        return 1;
    }

    printf("PASS: Control Unit\n");

    delete dut;

    return 0;
}
