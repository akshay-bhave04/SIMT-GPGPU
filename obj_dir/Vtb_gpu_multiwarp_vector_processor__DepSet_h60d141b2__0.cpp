// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp_vector_processor.h"

VL_INLINE_OPT void Vtb_gpu_multiwarp_vector_processor___eval_initial__TOP__tb_gpu_multiwarp__dut__processor(Vtb_gpu_multiwarp_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_multiwarp_vector_processor___eval_initial__TOP__tb_gpu_multiwarp__dut__processor\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__imem__DOT__mem[0U] = 0x2081dbU;
    vlSelfRef.__PVT__imem__DOT__mem[1U] = 0x11925bU;
    vlSelfRef.__PVT__imem__DOT__mem[2U] = 0x1252dbU;
    vlSelfRef.__PVT__imem__DOT__mem[3U] = 0x22c35bU;
    vlSelfRef.__PVT__imem__DOT__mem[4U] = 0x1323dbU;
    vlSelfRef.__PVT__imem__DOT__unnamedblk1__DOT__i = 5U;
    while (VL_GTS_III(32, 0x100U, vlSelfRef.__PVT__imem__DOT__unnamedblk1__DOT__i)) {
        vlSelfRef.__PVT__imem__DOT__mem[(0xffU & vlSelfRef.__PVT__imem__DOT__unnamedblk1__DOT__i)] = 0U;
        vlSelfRef.__PVT__imem__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelfRef.__PVT__imem__DOT__unnamedblk1__DOT__i);
    }
}
