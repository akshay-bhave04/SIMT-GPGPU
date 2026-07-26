// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_regfile.h for the primary calling header

#ifndef VERILATED_VVECTOR_REGFILE___024UNIT_H_
#define VERILATED_VVECTOR_REGFILE___024UNIT_H_  // guard

#include "verilated.h"


class Vvector_regfile__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_regfile___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vvector_regfile__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_regfile___024unit(Vvector_regfile__Syms* symsp, const char* v__name);
    ~Vvector_regfile___024unit();
    VL_UNCOPYABLE(Vvector_regfile___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
