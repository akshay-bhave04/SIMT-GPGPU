// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_processor.h for the primary calling header

#include "Vvector_processor__pch.h"
#include "Vvector_processor__Syms.h"
#include "Vvector_processor_vector_processor.h"

void Vvector_processor_vector_processor___ctor_var_reset(Vvector_processor_vector_processor* vlSelf);

Vvector_processor_vector_processor::Vvector_processor_vector_processor(Vvector_processor__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vvector_processor_vector_processor___ctor_var_reset(this);
}

void Vvector_processor_vector_processor::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vvector_processor_vector_processor::~Vvector_processor_vector_processor() {
}
