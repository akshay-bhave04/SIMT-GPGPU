// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_core.h for the primary calling header

#include "Vvector_core__pch.h"
#include "Vvector_core__Syms.h"
#include "Vvector_core_vector_regfile__N8.h"

void Vvector_core_vector_regfile__N8___ctor_var_reset(Vvector_core_vector_regfile__N8* vlSelf);

Vvector_core_vector_regfile__N8::Vvector_core_vector_regfile__N8(Vvector_core__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vvector_core_vector_regfile__N8___ctor_var_reset(this);
}

void Vvector_core_vector_regfile__N8::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vvector_core_vector_regfile__N8::~Vvector_core_vector_regfile__N8() {
}
