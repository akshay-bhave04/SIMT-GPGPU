// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vvector_core__pch.h"
#include "Vvector_core.h"
#include "Vvector_core___024root.h"
#include "Vvector_core_vector_core.h"
#include "Vvector_core_vector_regfile.h"

// FUNCTIONS
Vvector_core__Syms::~Vvector_core__Syms()
{
}

Vvector_core__Syms::Vvector_core__Syms(VerilatedContext* contextp, const char* namep, Vvector_core* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__vector_core{this, Verilated::catName(namep, "vector_core")}
    , TOP__vector_core__vrf{this, Verilated::catName(namep, "vector_core.vrf")}
{
        // Check resources
        Verilated::stackCheck(101);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.vector_core = &TOP__vector_core;
    TOP__vector_core.vrf = &TOP__vector_core__vrf;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__vector_core.__Vconfigure(true);
    TOP__vector_core__vrf.__Vconfigure(true);
    // Setup scopes
    __Vscope_vector_core__vrf.configure(this, name(), "vector_core.vrf", "vrf", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_vector_core__vrf.varInsert(__Vfinal,"regs", &(TOP__vector_core__vrf.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,31);
    }
}
