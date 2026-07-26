// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_processor.h for the primary calling header

#ifndef VERILATED_VVECTOR_PROCESSOR___024ROOT_H_
#define VERILATED_VVECTOR_PROCESSOR___024ROOT_H_  // guard

#include "verilated.h"
class Vvector_processor_vector_processor;


class Vvector_processor__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_processor___024root final : public VerilatedModule {
  public:
    // CELLS
    Vvector_processor_vector_processor* vector_processor;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(start,0,0);
    VL_IN8(active_mask,7,0);
    VL_IN8(warp_id,1,0);
    VL_IN8(we_init,0,0);
    VL_IN8(init_addr,2,0);
    VL_IN8(use_external_pc,0,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    VL_INW(init_data,255,0,8);
    VL_IN(external_pc,31,0);
    VL_OUT(pc,31,0);
    VL_OUT(next_pc,31,0);
    VL_OUT(current_instruction,31,0);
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
    Vvector_processor__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_processor___024root(Vvector_processor__Syms* symsp, const char* v__name);
    ~Vvector_processor___024root();
    VL_UNCOPYABLE(Vvector_processor___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
