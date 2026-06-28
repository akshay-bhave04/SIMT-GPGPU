// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_processor.h for the primary calling header

#ifndef VERILATED_VVECTOR_PROCESSOR_VECTOR_PROCESSOR_H_
#define VERILATED_VVECTOR_PROCESSOR_VECTOR_PROCESSOR_H_  // guard

#include "verilated.h"
class Vvector_processor_vector_core__N8;


class Vvector_processor__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_processor_vector_processor final : public VerilatedModule {
  public:
    // CELLS
    Vvector_processor_vector_core__N8* core;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(start,0,0);
    VL_IN8(we_init,0,0);
    VL_IN8(init_addr,2,0);
    VL_INW(init_data,255,0,8);
    VL_OUT(pc,31,0);
    VL_OUT(current_instruction,31,0);
    VL_OUTW(debug_v0,255,0,8);
    VL_OUTW(debug_v1,255,0,8);
    VL_OUTW(debug_v2,255,0,8);
    VL_OUTW(debug_v3,255,0,8);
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
