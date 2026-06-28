// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_core.h for the primary calling header

#ifndef VERILATED_VVECTOR_CORE_VECTOR_REGFILE__N8_H_
#define VERILATED_VVECTOR_CORE_VECTOR_REGFILE__N8_H_  // guard

#include "verilated.h"


class Vvector_core__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_core_vector_regfile__N8 final : public VerilatedModule {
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
    VlUnpacked<VlWide<8>/*255:0*/, 8> regs;

    // INTERNAL VARIABLES
    Vvector_core__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_core_vector_regfile__N8(Vvector_core__Syms* symsp, const char* v__name);
    ~Vvector_core_vector_regfile__N8();
    VL_UNCOPYABLE(Vvector_core_vector_regfile__N8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
