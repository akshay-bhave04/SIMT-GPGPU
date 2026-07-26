// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_active_thread_mask.h for the primary calling header

#ifndef VERILATED_VTB_ACTIVE_THREAD_MASK___024ROOT_H_
#define VERILATED_VTB_ACTIVE_THREAD_MASK___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_active_thread_mask__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_active_thread_mask___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*7:0*/ tb_active_thread_mask__DOT__active_mask;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VactContinue;
    VlWide<8>/*255:0*/ tb_active_thread_mask__DOT__new_data;
    VlWide<8>/*255:0*/ tb_active_thread_mask__DOT__old_data;
    VlWide<8>/*255:0*/ tb_active_thread_mask__DOT__masked_data;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_active_thread_mask__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_active_thread_mask___024root(Vtb_active_thread_mask__Syms* symsp, const char* v__name);
    ~Vtb_active_thread_mask___024root();
    VL_UNCOPYABLE(Vtb_active_thread_mask___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
