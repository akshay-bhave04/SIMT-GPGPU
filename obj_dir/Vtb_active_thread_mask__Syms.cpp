// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_active_thread_mask__pch.h"
#include "Vtb_active_thread_mask.h"
#include "Vtb_active_thread_mask___024root.h"

// FUNCTIONS
Vtb_active_thread_mask__Syms::~Vtb_active_thread_mask__Syms()
{
}

Vtb_active_thread_mask__Syms::Vtb_active_thread_mask__Syms(VerilatedContext* contextp, const char* namep, Vtb_active_thread_mask* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(18);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_active_thread_mask.configure(this, name(), "tb_active_thread_mask", "tb_active_thread_mask", "<null>", -9, VerilatedScope::SCOPE_OTHER);
}
