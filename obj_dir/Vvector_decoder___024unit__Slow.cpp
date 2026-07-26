// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_decoder.h for the primary calling header

#include "Vvector_decoder__pch.h"
#include "Vvector_decoder__Syms.h"
#include "Vvector_decoder___024unit.h"

void Vvector_decoder___024unit___ctor_var_reset(Vvector_decoder___024unit* vlSelf);

Vvector_decoder___024unit::Vvector_decoder___024unit(Vvector_decoder__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vvector_decoder___024unit___ctor_var_reset(this);
}

void Vvector_decoder___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vvector_decoder___024unit::~Vvector_decoder___024unit() {
}
