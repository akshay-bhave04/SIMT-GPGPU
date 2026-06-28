// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_imem.h for the primary calling header

#include "Vvector_imem__pch.h"
#include "Vvector_imem__Syms.h"
#include "Vvector_imem___024root.h"

void Vvector_imem___024root___ctor_var_reset(Vvector_imem___024root* vlSelf);

Vvector_imem___024root::Vvector_imem___024root(Vvector_imem__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vvector_imem___024root___ctor_var_reset(this);
}

void Vvector_imem___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vvector_imem___024root::~Vvector_imem___024root() {
}
