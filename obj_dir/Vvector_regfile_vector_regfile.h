// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_regfile.h for the primary calling header

#ifndef VERILATED_VVECTOR_REGFILE_VECTOR_REGFILE_H_
#define VERILATED_VVECTOR_REGFILE_VECTOR_REGFILE_H_  // guard

#include "verilated.h"


class Vvector_regfile__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_regfile_vector_regfile final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rs1,4,0);
    VL_IN8(rs2,4,0);
    VL_IN8(rd,4,0);
    VL_IN8(we,0,0);
    VL_INW(rd_data,255,0,8);
    VL_OUTW(rs1_data,255,0,8);
    VL_OUTW(rs2_data,255,0,8);
    VlUnpacked<VlWide<8>/*255:0*/, 32> regs;

    // INTERNAL VARIABLES
    Vvector_regfile__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_regfile_vector_regfile(Vvector_regfile__Syms* symsp, const char* v__name);
    ~Vvector_regfile_vector_regfile();
    VL_UNCOPYABLE(Vvector_regfile_vector_regfile);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
