// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_processor.h for the primary calling header

#ifndef VERILATED_VVECTOR_PROCESSOR_VECTOR_CORE__N8_H_
#define VERILATED_VVECTOR_PROCESSOR_VECTOR_CORE__N8_H_  // guard

#include "verilated.h"
class Vvector_processor_vector_regfile__N8;


class Vvector_processor__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_processor_vector_core__N8 final : public VerilatedModule {
  public:
    // CELLS
    Vvector_processor_vector_regfile__N8* vrf;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__we_init,0,0);
    VL_IN8(__PVT__init_addr,2,0);
    CData/*0:0*/ __PVT__vector_write;
    CData/*3:0*/ __PVT__alu_op;
    VL_IN(__PVT__instr,31,0);
    VL_INW(__PVT__init_data,255,0,8);
    VL_OUTW(__PVT__debug_v0,255,0,8);
    VL_OUTW(__PVT__debug_v1,255,0,8);
    VL_OUTW(__PVT__debug_v2,255,0,8);
    VL_OUTW(__PVT__debug_v3,255,0,8);
    VlWide<8>/*255:0*/ __PVT__alu_result;

    // INTERNAL VARIABLES
    Vvector_processor__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_processor_vector_core__N8(Vvector_processor__Syms* symsp, const char* v__name);
    ~Vvector_processor_vector_core__N8();
    VL_UNCOPYABLE(Vvector_processor_vector_core__N8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
