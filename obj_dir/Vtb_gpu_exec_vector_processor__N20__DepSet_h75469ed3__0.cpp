// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_exec.h for the primary calling header

#include "Vtb_gpu_exec__pch.h"
#include "Vtb_gpu_exec_vector_processor__N20.h"

VL_INLINE_OPT void Vtb_gpu_exec_vector_processor__N20___eval_initial__TOP__tb_gpu_exec__dut__processor(Vtb_gpu_exec_vector_processor__N20* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_exec__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_exec_vector_processor__N20___eval_initial__TOP__tb_gpu_exec__dut__processor\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __PVT__imem__DOT__unnamedblk1__DOT__i;
    __PVT__imem__DOT__unnamedblk1__DOT__i = 0;
    // Body
    vlSelfRef.__PVT__imem__DOT__mem[0U] = 0x2081dbU;
    vlSelfRef.__PVT__imem__DOT__mem[1U] = 0x11925bU;
    vlSelfRef.__PVT__imem__DOT__mem[2U] = 0x1252dbU;
    vlSelfRef.__PVT__imem__DOT__mem[3U] = 0x22c35bU;
    vlSelfRef.__PVT__imem__DOT__mem[4U] = 0x1323dbU;
    __PVT__imem__DOT__unnamedblk1__DOT__i = 5U;
    while (VL_GTS_III(32, 0x100U, __PVT__imem__DOT__unnamedblk1__DOT__i)) {
        vlSelfRef.__PVT__imem__DOT__mem[(0xffU & __PVT__imem__DOT__unnamedblk1__DOT__i)] = 0U;
        __PVT__imem__DOT__unnamedblk1__DOT__i = ((IData)(1U) 
                                                 + __PVT__imem__DOT__unnamedblk1__DOT__i);
    }
    vlSelfRef.__PVT__warp_id__VforceEn = 0U;
}
