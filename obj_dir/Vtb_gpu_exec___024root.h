// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_exec.h for the primary calling header

#ifndef VERILATED_VTB_GPU_EXEC___024ROOT_H_
#define VERILATED_VTB_GPU_EXEC___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_exec_tb_gpu_exec;


class Vtb_gpu_exec__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_exec___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_exec_tb_gpu_exec* tb_gpu_exec;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_gpu_exec____PVT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hc95d0628__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_gpu_exec__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_exec___024root(Vtb_gpu_exec__Syms* symsp, const char* v__name);
    ~Vtb_gpu_exec___024root();
    VL_UNCOPYABLE(Vtb_gpu_exec___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
