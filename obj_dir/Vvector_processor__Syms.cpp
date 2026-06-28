// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vvector_processor__pch.h"
#include "Vvector_processor.h"
#include "Vvector_processor___024root.h"
#include "Vvector_processor_vector_processor.h"
#include "Vvector_processor_vector_core__N8.h"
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
    , TOP__vector_processor__core{this, Verilated::catName(namep, "vector_processor.core")}
    , TOP__vector_processor__core__vrf{this, Verilated::catName(namep, "vector_processor.core.vrf")}
{
        // Check resources
        Verilated::stackCheck(113);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.vector_processor = &TOP__vector_processor;
    TOP__vector_processor.core = &TOP__vector_processor__core;
    TOP__vector_processor__core.vrf = &TOP__vector_processor__core__vrf;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__vector_processor.__Vconfigure(true);
    TOP__vector_processor__core.__Vconfigure(true);
    TOP__vector_processor__core__vrf.__Vconfigure(true);
    // Setup scopes
    __Vscope_vector_processor__core__vrf.configure(this, name(), "vector_processor.core.vrf", "vrf", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_vector_processor__core__vrf.varInsert(__Vfinal,"regs", &(TOP__vector_processor__core__vrf.regs), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,2 ,255,0 ,0,7);
    }
}
