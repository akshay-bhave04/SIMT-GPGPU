// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vdmem.h for the primary calling header

#ifndef VERILATED_VDMEM___024ROOT_H_
#define VERILATED_VDMEM___024ROOT_H_  // guard

#include "verilated.h"


class Vdmem__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vdmem___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(mem_write,0,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    VL_IN(addr,31,0);
    VL_IN(write_data,31,0);
    VL_OUT(read_data,31,0);
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 256> dmem__DOT__mem;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vdmem__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vdmem___024root(Vdmem__Syms* symsp, const char* v__name);
    ~Vdmem___024root();
    VL_UNCOPYABLE(Vdmem___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
