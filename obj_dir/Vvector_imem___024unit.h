// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_imem.h for the primary calling header

#ifndef VERILATED_VVECTOR_IMEM___024UNIT_H_
#define VERILATED_VVECTOR_IMEM___024UNIT_H_  // guard

#include "verilated.h"


class Vvector_imem__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_imem___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vvector_imem__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_imem___024unit(Vvector_imem__Syms* symsp, const char* v__name);
    ~Vvector_imem___024unit();
    VL_UNCOPYABLE(Vvector_imem___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
