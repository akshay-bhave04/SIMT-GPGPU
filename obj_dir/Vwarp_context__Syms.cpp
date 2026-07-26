// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vwarp_context__pch.h"
#include "Vwarp_context.h"
#include "Vwarp_context___024root.h"
#include "Vwarp_context___024unit.h"

// FUNCTIONS
Vwarp_context__Syms::~Vwarp_context__Syms()
{
}

Vwarp_context__Syms::Vwarp_context__Syms(VerilatedContext* contextp, const char* namep, Vwarp_context* modelp)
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
}
