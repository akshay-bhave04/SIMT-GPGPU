// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vvector_regfile__pch.h"
#include "Vvector_regfile.h"
#include "Vvector_regfile___024root.h"
#include "Vvector_regfile_vector_regfile.h"
#include "Vvector_regfile___024unit.h"

// FUNCTIONS
Vvector_regfile__Syms::~Vvector_regfile__Syms()
{
}

Vvector_regfile__Syms::Vvector_regfile__Syms(VerilatedContext* contextp, const char* namep, Vvector_regfile* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__vector_regfile{this, Verilated::catName(namep, "vector_regfile")}
{
        // Check resources
        Verilated::stackCheck(93);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.vector_regfile = &TOP__vector_regfile;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__vector_regfile.__Vconfigure(true);
    // Setup scopes
    __Vscope_vector_regfile.configure(this, name(), "vector_regfile", "vector_regfile", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_vector_regfile.varInsert(__Vfinal,"regs", &(TOP__vector_regfile.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,31);
    }
}
