// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_warp_context.h for the primary calling header

#include "Vtb_warp_context__pch.h"
#include "Vtb_warp_context__Syms.h"
#include "Vtb_warp_context___024root.h"

VL_ATTR_COLD void Vtb_warp_context___024root___eval_initial__TOP(Vtb_warp_context___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context___024root___eval_initial__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x74657874U;
    __Vtemp_1[2U] = 0x5f636f6eU;
    __Vtemp_1[3U] = 0x77617270U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    VL_PRINTF_MT("-Info: tests/gpu/tb_warp_context.sv:80: $dumpvar ignored, as Verilated without --trace\n");
}
