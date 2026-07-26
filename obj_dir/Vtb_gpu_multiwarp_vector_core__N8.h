// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_multiwarp.h for the primary calling header

#ifndef VERILATED_VTB_GPU_MULTIWARP_VECTOR_CORE__N8_H_
#define VERILATED_VTB_GPU_MULTIWARP_VECTOR_CORE__N8_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_gpu_multiwarp_vector_regfile__N8;


class Vtb_gpu_multiwarp__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_multiwarp_vector_core__N8 final : public VerilatedModule {
  public:
    // CELLS
    Vtb_gpu_multiwarp_vector_regfile__N8* vrf;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__we_init,0,0);
    VL_IN8(__PVT__init_addr,2,0);
    VL_IN8(__PVT__active_mask,7,0);
    CData/*0:0*/ __PVT__vector_write;
    CData/*3:0*/ __PVT__alu_op;
    VL_IN(__PVT__instr,31,0);
    VL_INW(__PVT__init_data,255,0,8);
    VL_OUTW(__PVT__debug_v0,255,0,8);
    VL_OUTW(__PVT__debug_v1,255,0,8);
    VL_OUTW(__PVT__debug_v2,255,0,8);
    VL_OUTW(__PVT__debug_v3,255,0,8);
    VlWide<8>/*255:0*/ __Vcellout__lane_mask__masked_data;

    // INTERNAL VARIABLES
    Vtb_gpu_multiwarp__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_multiwarp_vector_core__N8(Vtb_gpu_multiwarp__Syms* symsp, const char* v__name);
    ~Vtb_gpu_multiwarp_vector_core__N8();
    VL_UNCOPYABLE(Vtb_gpu_multiwarp_vector_core__N8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
