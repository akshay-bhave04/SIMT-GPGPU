// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcpu_top.h for the primary calling header

#ifndef VERILATED_VCPU_TOP___024ROOT_H_
#define VERILATED_VCPU_TOP___024ROOT_H_  // guard

#include "verilated.h"


class Vcpu_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcpu_top___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_OUT8(debug_rd,4,0);
    VL_OUT8(debug_reg_write,0,0);
    CData/*0:0*/ cpu_top__DOT__reg_write;
    CData/*0:0*/ cpu_top__DOT__mem_write;
    CData/*0:0*/ cpu_top__DOT__mem_to_reg;
    CData/*0:0*/ cpu_top__DOT__jump;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    VL_OUT(debug_pc,31,0);
    VL_OUT(debug_instr,31,0);
    VL_OUT(debug_alu_result,31,0);
    VL_OUT(debug_x1,31,0);
    VL_OUT(debug_x2,31,0);
    VL_OUT(debug_x3,31,0);
    IData/*31:0*/ cpu_top__DOT__pc;
    IData/*31:0*/ cpu_top__DOT__next_pc;
    IData/*31:0*/ cpu_top__DOT__rs2_data;
    IData/*31:0*/ cpu_top__DOT__alu_result;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 256> cpu_top__DOT__imem_inst__DOT__mem;
    VlUnpacked<IData/*31:0*/, 32> cpu_top__DOT__regfile_inst__DOT__regs;
    VlUnpacked<IData/*31:0*/, 256> cpu_top__DOT__dmem_inst__DOT__mem;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vcpu_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vcpu_top___024root(Vcpu_top__Syms* symsp, const char* v__name);
    ~Vcpu_top___024root();
    VL_UNCOPYABLE(Vcpu_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
