// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp_gpu_top.h"

VL_INLINE_OPT void Vtb_gpu_multiwarp_gpu_top___nba_sequent__TOP__tb_gpu_multiwarp__dut__1(Vtb_gpu_multiwarp_gpu_top* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_gpu_multiwarp_gpu_top___nba_sequent__TOP__tb_gpu_multiwarp__dut__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__active_warp = vlSelfRef.__Vdly__active_warp;
    vlSelfRef.__PVT__pc_out = vlSelfRef.__PVT__context_table__DOT__pc_mem
        [vlSelfRef.__PVT__active_warp];
}
