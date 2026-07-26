// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_exec.h for the primary calling header

#ifndef VERILATED_VTB_GPU_EXEC_VECTOR_PROCESSOR__N20_H_
#define VERILATED_VTB_GPU_EXEC_VECTOR_PROCESSOR__N20_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_exec_warp_register_bank__L8_W20_N20;


class Vtb_gpu_exec__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_exec_vector_processor__N20 final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_exec_warp_register_bank__L8_W20_N20* reg_bank;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__start,0,0);
    VL_IN8(__PVT__active_mask,7,0);
    VL_IN8(__PVT__warp_id,1,0);
    CData/*1:0*/ __PVT__warp_id__VforceRd;
    CData/*1:0*/ __PVT__warp_id__VforceEn;
    CData/*1:0*/ __PVT__warp_id__VforceVal;
    VL_IN8(__PVT__we_init,0,0);
    VL_IN8(__PVT__init_addr,4,0);
    VL_IN8(__PVT__use_external_pc,0,0);
    VL_OUT8(__PVT__dbg_rf_rs1,4,0);
    VL_OUT8(__PVT__dbg_rf_rs2,4,0);
    VL_OUT8(__PVT__dbg_rf_rd,4,0);
    VL_OUT8(__PVT__dbg_rf_we,0,0);
    CData/*0:0*/ __PVT__core__DOT__vector_write;
    CData/*3:0*/ __PVT__core__DOT__alu_op;
    VL_INW(__PVT__init_data,255,0,8);
    VL_IN(__PVT__external_pc,31,0);
    VL_OUT(__PVT__pc,31,0);
    VL_OUT(__PVT__next_pc,31,0);
    VL_OUT(__PVT__current_instruction,31,0);
    VL_OUTW(__PVT__debug_v0,255,0,8);
    VL_OUTW(__PVT__debug_v1,255,0,8);
    VL_OUTW(__PVT__debug_v2,255,0,8);
    VL_OUTW(__PVT__debug_v3,255,0,8);
    VL_OUTW(__PVT__dbg_rf_wdata,255,0,8);
    IData/*31:0*/ __PVT__internal_pc;
    VlWide<8>/*255:0*/ core__DOT____Vcellout__lane_mask__masked_data;
    VlUnpacked<IData/*31:0*/, 256> __PVT__imem__DOT__mem;

    // INTERNAL VARIABLES
    Vtb_gpu_exec__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_exec_vector_processor__N20(Vtb_gpu_exec__Syms* symsp, const char* v__name);
    ~Vtb_gpu_exec_vector_processor__N20();
    VL_UNCOPYABLE(Vtb_gpu_exec_vector_processor__N20);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
