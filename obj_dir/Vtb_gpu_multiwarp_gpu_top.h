// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_multiwarp.h for the primary calling header

#ifndef VERILATED_VTB_GPU_MULTIWARP_GPU_TOP_H_
#define VERILATED_VTB_GPU_MULTIWARP_GPU_TOP_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_multiwarp_vector_processor;


class Vtb_gpu_multiwarp__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_multiwarp_gpu_top final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_multiwarp_vector_processor* processor;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__schedule_enable,0,0);
    VL_IN8(__PVT__ctx_write_enable,0,0);
    VL_IN8(__PVT__ctx_write_warp,1,0);
    VL_IN8(__PVT__ctx_valid,0,0);
    VL_IN8(__PVT__ctx_halted,0,0);
    VL_IN8(__PVT__ctx_active_mask,7,0);
    VL_IN8(__PVT__start,0,0);
    VL_IN8(__PVT__we_init,0,0);
    VL_IN8(__PVT__init_addr,2,0);
    VL_OUT8(__PVT__active_warp,1,0);
    CData/*1:0*/ __Vdly__active_warp;
    VL_IN(__PVT__ctx_pc,31,0);
    VL_INW(__PVT__init_data,255,0,8);
    VL_OUT(__PVT__current_pc,31,0);
    VL_OUT(__PVT__instruction,31,0);
    VL_OUTW(__PVT__debug_v0,255,0,8);
    VL_OUTW(__PVT__debug_v1,255,0,8);
    VL_OUTW(__PVT__debug_v2,255,0,8);
    VL_OUTW(__PVT__debug_v3,255,0,8);
    IData/*31:0*/ __PVT__pc_out;
    IData/*31:0*/ __PVT__context_table__DOT__i;
    VlUnpacked<CData/*0:0*/, 4> __PVT__context_table__DOT__valid_mem;
    VlUnpacked<CData/*0:0*/, 4> __PVT__context_table__DOT__halted_mem;
    VlUnpacked<IData/*31:0*/, 4> __PVT__context_table__DOT__pc_mem;
    VlUnpacked<CData/*7:0*/, 4> __PVT__context_table__DOT__active_mask_mem;

    // INTERNAL VARIABLES
    Vtb_gpu_multiwarp__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_multiwarp_gpu_top(Vtb_gpu_multiwarp__Syms* symsp, const char* v__name);
    ~Vtb_gpu_multiwarp_gpu_top();
    VL_UNCOPYABLE(Vtb_gpu_multiwarp_gpu_top);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
