// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_imem.h for the primary calling header

#ifndef VERILATED_VVECTOR_IMEM___024ROOT_H_
#define VERILATED_VVECTOR_IMEM___024ROOT_H_  // guard

#include "verilated.h"


class Vvector_imem__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_imem___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __VactContinue;
    VL_IN(addr,31,0);
    VL_OUT(instr,31,0);
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 256> vector_imem__DOT__mem;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<0> __VactTriggered;
    VlTriggerVec<0> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vvector_imem__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_imem___024root(Vvector_imem__Syms* symsp, const char* v__name);
    ~Vvector_imem___024root();
    VL_UNCOPYABLE(Vvector_imem___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
