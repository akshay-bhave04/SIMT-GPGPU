// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_pc.h for the primary calling header

#include "Vvector_pc__pch.h"
#include "Vvector_pc__Syms.h"
#include "Vvector_pc___024unit.h"

void Vvector_pc___024unit___ctor_var_reset(Vvector_pc___024unit* vlSelf);

Vvector_pc___024unit::Vvector_pc___024unit(Vvector_pc__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vvector_pc___024unit___ctor_var_reset(this);
}

void Vvector_pc___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vvector_pc___024unit::~Vvector_pc___024unit() {
}
