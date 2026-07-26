// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_core.h for the primary calling header

#ifndef VERILATED_VVECTOR_CORE___024UNIT_H_
#define VERILATED_VVECTOR_CORE___024UNIT_H_  // guard

#include "verilated.h"


class Vvector_core__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_core___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vvector_core__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_core___024unit(Vvector_core__Syms* symsp, const char* v__name);
    ~Vvector_core___024unit();
    VL_UNCOPYABLE(Vvector_core___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
