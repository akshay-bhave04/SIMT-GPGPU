// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_top.h for the primary calling header

#include "Vtb_gpu_top__pch.h"
#include "Vtb_gpu_top__Syms.h"
#include "Vtb_gpu_top_vector_processor.h"

VL_INLINE_OPT void Vtb_gpu_top_vector_processor___nba_sequent__TOP__tb_gpu_top__dut__processor__0(Vtb_gpu_top_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_top_vector_processor___nba_sequent__TOP__tb_gpu_top__dut__processor__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__current_instruction = vlSelfRef.__PVT__imem__DOT__mem
        [(0xffU & (vlSymsp->TOP__tb_gpu_top__dut.__PVT__context_table__DOT__pc_mem
                   [vlSymsp->TOP__tb_gpu_top__dut.__PVT__active_warp] 
                   >> 2U))];
}
