// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp_vector_regfile__N8.h"

extern const VlWide<8>/*255:0*/ Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT void Vtb_gpu_multiwarp_vector_regfile__N8___eval_initial__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf(Vtb_gpu_multiwarp_vector_regfile__N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_gpu_multiwarp_vector_regfile__N8___eval_initial__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.regs[0U][0U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.regs[0U][1U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.regs[0U][2U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.regs[0U][3U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.regs[0U][4U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.regs[0U][5U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.regs[0U][6U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.regs[0U][7U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.regs[1U][0U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.regs[1U][1U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.regs[1U][2U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.regs[1U][3U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.regs[1U][4U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.regs[1U][5U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.regs[1U][6U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.regs[1U][7U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.regs[2U][0U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.regs[2U][1U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.regs[2U][2U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.regs[2U][3U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.regs[2U][4U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.regs[2U][5U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.regs[2U][6U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.regs[2U][7U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.regs[3U][0U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.regs[3U][1U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.regs[3U][2U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.regs[3U][3U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.regs[3U][4U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.regs[3U][5U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.regs[3U][6U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.regs[3U][7U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.regs[4U][0U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.regs[4U][1U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.regs[4U][2U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.regs[4U][3U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.regs[4U][4U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.regs[4U][5U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.regs[4U][6U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.regs[4U][7U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.regs[5U][0U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.regs[5U][1U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.regs[5U][2U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.regs[5U][3U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.regs[5U][4U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.regs[5U][5U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.regs[5U][6U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.regs[5U][7U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.regs[6U][0U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.regs[6U][1U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.regs[6U][2U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.regs[6U][3U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.regs[6U][4U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.regs[6U][5U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.regs[6U][6U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.regs[6U][7U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.regs[7U][0U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.regs[7U][1U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.regs[7U][2U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.regs[7U][3U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.regs[7U][4U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.regs[7U][5U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.regs[7U][6U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.regs[7U][7U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.__PVT__i = 8U;
}
