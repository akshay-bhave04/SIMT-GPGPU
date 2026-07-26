// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_gpu_top__pch.h"
#include "Vtb_gpu_top.h"
#include "Vtb_gpu_top___024root.h"
#include "Vtb_gpu_top_tb_gpu_top.h"
#include "Vtb_gpu_top_gpu_top.h"
#include "Vtb_gpu_top_vector_processor.h"
#include "Vtb_gpu_top_vector_core__N8.h"
#include "Vtb_gpu_top_vector_regfile__N8.h"

// FUNCTIONS
Vtb_gpu_top__Syms::~Vtb_gpu_top__Syms()
{
}

Vtb_gpu_top__Syms::Vtb_gpu_top__Syms(VerilatedContext* contextp, const char* namep, Vtb_gpu_top* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__tb_gpu_top{this, Verilated::catName(namep, "tb_gpu_top")}
    , TOP__tb_gpu_top__dut{this, Verilated::catName(namep, "tb_gpu_top.dut")}
    , TOP__tb_gpu_top__dut__processor{this, Verilated::catName(namep, "tb_gpu_top.dut.processor")}
    , TOP__tb_gpu_top__dut__processor__core{this, Verilated::catName(namep, "tb_gpu_top.dut.processor.core")}
    , TOP__tb_gpu_top__dut__processor__core__vrf{this, Verilated::catName(namep, "tb_gpu_top.dut.processor.core.vrf")}
{
        // Check resources
        Verilated::stackCheck(321);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.tb_gpu_top = &TOP__tb_gpu_top;
    TOP__tb_gpu_top.dut = &TOP__tb_gpu_top__dut;
    TOP__tb_gpu_top__dut.processor = &TOP__tb_gpu_top__dut__processor;
    TOP__tb_gpu_top__dut__processor.core = &TOP__tb_gpu_top__dut__processor__core;
    TOP__tb_gpu_top__dut__processor__core.vrf = &TOP__tb_gpu_top__dut__processor__core__vrf;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__tb_gpu_top.__Vconfigure(true);
    TOP__tb_gpu_top__dut.__Vconfigure(true);
    TOP__tb_gpu_top__dut__processor.__Vconfigure(true);
    TOP__tb_gpu_top__dut__processor__core.__Vconfigure(true);
    TOP__tb_gpu_top__dut__processor__core__vrf.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_gpu_top__dut__processor__core__vrf.configure(this, name(), "tb_gpu_top.dut.processor.core.vrf", "vrf", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_tb_gpu_top__dut__processor__core__vrf.varInsert(__Vfinal,"regs", &(TOP__tb_gpu_top__dut__processor__core__vrf.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,7);
    }
}
