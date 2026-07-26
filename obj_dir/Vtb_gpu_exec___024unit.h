// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_gpu_exec.h for the primary calling header

#ifndef VERILATED_VTB_GPU_EXEC___024UNIT_H_
#define VERILATED_VTB_GPU_EXEC___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_gpu_exec__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_gpu_exec___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_gpu_exec__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_gpu_exec___024unit(Vtb_gpu_exec__Syms* symsp, const char* v__name);
    ~Vtb_gpu_exec___024unit();
    VL_UNCOPYABLE(Vtb_gpu_exec___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
