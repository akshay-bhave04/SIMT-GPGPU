// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vvector_regfile.h for the primary calling header

#ifndef VERILATED_VVECTOR_REGFILE___024ROOT_H_
#define VERILATED_VVECTOR_REGFILE___024ROOT_H_  // guard

#include "verilated.h"
class Vvector_regfile_vector_regfile;


class Vvector_regfile__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vvector_regfile___024root final : public VerilatedModule {
  public:
    // CELLS
    Vvector_regfile_vector_regfile* vector_regfile;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rs1,4,0);
    VL_IN8(rs2,4,0);
    VL_IN8(rd,4,0);
    VL_IN8(we,0,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    VL_INW(rd_data,255,0,8);
    VL_OUTW(rs1_data,255,0,8);
    VL_OUTW(rs2_data,255,0,8);
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vvector_regfile__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vvector_regfile___024root(Vvector_regfile__Syms* symsp, const char* v__name);
    ~Vvector_regfile___024root();
    VL_UNCOPYABLE(Vvector_regfile___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
