// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_multiwarp.h for the primary calling header

#ifndef VERILATED_VTB_GPU_MULTIWARP_VECTOR_REGFILE__N8_H_
#define VERILATED_VTB_GPU_MULTIWARP_VECTOR_REGFILE__N8_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_gpu_multiwarp__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_multiwarp_vector_regfile__N8 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rs1,2,0);
    VL_IN8(__PVT__rs2,2,0);
    VL_IN8(__PVT__rd,2,0);
    VL_IN8(__PVT__we,0,0);
    VL_INW(__PVT__rd_data,255,0,8);
    VL_OUTW(__PVT__rs1_data,255,0,8);
    VL_OUTW(__PVT__rs2_data,255,0,8);
    IData/*31:0*/ __PVT__i;
    VlUnpacked<VlWide<8>/*255:0*/, 8> regs;

    // INTERNAL VARIABLES
    Vtb_gpu_multiwarp__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_multiwarp_vector_regfile__N8(Vtb_gpu_multiwarp__Syms* symsp, const char* v__name);
    ~Vtb_gpu_multiwarp_vector_regfile__N8();
    VL_UNCOPYABLE(Vtb_gpu_multiwarp_vector_regfile__N8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
