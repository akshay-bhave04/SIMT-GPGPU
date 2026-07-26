// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_processor.h for the primary calling header

#ifndef VERILATED_VVECTOR_PROCESSOR_VECTOR_PROCESSOR_H_
#define VERILATED_VVECTOR_PROCESSOR_VECTOR_PROCESSOR_H_  // guard

#include "verilated.h"
class Vvector_processor_warp_register_bank__L8_W20_N8;


class Vvector_processor__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_processor_vector_processor final : public VerilatedModule {
  public:
    // CELLS
    Vvector_processor_warp_register_bank__L8_W20_N8* reg_bank;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(start,0,0);
    VL_IN8(active_mask,7,0);
    VL_IN8(warp_id,1,0);
    VL_IN8(we_init,0,0);
    VL_IN8(init_addr,2,0);
    VL_IN8(use_external_pc,0,0);
    CData/*2:0*/ __PVT__rf_rd;
    CData/*0:0*/ __PVT__rf_we;
    CData/*3:0*/ __PVT__core__DOT__alu_op;
    VL_INW(init_data,255,0,8);
    VL_IN(external_pc,31,0);
    VL_OUT(pc,31,0);
    VL_OUT(next_pc,31,0);
    VL_OUT(current_instruction,31,0);
    VL_OUTW(debug_v0,255,0,8);
    VL_OUTW(debug_v1,255,0,8);
    VL_OUTW(debug_v2,255,0,8);
    VL_OUTW(debug_v3,255,0,8);
    VlWide<8>/*255:0*/ __PVT__rf_wdata;
    IData/*31:0*/ __PVT__internal_pc;
    VlWide<8>/*255:0*/ core__DOT____Vcellout__lane_mask__masked_data;
    VlUnpacked<IData/*31:0*/, 256> __PVT__imem__DOT__mem;

    // INTERNAL VARIABLES
    Vvector_processor__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_processor_vector_processor(Vvector_processor__Syms* symsp, const char* v__name);
    ~Vvector_processor_vector_processor();
    VL_UNCOPYABLE(Vvector_processor_vector_processor);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
