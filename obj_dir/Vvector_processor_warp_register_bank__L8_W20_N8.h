// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_processor.h for the primary calling header

#ifndef VERILATED_VVECTOR_PROCESSOR_WARP_REGISTER_BANK__L8_W20_N8_H_
#define VERILATED_VVECTOR_PROCESSOR_WARP_REGISTER_BANK__L8_W20_N8_H_  // guard

#include "verilated.h"
class Vvector_processor_vector_regfile__N8;


class Vvector_processor__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_processor_warp_register_bank__L8_W20_N8 final : public VerilatedModule {
  public:
    // CELLS
    Vvector_processor_vector_regfile__N8* WARP_RF__BRA__0__KET____DOT__rf;
    Vvector_processor_vector_regfile__N8* WARP_RF__BRA__1__KET____DOT__rf;
    Vvector_processor_vector_regfile__N8* WARP_RF__BRA__2__KET____DOT__rf;
    Vvector_processor_vector_regfile__N8* WARP_RF__BRA__3__KET____DOT__rf;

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
    Vvector_processor__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_processor_warp_register_bank__L8_W20_N8(Vvector_processor__Syms* symsp, const char* v__name);
    ~Vvector_processor_warp_register_bank__L8_W20_N8();
    VL_UNCOPYABLE(Vvector_processor_warp_register_bank__L8_W20_N8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
