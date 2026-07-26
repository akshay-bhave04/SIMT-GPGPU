// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_top.h for the primary calling header

#ifndef VERILATED_VTB_GPU_TOP___024ROOT_H_
#define VERILATED_VTB_GPU_TOP___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_top_tb_gpu_top;


class Vtb_gpu_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_top___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_top_tb_gpu_top* tb_gpu_top;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_gpu_top____PVT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h381e5410__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_gpu_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_top___024root(Vtb_gpu_top__Syms* symsp, const char* v__name);
    ~Vtb_gpu_top___024root();
    VL_UNCOPYABLE(Vtb_gpu_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
