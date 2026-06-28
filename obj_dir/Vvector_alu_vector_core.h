// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_alu.h for the primary calling header

#ifndef VERILATED_VVECTOR_ALU_VECTOR_CORE_H_
#define VERILATED_VVECTOR_ALU_VECTOR_CORE_H_  // guard

#include "verilated.h"
class Vvector_alu_vector_regfile;


class Vvector_alu__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_alu_vector_core final : public VerilatedModule {
  public:
    // CELLS
    Vvector_alu_vector_regfile* vrf;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(we_init,0,0);
    VL_IN8(init_addr,2,0);
    CData/*0:0*/ __PVT__vector_write;
    CData/*3:0*/ __PVT__alu_op;
    VL_IN(instr,31,0);
    VL_INW(init_data,255,0,8);
    VL_OUTW(debug_v0,255,0,8);
    VL_OUTW(debug_v1,255,0,8);
    VL_OUTW(debug_v2,255,0,8);
    VL_OUTW(debug_v3,255,0,8);
    VlWide<8>/*255:0*/ __PVT__alu_result;

    // INTERNAL VARIABLES
    Vvector_alu__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_alu_vector_core(Vvector_alu__Syms* symsp, const char* v__name);
    ~Vvector_alu_vector_core();
    VL_UNCOPYABLE(Vvector_alu_vector_core);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
