// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_multiwarp.h for the primary calling header

#ifndef VERILATED_VTB_GPU_MULTIWARP_WARP_REGISTER_BANK__L8_W20_N8_H_
#define VERILATED_VTB_GPU_MULTIWARP_WARP_REGISTER_BANK__L8_W20_N8_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_multiwarp_vector_regfile__N8;


class Vtb_gpu_multiwarp__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8 final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_multiwarp_vector_regfile__N8* WARP_RF__BRA__0__KET____DOT__rf;
    Vtb_gpu_multiwarp_vector_regfile__N8* WARP_RF__BRA__1__KET____DOT__rf;
    Vtb_gpu_multiwarp_vector_regfile__N8* WARP_RF__BRA__2__KET____DOT__rf;
    Vtb_gpu_multiwarp_vector_regfile__N8* WARP_RF__BRA__3__KET____DOT__rf;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__warp_id,1,0);
    VL_IN8(__PVT__rs1,2,0);
    VL_IN8(__PVT__rs2,2,0);
    VL_IN8(__PVT__rd,2,0);
    VL_IN8(__PVT__we,0,0);
    VL_INW(__PVT__rd_data,255,0,8);
    VL_OUTW(__PVT__rs1_data,255,0,8);
    VL_OUTW(__PVT__rs2_data,255,0,8);
    VL_OUTW(__PVT__debug_v0,255,0,8);
    VL_OUTW(__PVT__debug_v1,255,0,8);
    VL_OUTW(__PVT__debug_v2,255,0,8);
    VL_OUTW(__PVT__debug_v3,255,0,8);
    VlUnpacked<VlWide<8>/*255:0*/, 4> __PVT__rs1_data_w;
    VlUnpacked<VlWide<8>/*255:0*/, 4> __PVT__rs2_data_w;

    // INTERNAL VARIABLES
    Vtb_gpu_multiwarp__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8(Vtb_gpu_multiwarp__Syms* symsp, const char* v__name);
    ~Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8();
    VL_UNCOPYABLE(Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
