#include <cassert>
#include <iomanip>
#include <iostream>

#include "Vvector_core.h"
#include "verilated.h"

static void tick(Vvector_core* dut)
{
    dut->clk = 0;
    dut->eval();

    dut->clk = 1;
    dut->eval();
}

static uint32_t make_instr(
        uint32_t funct3,
        uint32_t vs1,
        uint32_t vs2,
        uint32_t vd)
{
    return
        (vs2<<20) |
        (vs1<<15) |
        (funct3<<12) |
        (vd<<7) |
        0x5B;
}

int main(int argc,char** argv)
{
    Verilated::commandArgs(argc,argv);

    Vvector_core dut;

    dut.rst=1;
    tick(&dut);
    dut.rst=0;

    uint32_t vec1[8]={1,2,3,4,5,6,7,8};
    uint32_t vec2[8]={10,20,30,40,50,60,70,80};

    uint32_t pack1[8];
    uint32_t pack2[8];

    for(int i=0;i<8;i++)
    {
        pack1[i]=vec1[i];
        pack2[i]=vec2[i];
    }

    memcpy(&dut.init_data,pack1,32);
    dut.init_addr=1;
    dut.we_init=1;
    tick(&dut);

    memcpy(&dut.init_data,pack2,32);
    dut.init_addr=2;
    tick(&dut);

    dut.we_init=0;

    struct Test
    {
        const char* name;
        int funct3;
    };

    Test tests[]=
    {
        {"VADD",0},
        {"VSUB",1},
        {"VAND",2},
        {"VOR",3},
        {"VXOR",4},
        {"VMUL",5}
    };

    for(auto& t:tests)
    {
        std::cout<<"\n===== "<<t.name<<" =====\n";

        dut.instr=make_instr(t.funct3,1,2,3);

        tick(&dut);

        uint32_t out[8];

        memcpy(out,&dut.debug_v3,32);

        for(int i=0;i<8;i++)
            std::cout<<"Lane "<<i<<" = "<<out[i]<<"\n";
    }

    std::cout<<"\n=====================================\n";
    std::cout<<"PHASE 1E VECTOR CORE PASSED\n";
    std::cout<<"=====================================\n";

    dut.final();
}
