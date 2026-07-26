// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vgpu_pkg.h for the primary calling header

#ifndef VERILATED_VGPU_PKG___024ROOT_H_
#define VERILATED_VGPU_PKG___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vgpu_pkg__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vgpu_pkg___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_warp_context__DOT__clk;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_warp_context__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hfd914734__0;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vgpu_pkg__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vgpu_pkg___024root(Vgpu_pkg__Syms* symsp, const char* v__name);
    ~Vgpu_pkg___024root();
    VL_UNCOPYABLE(Vgpu_pkg___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
