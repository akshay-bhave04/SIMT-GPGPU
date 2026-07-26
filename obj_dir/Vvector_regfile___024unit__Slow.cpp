// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_regfile.h for the primary calling header

#include "Vvector_regfile__pch.h"
#include "Vvector_regfile__Syms.h"
#include "Vvector_regfile___024unit.h"

void Vvector_regfile___024unit___ctor_var_reset(Vvector_regfile___024unit* vlSelf);

Vvector_regfile___024unit::Vvector_regfile___024unit(Vvector_regfile__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vvector_regfile___024unit___ctor_var_reset(this);
}

void Vvector_regfile___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vvector_regfile___024unit::~Vvector_regfile___024unit() {
}
