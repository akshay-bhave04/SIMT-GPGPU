// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vvector_imem__pch.h"
#include "Vvector_imem.h"
#include "Vvector_imem___024root.h"
#include "Vvector_imem___024unit.h"

// FUNCTIONS
Vvector_imem__Syms::~Vvector_imem__Syms()
{
}

Vvector_imem__Syms::Vvector_imem__Syms(VerilatedContext* contextp, const char* namep, Vvector_imem* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(29);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
    }
}
