// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_alu.h for the primary calling header

#ifndef VERILATED_VVECTOR_ALU___024UNIT_H_
#define VERILATED_VVECTOR_ALU___024UNIT_H_  // guard

#include "verilated.h"


class Vvector_alu__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_alu___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vvector_alu__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_alu___024unit(Vvector_alu__Syms* symsp, const char* v__name);
    ~Vvector_alu___024unit();
    VL_UNCOPYABLE(Vvector_alu___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
