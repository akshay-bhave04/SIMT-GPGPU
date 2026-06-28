// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_decoder.h for the primary calling header

#ifndef VERILATED_VVECTOR_DECODER___024ROOT_H_
#define VERILATED_VVECTOR_DECODER___024ROOT_H_  // guard

#include "verilated.h"


class Vvector_decoder__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_decoder___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_OUT8(vector_enable,0,0);
    VL_OUT8(vector_write,0,0);
    VL_OUT8(alu_op,3,0);
    VL_OUT8(vs1,4,0);
    VL_OUT8(vs2,4,0);
    VL_OUT8(vd,4,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __VactContinue;
    VL_IN(instr,31,0);
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<0> __VactTriggered;
    VlTriggerVec<0> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vvector_decoder__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_decoder___024root(Vvector_decoder__Syms* symsp, const char* v__name);
    ~Vvector_decoder___024root();
    VL_UNCOPYABLE(Vvector_decoder___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
