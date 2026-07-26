// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vwarp_context.h for the primary calling header

#ifndef VERILATED_VWARP_CONTEXT___024UNIT_H_
#define VERILATED_VWARP_CONTEXT___024UNIT_H_  // guard

#include "verilated.h"


class Vwarp_context__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vwarp_context___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vwarp_context__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vwarp_context___024unit(Vwarp_context__Syms* symsp, const char* v__name);
    ~Vwarp_context___024unit();
    VL_UNCOPYABLE(Vwarp_context___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
