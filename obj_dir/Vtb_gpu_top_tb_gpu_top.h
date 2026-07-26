// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_top.h for the primary calling header

#ifndef VERILATED_VTB_GPU_TOP_TB_GPU_TOP_H_
#define VERILATED_VTB_GPU_TOP_TB_GPU_TOP_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_top_gpu_top;


class Vtb_gpu_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_top_tb_gpu_top final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_top_gpu_top* dut;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__clk;
    CData/*0:0*/ __PVT__rst;
    CData/*0:0*/ __PVT__schedule_enable;
    CData/*0:0*/ __PVT__ctx_write_enable;
    CData/*1:0*/ __PVT__ctx_write_warp;
    CData/*7:0*/ __PVT__ctx_active_mask;
    CData/*0:0*/ __PVT__we_init;
    CData/*2:0*/ __PVT__init_addr;
    IData/*31:0*/ __PVT__ctx_pc;
    VlWide<8>/*255:0*/ __PVT__init_data;

    // INTERNAL VARIABLES
    Vtb_gpu_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_top_tb_gpu_top(Vtb_gpu_top__Syms* symsp, const char* v__name);
    ~Vtb_gpu_top_tb_gpu_top();
    VL_UNCOPYABLE(Vtb_gpu_top_tb_gpu_top);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
