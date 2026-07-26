// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp__Syms.h"
#include "Vtb_gpu_multiwarp_tb_gpu_multiwarp.h"

VL_ATTR_COLD void Vtb_gpu_multiwarp_tb_gpu_multiwarp___eval_initial__TOP__tb_gpu_multiwarp(Vtb_gpu_multiwarp_tb_gpu_multiwarp* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_gpu_multiwarp_tb_gpu_multiwarp___eval_initial__TOP__tb_gpu_multiwarp\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<5>/*159:0*/ __Vtemp_1;
    // Body
    vlSelfRef.__PVT__warp0_v0[0U] = 0x11110000U;
    vlSelfRef.__PVT__warp1_v0[0U] = 0x22220000U;
    vlSelfRef.__PVT__warp2_v0[0U] = 0x33330000U;
    vlSelfRef.__PVT__warp3_v0[0U] = 0x44440000U;
    vlSelfRef.__PVT__warp0_v0[1U] = 0x11110001U;
    vlSelfRef.__PVT__warp1_v0[1U] = 0x22220001U;
    vlSelfRef.__PVT__warp2_v0[1U] = 0x33330001U;
    vlSelfRef.__PVT__warp3_v0[1U] = 0x44440001U;
    vlSelfRef.__PVT__warp0_v0[2U] = 0x11110002U;
    vlSelfRef.__PVT__warp1_v0[2U] = 0x22220002U;
    vlSelfRef.__PVT__warp2_v0[2U] = 0x33330002U;
    vlSelfRef.__PVT__warp3_v0[2U] = 0x44440002U;
    vlSelfRef.__PVT__warp0_v0[3U] = 0x11110003U;
    vlSelfRef.__PVT__warp1_v0[3U] = 0x22220003U;
    vlSelfRef.__PVT__warp2_v0[3U] = 0x33330003U;
    vlSelfRef.__PVT__warp3_v0[3U] = 0x44440003U;
    vlSelfRef.__PVT__warp0_v0[4U] = 0x11110004U;
    vlSelfRef.__PVT__warp1_v0[4U] = 0x22220004U;
    vlSelfRef.__PVT__warp2_v0[4U] = 0x33330004U;
    vlSelfRef.__PVT__warp3_v0[4U] = 0x44440004U;
    vlSelfRef.__PVT__warp0_v0[5U] = 0x11110005U;
    vlSelfRef.__PVT__warp1_v0[5U] = 0x22220005U;
    vlSelfRef.__PVT__warp2_v0[5U] = 0x33330005U;
    vlSelfRef.__PVT__warp3_v0[5U] = 0x44440005U;
    vlSelfRef.__PVT__warp0_v0[6U] = 0x11110006U;
    vlSelfRef.__PVT__warp1_v0[6U] = 0x22220006U;
    vlSelfRef.__PVT__warp2_v0[6U] = 0x33330006U;
    vlSelfRef.__PVT__warp3_v0[6U] = 0x44440006U;
    vlSelfRef.__PVT__warp0_v0[7U] = 0x11110007U;
    vlSelfRef.__PVT__warp1_v0[7U] = 0x22220007U;
    vlSelfRef.__PVT__warp2_v0[7U] = 0x33330007U;
    vlSelfRef.__PVT__warp3_v0[7U] = 0x44440007U;
    vlSelfRef.__PVT__i = 8U;
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x77617270U;
    __Vtemp_1[2U] = 0x756c7469U;
    __Vtemp_1[3U] = 0x70755f6dU;
    __Vtemp_1[4U] = 0x67U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(5, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
}
