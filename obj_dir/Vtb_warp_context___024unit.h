// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_warp_context.h for the primary calling header

#ifndef VERILATED_VTB_WARP_CONTEXT___024UNIT_H_
#define VERILATED_VTB_WARP_CONTEXT___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_warp_context__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_warp_context___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_warp_context__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_warp_context___024unit(Vtb_warp_context__Syms* symsp, const char* v__name);
    ~Vtb_warp_context___024unit();
    VL_UNCOPYABLE(Vtb_warp_context___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
