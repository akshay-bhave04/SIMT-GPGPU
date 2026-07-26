// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_exec.h for the primary calling header

#ifndef VERILATED_VTB_GPU_EXEC_GPU_TOP__N20_H_
#define VERILATED_VTB_GPU_EXEC_GPU_TOP__N20_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_exec_vector_processor__N20;


class Vtb_gpu_exec__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_exec_gpu_top__N20 final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_exec_vector_processor__N20* processor;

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
    VL_IN8(__PVT__init_addr,4,0);
    VL_OUT8(__PVT__active_warp,1,0);
    VL_IN(__PVT__ctx_pc,31,0);
    VL_INW(__PVT__init_data,255,0,8);
    VL_OUT(__PVT__current_pc,31,0);
    VL_OUT(__PVT__instruction,31,0);
    VL_OUTW(__PVT__debug_v0,255,0,8);
    VL_OUTW(__PVT__debug_v1,255,0,8);
    VL_OUTW(__PVT__debug_v2,255,0,8);
    VL_OUTW(__PVT__debug_v3,255,0,8);
    IData/*31:0*/ __PVT__pc_out;
    VlUnpacked<IData/*31:0*/, 4> __PVT__context_table__DOT__pc_mem;
    VlUnpacked<CData/*7:0*/, 4> __PVT__context_table__DOT__active_mask_mem;

    // INTERNAL VARIABLES
    Vtb_gpu_exec__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_exec_gpu_top__N20(Vtb_gpu_exec__Syms* symsp, const char* v__name);
    ~Vtb_gpu_exec_gpu_top__N20();
    VL_UNCOPYABLE(Vtb_gpu_exec_gpu_top__N20);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
