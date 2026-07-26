// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vgpu_pkg.h for the primary calling header

#include "Vgpu_pkg__pch.h"
#include "Vgpu_pkg__Syms.h"
#include "Vgpu_pkg___024unit.h"

void Vgpu_pkg___024unit___ctor_var_reset(Vgpu_pkg___024unit* vlSelf);

Vgpu_pkg___024unit::Vgpu_pkg___024unit(Vgpu_pkg__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vgpu_pkg___024unit___ctor_var_reset(this);
}

void Vgpu_pkg___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vgpu_pkg___024unit::~Vgpu_pkg___024unit() {
}
