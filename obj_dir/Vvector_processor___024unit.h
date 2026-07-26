// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_processor.h for the primary calling header

#ifndef VERILATED_VVECTOR_PROCESSOR___024UNIT_H_
#define VERILATED_VVECTOR_PROCESSOR___024UNIT_H_  // guard

#include "verilated.h"


class Vvector_processor__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_processor___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vvector_processor__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_processor___024unit(Vvector_processor__Syms* symsp, const char* v__name);
    ~Vvector_processor___024unit();
    VL_UNCOPYABLE(Vvector_processor___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
