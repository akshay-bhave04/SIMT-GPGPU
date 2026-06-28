// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_core.h for the primary calling header

#include "Vvector_core__pch.h"
#include "Vvector_core__Syms.h"
#include "Vvector_core_vector_core.h"

void Vvector_core_vector_core___ctor_var_reset(Vvector_core_vector_core* vlSelf);

Vvector_core_vector_core::Vvector_core_vector_core(Vvector_core__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vvector_core_vector_core___ctor_var_reset(this);
}

void Vvector_core_vector_core::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vvector_core_vector_core::~Vvector_core_vector_core() {
}
