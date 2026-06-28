// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_core.h for the primary calling header

#ifndef VERILATED_VVECTOR_CORE___024ROOT_H_
#define VERILATED_VVECTOR_CORE___024ROOT_H_  // guard

#include "verilated.h"
class Vvector_core_vector_core;


class Vvector_core__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_core___024root final : public VerilatedModule {
  public:
    // CELLS
    Vvector_core_vector_core* vector_core;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(we_init,0,0);
    VL_IN8(init_addr,4,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    VL_IN(instr,31,0);
    VL_INW(init_data,255,0,8);
    VL_OUTW(debug_v0,255,0,8);
    VL_OUTW(debug_v1,255,0,8);
    VL_OUTW(debug_v2,255,0,8);
    VL_OUTW(debug_v3,255,0,8);
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vvector_core__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_core___024root(Vvector_core__Syms* symsp, const char* v__name);
    ~Vvector_core___024root();
    VL_UNCOPYABLE(Vvector_core___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
