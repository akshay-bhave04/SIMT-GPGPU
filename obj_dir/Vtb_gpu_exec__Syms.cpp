// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_gpu_exec__pch.h"
#include "Vtb_gpu_exec.h"
#include "Vtb_gpu_exec___024root.h"
#include "Vtb_gpu_exec_tb_gpu_exec.h"
#include "Vtb_gpu_exec___024unit.h"
#include "Vtb_gpu_exec_gpu_top__N20.h"
#include "Vtb_gpu_exec_vector_processor__N20.h"
#include "Vtb_gpu_exec_warp_register_bank__L8_W20_N20.h"
#include "Vtb_gpu_exec_vector_regfile.h"

// FUNCTIONS
Vtb_gpu_exec__Syms::~Vtb_gpu_exec__Syms()
{
}

Vtb_gpu_exec__Syms::Vtb_gpu_exec__Syms(VerilatedContext* contextp, const char* namep, Vtb_gpu_exec* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__tb_gpu_exec{this, Verilated::catName(namep, "tb_gpu_exec")}
    , TOP__tb_gpu_exec__dut{this, Verilated::catName(namep, "tb_gpu_exec.dut")}
    , TOP__tb_gpu_exec__dut__processor{this, Verilated::catName(namep, "tb_gpu_exec.dut.processor")}
    , TOP__tb_gpu_exec__dut__processor__reg_bank{this, Verilated::catName(namep, "tb_gpu_exec.dut.processor.reg_bank")}
    , TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf{this, Verilated::catName(namep, "tb_gpu_exec.dut.processor.reg_bank.WARP_RF[0].rf")}
    , TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf{this, Verilated::catName(namep, "tb_gpu_exec.dut.processor.reg_bank.WARP_RF[1].rf")}
    , TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf{this, Verilated::catName(namep, "tb_gpu_exec.dut.processor.reg_bank.WARP_RF[2].rf")}
    , TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf{this, Verilated::catName(namep, "tb_gpu_exec.dut.processor.reg_bank.WARP_RF[3].rf")}
{
        // Check resources
        Verilated::stackCheck(1709);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.tb_gpu_exec = &TOP__tb_gpu_exec;
    TOP__tb_gpu_exec.dut = &TOP__tb_gpu_exec__dut;
    TOP__tb_gpu_exec__dut.processor = &TOP__tb_gpu_exec__dut__processor;
    TOP__tb_gpu_exec__dut__processor.reg_bank = &TOP__tb_gpu_exec__dut__processor__reg_bank;
    TOP__tb_gpu_exec__dut__processor__reg_bank.WARP_RF__BRA__0__KET____DOT__rf = &TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf;
    TOP__tb_gpu_exec__dut__processor__reg_bank.WARP_RF__BRA__1__KET____DOT__rf = &TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf;
    TOP__tb_gpu_exec__dut__processor__reg_bank.WARP_RF__BRA__2__KET____DOT__rf = &TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf;
    TOP__tb_gpu_exec__dut__processor__reg_bank.WARP_RF__BRA__3__KET____DOT__rf = &TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__tb_gpu_exec.__Vconfigure(true);
    TOP__tb_gpu_exec__dut.__Vconfigure(true);
    TOP__tb_gpu_exec__dut__processor.__Vconfigure(true);
    TOP__tb_gpu_exec__dut__processor__reg_bank.__Vconfigure(true);
    TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.__Vconfigure(true);
    TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.__Vconfigure(false);
    TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.__Vconfigure(false);
    TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.__Vconfigure(false);
    // Setup scopes
    __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____rf.configure(this, name(), "tb_gpu_exec.dut.processor.reg_bank.WARP_RF[0].rf", "rf", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____rf.configure(this, name(), "tb_gpu_exec.dut.processor.reg_bank.WARP_RF[1].rf", "rf", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____rf.configure(this, name(), "tb_gpu_exec.dut.processor.reg_bank.WARP_RF[2].rf", "rf", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____rf.configure(this, name(), "tb_gpu_exec.dut.processor.reg_bank.WARP_RF[3].rf", "rf", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____rf.varInsert(__Vfinal,"regs", &(TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,31);
        __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____rf.varInsert(__Vfinal,"regs", &(TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,31);
        __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____rf.varInsert(__Vfinal,"regs", &(TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,31);
        __Vscope_tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____rf.varInsert(__Vfinal,"regs", &(TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,31);
    }
}
