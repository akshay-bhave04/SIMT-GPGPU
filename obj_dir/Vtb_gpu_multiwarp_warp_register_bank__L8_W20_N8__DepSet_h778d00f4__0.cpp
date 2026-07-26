// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8.h"

VL_INLINE_OPT void Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8___act_comb__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__0(Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8___act_comb__TOP__tb_gpu_multiwarp__dut__processor__reg_bank__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.rs2_data[0U] = vlSelfRef.rs2_data_w[vlSelfRef.warp_id][0U];
    vlSelfRef.rs2_data[1U] = vlSelfRef.rs2_data_w[vlSelfRef.warp_id][1U];
    vlSelfRef.rs2_data[2U] = vlSelfRef.rs2_data_w[vlSelfRef.warp_id][2U];
    vlSelfRef.rs2_data[3U] = vlSelfRef.rs2_data_w[vlSelfRef.warp_id][3U];
    vlSelfRef.rs2_data[4U] = vlSelfRef.rs2_data_w[vlSelfRef.warp_id][4U];
    vlSelfRef.rs2_data[5U] = vlSelfRef.rs2_data_w[vlSelfRef.warp_id][5U];
    vlSelfRef.rs2_data[6U] = vlSelfRef.rs2_data_w[vlSelfRef.warp_id][6U];
    vlSelfRef.rs2_data[7U] = vlSelfRef.rs2_data_w[vlSelfRef.warp_id][7U];
    vlSelfRef.rs1_data[0U] = vlSelfRef.rs1_data_w[vlSelfRef.warp_id][0U];
    vlSelfRef.rs1_data[1U] = vlSelfRef.rs1_data_w[vlSelfRef.warp_id][1U];
    vlSelfRef.rs1_data[2U] = vlSelfRef.rs1_data_w[vlSelfRef.warp_id][2U];
    vlSelfRef.rs1_data[3U] = vlSelfRef.rs1_data_w[vlSelfRef.warp_id][3U];
    vlSelfRef.rs1_data[4U] = vlSelfRef.rs1_data_w[vlSelfRef.warp_id][4U];
    vlSelfRef.rs1_data[5U] = vlSelfRef.rs1_data_w[vlSelfRef.warp_id][5U];
    vlSelfRef.rs1_data[6U] = vlSelfRef.rs1_data_w[vlSelfRef.warp_id][6U];
    vlSelfRef.rs1_data[7U] = vlSelfRef.rs1_data_w[vlSelfRef.warp_id][7U];
}
