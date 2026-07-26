// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_active_thread_mask.h for the primary calling header

#include "Vtb_active_thread_mask__pch.h"
#include "Vtb_active_thread_mask__Syms.h"
#include "Vtb_active_thread_mask___024root.h"

void Vtb_active_thread_mask___024root___ctor_var_reset(Vtb_active_thread_mask___024root* vlSelf);

Vtb_active_thread_mask___024root::Vtb_active_thread_mask___024root(Vtb_active_thread_mask__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_active_thread_mask___024root___ctor_var_reset(this);
}

void Vtb_active_thread_mask___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_active_thread_mask___024root::~Vtb_active_thread_mask___024root() {
}
