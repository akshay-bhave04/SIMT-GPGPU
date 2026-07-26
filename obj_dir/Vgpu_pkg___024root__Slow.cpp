// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vgpu_pkg.h for the primary calling header

#include "Vgpu_pkg__pch.h"
#include "Vgpu_pkg__Syms.h"
#include "Vgpu_pkg___024root.h"

void Vgpu_pkg___024root___ctor_var_reset(Vgpu_pkg___024root* vlSelf);

Vgpu_pkg___024root::Vgpu_pkg___024root(Vgpu_pkg__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vgpu_pkg___024root___ctor_var_reset(this);
}

void Vgpu_pkg___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vgpu_pkg___024root::~Vgpu_pkg___024root() {
}
