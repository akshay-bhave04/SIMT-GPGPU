// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp__Syms.h"
#include "Vtb_gpu_multiwarp_tb_gpu_multiwarp.h"

void Vtb_gpu_multiwarp_tb_gpu_multiwarp___ctor_var_reset(Vtb_gpu_multiwarp_tb_gpu_multiwarp* vlSelf);

Vtb_gpu_multiwarp_tb_gpu_multiwarp::Vtb_gpu_multiwarp_tb_gpu_multiwarp(Vtb_gpu_multiwarp__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_gpu_multiwarp_tb_gpu_multiwarp___ctor_var_reset(this);
}

void Vtb_gpu_multiwarp_tb_gpu_multiwarp::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_gpu_multiwarp_tb_gpu_multiwarp::~Vtb_gpu_multiwarp_tb_gpu_multiwarp() {
}
