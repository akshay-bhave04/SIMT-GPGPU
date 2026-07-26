// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_exec.h for the primary calling header

#ifndef VERILATED_VTB_GPU_EXEC_VECTOR_REGFILE_H_
#define VERILATED_VTB_GPU_EXEC_VECTOR_REGFILE_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_gpu_exec__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_exec_vector_regfile final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rs1,4,0);
    VL_IN8(__PVT__rs2,4,0);
    VL_IN8(__PVT__rd,4,0);
    VL_IN8(__PVT__we,0,0);
    VL_INW(__PVT__rd_data,255,0,8);
    VL_OUTW(__PVT__rs1_data,255,0,8);
    VL_OUTW(__PVT__rs2_data,255,0,8);
    VlUnpacked<VlWide<8>/*255:0*/, 32> regs;

    // INTERNAL VARIABLES
    Vtb_gpu_exec__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_exec_vector_regfile(Vtb_gpu_exec__Syms* symsp, const char* v__name);
    ~Vtb_gpu_exec_vector_regfile();
    VL_UNCOPYABLE(Vtb_gpu_exec_vector_regfile);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
