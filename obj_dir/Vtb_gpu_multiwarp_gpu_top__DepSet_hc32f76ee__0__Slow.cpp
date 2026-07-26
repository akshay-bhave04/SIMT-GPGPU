// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp__Syms.h"
#include "Vtb_gpu_multiwarp_gpu_top.h"

VL_ATTR_COLD void Vtb_gpu_multiwarp_gpu_top___stl_sequent__TOP__tb_gpu_multiwarp__dut__0(Vtb_gpu_multiwarp_gpu_top* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_gpu_multiwarp_gpu_top___stl_sequent__TOP__tb_gpu_multiwarp__dut__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__warp_id 
        = vlSelfRef.__PVT__active_warp;
    vlSelfRef.__PVT__pc_out = vlSelfRef.__PVT__context_table__DOT__pc_mem
        [vlSelfRef.__PVT__active_warp];
}
