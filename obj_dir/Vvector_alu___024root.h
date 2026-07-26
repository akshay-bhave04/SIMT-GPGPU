// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_alu.h for the primary calling header

#ifndef VERILATED_VVECTOR_ALU___024ROOT_H_
#define VERILATED_VVECTOR_ALU___024ROOT_H_  // guard

#include "verilated.h"


class Vvector_alu__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_alu___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(op,3,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __VactContinue;
    VL_INW(a,255,0,8);
    VL_INW(b,255,0,8);
    VL_OUTW(result,255,0,8);
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<0> __VactTriggered;
    VlTriggerVec<0> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vvector_alu__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_alu___024root(Vvector_alu__Syms* symsp, const char* v__name);
    ~Vvector_alu___024root();
    VL_UNCOPYABLE(Vvector_alu___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
