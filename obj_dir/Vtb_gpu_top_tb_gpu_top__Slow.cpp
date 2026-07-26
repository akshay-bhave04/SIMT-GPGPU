// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_top.h for the primary calling header

#include "Vtb_gpu_top__pch.h"
#include "Vtb_gpu_top__Syms.h"
#include "Vtb_gpu_top_tb_gpu_top.h"

void Vtb_gpu_top_tb_gpu_top___ctor_var_reset(Vtb_gpu_top_tb_gpu_top* vlSelf);

Vtb_gpu_top_tb_gpu_top::Vtb_gpu_top_tb_gpu_top(Vtb_gpu_top__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_gpu_top_tb_gpu_top___ctor_var_reset(this);
}

void Vtb_gpu_top_tb_gpu_top::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_gpu_top_tb_gpu_top::~Vtb_gpu_top_tb_gpu_top() {
}
