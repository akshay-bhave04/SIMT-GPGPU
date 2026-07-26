// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp__Syms.h"
#include "Vtb_gpu_multiwarp_vector_processor.h"

void Vtb_gpu_multiwarp_vector_processor___ctor_var_reset(Vtb_gpu_multiwarp_vector_processor* vlSelf);

Vtb_gpu_multiwarp_vector_processor::Vtb_gpu_multiwarp_vector_processor(Vtb_gpu_multiwarp__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_gpu_multiwarp_vector_processor___ctor_var_reset(this);
}

void Vtb_gpu_multiwarp_vector_processor::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_gpu_multiwarp_vector_processor::~Vtb_gpu_multiwarp_vector_processor() {
}
