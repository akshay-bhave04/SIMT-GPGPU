// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vwarp_context.h for the primary calling header

#include "Vwarp_context__pch.h"
#include "Vwarp_context__Syms.h"
#include "Vwarp_context___024root.h"

void Vwarp_context___024root___ctor_var_reset(Vwarp_context___024root* vlSelf);

Vwarp_context___024root::Vwarp_context___024root(Vwarp_context__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vwarp_context___024root___ctor_var_reset(this);
}

void Vwarp_context___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vwarp_context___024root::~Vwarp_context___024root() {
}
