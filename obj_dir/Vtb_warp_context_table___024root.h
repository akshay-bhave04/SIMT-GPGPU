// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_warp_context_table.h for the primary calling header

#ifndef VERILATED_VTB_WARP_CONTEXT_TABLE___024ROOT_H_
#define VERILATED_VTB_WARP_CONTEXT_TABLE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_warp_context_table__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_warp_context_table___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_warp_context_table__DOT__clk;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_warp_context_table__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hc16c8777__0;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_warp_context_table__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_warp_context_table___024root(Vtb_warp_context_table__Syms* symsp, const char* v__name);
    ~Vtb_warp_context_table___024root();
    VL_UNCOPYABLE(Vtb_warp_context_table___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
