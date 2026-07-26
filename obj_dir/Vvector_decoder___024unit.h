// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_decoder.h for the primary calling header

#ifndef VERILATED_VVECTOR_DECODER___024UNIT_H_
#define VERILATED_VVECTOR_DECODER___024UNIT_H_  // guard

#include "verilated.h"


class Vvector_decoder__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_decoder___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vvector_decoder__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_decoder___024unit(Vvector_decoder__Syms* symsp, const char* v__name);
    ~Vvector_decoder___024unit();
    VL_UNCOPYABLE(Vvector_decoder___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
