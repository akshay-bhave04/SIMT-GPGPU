// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_exec.h for the primary calling header

#include "Vtb_gpu_exec__pch.h"
#include "Vtb_gpu_exec__Syms.h"
#include "Vtb_gpu_exec_tb_gpu_exec.h"

VL_ATTR_COLD void Vtb_gpu_exec_tb_gpu_exec___eval_initial__TOP__tb_gpu_exec(Vtb_gpu_exec_tb_gpu_exec* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_exec__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtb_gpu_exec_tb_gpu_exec___eval_initial__TOP__tb_gpu_exec\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    vlSelfRef.__PVT__warp0_v1[0U] = 1U;
    vlSelfRef.__PVT__warp0_v2[0U] = 0xaU;
    vlSelfRef.__PVT__warp1_v1[0U] = 0x64U;
    vlSelfRef.__PVT__warp1_v2[0U] = 0xc8U;
    vlSelfRef.__PVT__warp2_v1[0U] = 0x3e8U;
    vlSelfRef.__PVT__warp2_v2[0U] = 0x7d0U;
    vlSelfRef.__PVT__warp3_v1[0U] = 0xbb8U;
    vlSelfRef.__PVT__warp3_v2[0U] = 0xfa0U;
    vlSelfRef.__PVT__warp0_v1[1U] = 2U;
    vlSelfRef.__PVT__warp0_v2[1U] = 0x14U;
    vlSelfRef.__PVT__warp1_v1[1U] = 0x65U;
    vlSelfRef.__PVT__warp1_v2[1U] = 0xc9U;
    vlSelfRef.__PVT__warp2_v1[1U] = 0x3e9U;
    vlSelfRef.__PVT__warp2_v2[1U] = 0x7d1U;
    vlSelfRef.__PVT__warp3_v1[1U] = 0xbb9U;
    vlSelfRef.__PVT__warp3_v2[1U] = 0xfa1U;
    vlSelfRef.__PVT__warp0_v1[2U] = 3U;
    vlSelfRef.__PVT__warp0_v2[2U] = 0x1eU;
    vlSelfRef.__PVT__warp1_v1[2U] = 0x66U;
    vlSelfRef.__PVT__warp1_v2[2U] = 0xcaU;
    vlSelfRef.__PVT__warp2_v1[2U] = 0x3eaU;
    vlSelfRef.__PVT__warp2_v2[2U] = 0x7d2U;
    vlSelfRef.__PVT__warp3_v1[2U] = 0xbbaU;
    vlSelfRef.__PVT__warp3_v2[2U] = 0xfa2U;
    vlSelfRef.__PVT__warp0_v1[3U] = 4U;
    vlSelfRef.__PVT__warp0_v2[3U] = 0x28U;
    vlSelfRef.__PVT__warp1_v1[3U] = 0x67U;
    vlSelfRef.__PVT__warp1_v2[3U] = 0xcbU;
    vlSelfRef.__PVT__warp2_v1[3U] = 0x3ebU;
    vlSelfRef.__PVT__warp2_v2[3U] = 0x7d3U;
    vlSelfRef.__PVT__warp3_v1[3U] = 0xbbbU;
    vlSelfRef.__PVT__warp3_v2[3U] = 0xfa3U;
    vlSelfRef.__PVT__warp0_v1[4U] = 5U;
    vlSelfRef.__PVT__warp0_v2[4U] = 0x32U;
    vlSelfRef.__PVT__warp1_v1[4U] = 0x68U;
    vlSelfRef.__PVT__warp1_v2[4U] = 0xccU;
    vlSelfRef.__PVT__warp2_v1[4U] = 0x3ecU;
    vlSelfRef.__PVT__warp2_v2[4U] = 0x7d4U;
    vlSelfRef.__PVT__warp3_v1[4U] = 0xbbcU;
    vlSelfRef.__PVT__warp3_v2[4U] = 0xfa4U;
    vlSelfRef.__PVT__warp0_v1[5U] = 6U;
    vlSelfRef.__PVT__warp0_v2[5U] = 0x3cU;
    vlSelfRef.__PVT__warp1_v1[5U] = 0x69U;
    vlSelfRef.__PVT__warp1_v2[5U] = 0xcdU;
    vlSelfRef.__PVT__warp2_v1[5U] = 0x3edU;
    vlSelfRef.__PVT__warp2_v2[5U] = 0x7d5U;
    vlSelfRef.__PVT__warp3_v1[5U] = 0xbbdU;
    vlSelfRef.__PVT__warp3_v2[5U] = 0xfa5U;
    vlSelfRef.__PVT__warp0_v1[6U] = 7U;
    vlSelfRef.__PVT__warp0_v2[6U] = 0x46U;
    vlSelfRef.__PVT__warp1_v1[6U] = 0x6aU;
    vlSelfRef.__PVT__warp1_v2[6U] = 0xceU;
    vlSelfRef.__PVT__warp2_v1[6U] = 0x3eeU;
    vlSelfRef.__PVT__warp2_v2[6U] = 0x7d6U;
    vlSelfRef.__PVT__warp3_v1[6U] = 0xbbeU;
    vlSelfRef.__PVT__warp3_v2[6U] = 0xfa6U;
    vlSelfRef.__PVT__warp0_v1[7U] = 8U;
    vlSelfRef.__PVT__warp0_v2[7U] = 0x50U;
    vlSelfRef.__PVT__warp1_v1[7U] = 0x6bU;
    vlSelfRef.__PVT__warp1_v2[7U] = 0xcfU;
    vlSelfRef.__PVT__warp2_v1[7U] = 0x3efU;
    vlSelfRef.__PVT__warp2_v2[7U] = 0x7d7U;
    vlSelfRef.__PVT__warp3_v1[7U] = 0xbbfU;
    vlSelfRef.__PVT__warp3_v2[7U] = 0xfa7U;
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x65786563U;
    __Vtemp_1[2U] = 0x6770755fU;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(3, __Vtemp_1));
    VL_PRINTF_MT("-Info: tests/gpu/tb_gpu_exec.sv:228: $dumpvar ignored, as Verilated without --trace\n");
}
