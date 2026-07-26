// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vgpu_pkg.h for the primary calling header

#ifndef VERILATED_VGPU_PKG___024UNIT_H_
#define VERILATED_VGPU_PKG___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vgpu_pkg__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vgpu_pkg___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vgpu_pkg__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vgpu_pkg___024unit(Vgpu_pkg__Syms* symsp, const char* v__name);
    ~Vgpu_pkg___024unit();
    VL_UNCOPYABLE(Vgpu_pkg___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
