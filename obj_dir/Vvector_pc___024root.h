// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_pc.h for the primary calling header

#ifndef VERILATED_VVECTOR_PC___024ROOT_H_
#define VERILATED_VVECTOR_PC___024ROOT_H_  // guard

#include "verilated.h"


class Vvector_pc__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_pc___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(enable,0,0);
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    VL_OUT(pc,31,0);
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vvector_pc__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_pc___024root(Vvector_pc__Syms* symsp, const char* v__name);
    ~Vvector_pc___024root();
    VL_UNCOPYABLE(Vvector_pc___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
