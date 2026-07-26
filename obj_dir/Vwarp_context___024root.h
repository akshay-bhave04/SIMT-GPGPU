// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vwarp_context.h for the primary calling header

#ifndef VERILATED_VWARP_CONTEXT___024ROOT_H_
#define VERILATED_VWARP_CONTEXT___024ROOT_H_  // guard

#include "verilated.h"


class Vwarp_context__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vwarp_context___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(write_enable,0,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VL_IN64(context_in,43,0);
    VL_OUT64(context_out,43,0);
    QData/*43:0*/ warp_context__DOT__context_reg;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vwarp_context__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vwarp_context___024root(Vwarp_context__Syms* symsp, const char* v__name);
    ~Vwarp_context___024root();
    VL_UNCOPYABLE(Vwarp_context___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
