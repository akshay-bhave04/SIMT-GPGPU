// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_exec.h for the primary calling header

#ifndef VERILATED_VTB_GPU_EXEC_TB_GPU_EXEC_H_
#define VERILATED_VTB_GPU_EXEC_TB_GPU_EXEC_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_exec_gpu_top__N20;


class Vtb_gpu_exec__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_exec_tb_gpu_exec final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_exec_gpu_top__N20* dut;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__clk;
    CData/*0:0*/ __PVT__rst;
    CData/*0:0*/ __PVT__schedule_enable;
    CData/*0:0*/ __PVT__ctx_write_enable;
    CData/*1:0*/ __PVT__ctx_write_warp;
    CData/*7:0*/ __PVT__ctx_active_mask;
    CData/*0:0*/ __PVT__start;
    CData/*0:0*/ __PVT__we_init;
    CData/*4:0*/ __PVT__init_addr;
    IData/*31:0*/ __PVT__ctx_pc;
    VlWide<8>/*255:0*/ __PVT__init_data;
    VlWide<8>/*255:0*/ __PVT__warp0_v1;
    VlWide<8>/*255:0*/ __PVT__warp0_v2;
    VlWide<8>/*255:0*/ __PVT__warp1_v1;
    VlWide<8>/*255:0*/ __PVT__warp1_v2;
    VlWide<8>/*255:0*/ __PVT__warp2_v1;
    VlWide<8>/*255:0*/ __PVT__warp2_v2;
    VlWide<8>/*255:0*/ __PVT__warp3_v1;
    VlWide<8>/*255:0*/ __PVT__warp3_v2;

    // INTERNAL VARIABLES
    Vtb_gpu_exec__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_exec_tb_gpu_exec(Vtb_gpu_exec__Syms* symsp, const char* v__name);
    ~Vtb_gpu_exec_tb_gpu_exec();
    VL_UNCOPYABLE(Vtb_gpu_exec_tb_gpu_exec);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
