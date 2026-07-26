// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vwarp_context.h for the primary calling header

#include "Vwarp_context__pch.h"
#include "Vwarp_context__Syms.h"
#include "Vwarp_context___024unit.h"

void Vwarp_context___024unit___ctor_var_reset(Vwarp_context___024unit* vlSelf);

Vwarp_context___024unit::Vwarp_context___024unit(Vwarp_context__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vwarp_context___024unit___ctor_var_reset(this);
}

void Vwarp_context___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vwarp_context___024unit::~Vwarp_context___024unit() {
}
