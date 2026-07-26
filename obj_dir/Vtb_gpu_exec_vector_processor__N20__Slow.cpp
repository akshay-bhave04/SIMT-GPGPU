// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_exec.h for the primary calling header

#include "Vtb_gpu_exec__pch.h"
#include "Vtb_gpu_exec__Syms.h"
#include "Vtb_gpu_exec_vector_processor__N20.h"

void Vtb_gpu_exec_vector_processor__N20___ctor_var_reset(Vtb_gpu_exec_vector_processor__N20* vlSelf);

Vtb_gpu_exec_vector_processor__N20::Vtb_gpu_exec_vector_processor__N20(Vtb_gpu_exec__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_gpu_exec_vector_processor__N20___ctor_var_reset(this);
}

void Vtb_gpu_exec_vector_processor__N20::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_gpu_exec_vector_processor__N20::~Vtb_gpu_exec_vector_processor__N20() {
}
