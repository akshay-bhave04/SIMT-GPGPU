// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_multiwarp.h for the primary calling header

#ifndef VERILATED_VTB_GPU_MULTIWARP___024ROOT_H_
#define VERILATED_VTB_GPU_MULTIWARP___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_multiwarp_tb_gpu_multiwarp;


class Vtb_gpu_multiwarp__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_multiwarp___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_multiwarp_tb_gpu_multiwarp* tb_gpu_multiwarp;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_gpu_multiwarp____PVT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 7> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h93713b95__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_gpu_multiwarp__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_multiwarp___024root(Vtb_gpu_multiwarp__Syms* symsp, const char* v__name);
    ~Vtb_gpu_multiwarp___024root();
    VL_UNCOPYABLE(Vtb_gpu_multiwarp___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
