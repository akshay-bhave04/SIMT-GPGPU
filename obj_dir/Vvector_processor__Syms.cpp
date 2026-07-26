// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vvector_processor__pch.h"
#include "Vvector_processor.h"
#include "Vvector_processor___024root.h"
#include "Vvector_processor_vector_processor.h"
#include "Vvector_processor___024unit.h"
#include "Vvector_processor_warp_register_bank__L8_W20_N8.h"
#include "Vvector_processor_vector_regfile__N8.h"

// FUNCTIONS
Vvector_processor__Syms::~Vvector_processor__Syms()
{
}

Vvector_processor__Syms::Vvector_processor__Syms(VerilatedContext* contextp, const char* namep, Vvector_processor* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__vector_processor{this, Verilated::catName(namep, "vector_processor")}
    , TOP__vector_processor__reg_bank{this, Verilated::catName(namep, "vector_processor.reg_bank")}
    , TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf{this, Verilated::catName(namep, "vector_processor.reg_bank.WARP_RF[0].rf")}
    , TOP__vector_processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf{this, Verilated::catName(namep, "vector_processor.reg_bank.WARP_RF[1].rf")}
    , TOP__vector_processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf{this, Verilated::catName(namep, "vector_processor.reg_bank.WARP_RF[2].rf")}
    , TOP__vector_processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf{this, Verilated::catName(namep, "vector_processor.reg_bank.WARP_RF[3].rf")}
{
        // Check resources
        Verilated::stackCheck(519);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.vector_processor = &TOP__vector_processor;
    TOP__vector_processor.reg_bank = &TOP__vector_processor__reg_bank;
    TOP__vector_processor__reg_bank.WARP_RF__BRA__0__KET____DOT__rf = &TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf;
    TOP__vector_processor__reg_bank.WARP_RF__BRA__1__KET____DOT__rf = &TOP__vector_processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf;
    TOP__vector_processor__reg_bank.WARP_RF__BRA__2__KET____DOT__rf = &TOP__vector_processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf;
    TOP__vector_processor__reg_bank.WARP_RF__BRA__3__KET____DOT__rf = &TOP__vector_processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__vector_processor.__Vconfigure(true);
    TOP__vector_processor__reg_bank.__Vconfigure(true);
    TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.__Vconfigure(true);
    TOP__vector_processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.__Vconfigure(false);
    TOP__vector_processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.__Vconfigure(false);
    TOP__vector_processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.__Vconfigure(false);
    // Setup scopes
    __Vscope_vector_processor__reg_bank__WARP_RF__BRA__0__KET____rf.configure(this, name(), "vector_processor.reg_bank.WARP_RF[0].rf", "rf", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_vector_processor__reg_bank__WARP_RF__BRA__1__KET____rf.configure(this, name(), "vector_processor.reg_bank.WARP_RF[1].rf", "rf", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_vector_processor__reg_bank__WARP_RF__BRA__2__KET____rf.configure(this, name(), "vector_processor.reg_bank.WARP_RF[2].rf", "rf", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_vector_processor__reg_bank__WARP_RF__BRA__3__KET____rf.configure(this, name(), "vector_processor.reg_bank.WARP_RF[3].rf", "rf", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_vector_processor__reg_bank__WARP_RF__BRA__0__KET____rf.varInsert(__Vfinal,"regs", &(TOP__vector_processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,7);
        __Vscope_vector_processor__reg_bank__WARP_RF__BRA__1__KET____rf.varInsert(__Vfinal,"regs", &(TOP__vector_processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,7);
        __Vscope_vector_processor__reg_bank__WARP_RF__BRA__2__KET____rf.varInsert(__Vfinal,"regs", &(TOP__vector_processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,7);
        __Vscope_vector_processor__reg_bank__WARP_RF__BRA__3__KET____rf.varInsert(__Vfinal,"regs", &(TOP__vector_processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,7);
    }
}
