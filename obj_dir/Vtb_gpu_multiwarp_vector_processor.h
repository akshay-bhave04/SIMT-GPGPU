// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_multiwarp.h for the primary calling header

#ifndef VERILATED_VTB_GPU_MULTIWARP_VECTOR_PROCESSOR_H_
#define VERILATED_VTB_GPU_MULTIWARP_VECTOR_PROCESSOR_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8;


class Vtb_gpu_multiwarp__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_multiwarp_vector_processor final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8* reg_bank;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__start,0,0);
    VL_IN8(__PVT__active_mask,7,0);
    VL_IN8(__PVT__warp_id,1,0);
    VL_IN8(__PVT__we_init,0,0);
    VL_IN8(__PVT__init_addr,2,0);
    VL_IN8(__PVT__use_external_pc,0,0);
    CData/*2:0*/ __PVT__rf_rd;
    CData/*0:0*/ __PVT__rf_we;
    CData/*0:0*/ __PVT__core__DOT__vector_enable;
    CData/*0:0*/ __PVT__core__DOT__vector_write;
    CData/*3:0*/ __PVT__core__DOT__alu_op;
    CData/*6:0*/ __PVT__core__DOT__decoder__DOT__opcode;
    CData/*2:0*/ __PVT__core__DOT__decoder__DOT__funct3;
    VL_INW(__PVT__init_data,255,0,8);
    VL_IN(__PVT__external_pc,31,0);
    VL_OUT(__PVT__pc,31,0);
    VL_OUT(__PVT__next_pc,31,0);
    VL_OUT(__PVT__current_instruction,31,0);
    VL_OUTW(__PVT__debug_v0,255,0,8);
    VL_OUTW(__PVT__debug_v1,255,0,8);
    VL_OUTW(__PVT__debug_v2,255,0,8);
    VL_OUTW(__PVT__debug_v3,255,0,8);
    VlWide<8>/*255:0*/ __PVT__rf_wdata;
    IData/*31:0*/ __PVT__internal_pc;
    IData/*31:0*/ __PVT__imem__DOT__unnamedblk1__DOT__i;
    VlWide<8>/*255:0*/ __PVT__core__DOT__alu_result;
    VlWide<8>/*255:0*/ core__DOT____Vcellout__lane_mask__masked_data;
    VlUnpacked<IData/*31:0*/, 256> __PVT__imem__DOT__mem;

    // INTERNAL VARIABLES
    Vtb_gpu_multiwarp__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_multiwarp_vector_processor(Vtb_gpu_multiwarp__Syms* symsp, const char* v__name);
    ~Vtb_gpu_multiwarp_vector_processor();
    VL_UNCOPYABLE(Vtb_gpu_multiwarp_vector_processor);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
