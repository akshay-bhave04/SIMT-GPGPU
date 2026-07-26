// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_pc.h for the primary calling header

#ifndef VERILATED_VVECTOR_PC___024UNIT_H_
#define VERILATED_VVECTOR_PC___024UNIT_H_  // guard

#include "verilated.h"


class Vvector_pc__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_pc___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vvector_pc__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_pc___024unit(Vvector_pc__Syms* symsp, const char* v__name);
    ~Vvector_pc___024unit();
    VL_UNCOPYABLE(Vvector_pc___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
