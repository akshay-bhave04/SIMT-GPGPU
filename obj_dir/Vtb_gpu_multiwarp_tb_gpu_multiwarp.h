// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_multiwarp.h for the primary calling header

#ifndef VERILATED_VTB_GPU_MULTIWARP_TB_GPU_MULTIWARP_H_
#define VERILATED_VTB_GPU_MULTIWARP_TB_GPU_MULTIWARP_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_multiwarp_gpu_top;


class Vtb_gpu_multiwarp__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_multiwarp_tb_gpu_multiwarp final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_multiwarp_gpu_top* dut;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__clk;
    CData/*0:0*/ __PVT__rst;
    CData/*0:0*/ __PVT__schedule_enable;
    CData/*0:0*/ __PVT__ctx_write_enable;
    CData/*1:0*/ __PVT__ctx_write_warp;
    CData/*0:0*/ __PVT__ctx_valid;
    CData/*0:0*/ __PVT__ctx_halted;
    CData/*7:0*/ __PVT__ctx_active_mask;
    CData/*0:0*/ __PVT__start;
    CData/*0:0*/ __PVT__we_init;
    CData/*2:0*/ __PVT__init_addr;
    IData/*31:0*/ __PVT__ctx_pc;
    VlWide<8>/*255:0*/ __PVT__init_data;
    VlWide<8>/*255:0*/ __PVT__warp0_v0;
    VlWide<8>/*255:0*/ __PVT__warp1_v0;
    VlWide<8>/*255:0*/ __PVT__warp2_v0;
    VlWide<8>/*255:0*/ __PVT__warp3_v0;
    IData/*31:0*/ __PVT__i;
    IData/*31:0*/ __PVT__unnamedblk1__DOT__w;

    // INTERNAL VARIABLES
    Vtb_gpu_multiwarp__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_multiwarp_tb_gpu_multiwarp(Vtb_gpu_multiwarp__Syms* symsp, const char* v__name);
    ~Vtb_gpu_multiwarp_tb_gpu_multiwarp();
    VL_UNCOPYABLE(Vtb_gpu_multiwarp_tb_gpu_multiwarp);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
