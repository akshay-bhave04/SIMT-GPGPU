// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp__Syms.h"
#include "Vtb_gpu_multiwarp_vector_processor.h"

extern const VlWide<8>/*255:0*/ Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT void Vtb_gpu_multiwarp_vector_processor___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_multiwarp_vector_processor___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__core__DOT__alu_result[0U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.__PVT__core__DOT__alu_result[1U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.__PVT__core__DOT__alu_result[2U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.__PVT__core__DOT__alu_result[3U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.__PVT__core__DOT__alu_result[4U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.__PVT__core__DOT__alu_result[5U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.__PVT__core__DOT__alu_result[6U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.__PVT__core__DOT__alu_result[7U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[7U];
    if ((8U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        vlSelfRef.__PVT__core__DOT__alu_result[0U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[1U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[2U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[3U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[4U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[5U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[6U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[7U] = 0U;
    } else if ((4U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        if ((2U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
            vlSelfRef.__PVT__core__DOT__alu_result[0U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[1U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[2U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[3U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[4U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[5U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[6U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[7U] = 0U;
        } else if ((1U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
            vlSelfRef.__PVT__core__DOT__alu_result[0U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
            vlSelfRef.__PVT__core__DOT__alu_result[1U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
            vlSelfRef.__PVT__core__DOT__alu_result[2U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
            vlSelfRef.__PVT__core__DOT__alu_result[3U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
            vlSelfRef.__PVT__core__DOT__alu_result[4U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
            vlSelfRef.__PVT__core__DOT__alu_result[5U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
            vlSelfRef.__PVT__core__DOT__alu_result[6U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
            vlSelfRef.__PVT__core__DOT__alu_result[7U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
        } else {
            vlSelfRef.__PVT__core__DOT__alu_result[0U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
            vlSelfRef.__PVT__core__DOT__alu_result[1U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
            vlSelfRef.__PVT__core__DOT__alu_result[2U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
            vlSelfRef.__PVT__core__DOT__alu_result[3U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
            vlSelfRef.__PVT__core__DOT__alu_result[4U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
            vlSelfRef.__PVT__core__DOT__alu_result[5U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
            vlSelfRef.__PVT__core__DOT__alu_result[6U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
            vlSelfRef.__PVT__core__DOT__alu_result[7U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
        }
    } else if ((2U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        if ((1U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
            vlSelfRef.__PVT__core__DOT__alu_result[0U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
            vlSelfRef.__PVT__core__DOT__alu_result[1U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
            vlSelfRef.__PVT__core__DOT__alu_result[2U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
            vlSelfRef.__PVT__core__DOT__alu_result[3U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
            vlSelfRef.__PVT__core__DOT__alu_result[4U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
            vlSelfRef.__PVT__core__DOT__alu_result[5U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
            vlSelfRef.__PVT__core__DOT__alu_result[6U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
            vlSelfRef.__PVT__core__DOT__alu_result[7U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
        } else {
            vlSelfRef.__PVT__core__DOT__alu_result[0U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
            vlSelfRef.__PVT__core__DOT__alu_result[1U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
            vlSelfRef.__PVT__core__DOT__alu_result[2U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
            vlSelfRef.__PVT__core__DOT__alu_result[3U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
            vlSelfRef.__PVT__core__DOT__alu_result[4U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
            vlSelfRef.__PVT__core__DOT__alu_result[5U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
            vlSelfRef.__PVT__core__DOT__alu_result[6U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
            vlSelfRef.__PVT__core__DOT__alu_result[7U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
        }
    } else if ((1U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        vlSelfRef.__PVT__core__DOT__alu_result[0U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
        vlSelfRef.__PVT__core__DOT__alu_result[1U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
        vlSelfRef.__PVT__core__DOT__alu_result[2U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
        vlSelfRef.__PVT__core__DOT__alu_result[3U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
        vlSelfRef.__PVT__core__DOT__alu_result[4U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
        vlSelfRef.__PVT__core__DOT__alu_result[5U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
        vlSelfRef.__PVT__core__DOT__alu_result[6U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
        vlSelfRef.__PVT__core__DOT__alu_result[7U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
    } else {
        vlSelfRef.__PVT__core__DOT__alu_result[0U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
        vlSelfRef.__PVT__core__DOT__alu_result[1U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
        vlSelfRef.__PVT__core__DOT__alu_result[2U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
        vlSelfRef.__PVT__core__DOT__alu_result[3U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
        vlSelfRef.__PVT__core__DOT__alu_result[4U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
        vlSelfRef.__PVT__core__DOT__alu_result[5U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
        vlSelfRef.__PVT__core__DOT__alu_result[6U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
        vlSelfRef.__PVT__core__DOT__alu_result[7U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
    }
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[0U] 
        = ((1U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[0U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[1U] 
        = ((2U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[1U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[2U] 
        = ((4U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[2U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[3U] 
        = ((8U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[3U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[4U] 
        = ((0x10U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[4U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[5U] 
        = ((0x20U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[5U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[6U] 
        = ((0x40U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[6U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[7U] 
        = ((0x80U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[7U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U]);
    if (vlSymsp->TOP__tb_gpu_multiwarp.__PVT__we_init) {
        vlSelfRef.__PVT__rf_wdata[0U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[0U];
        vlSelfRef.__PVT__rf_wdata[1U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[1U];
        vlSelfRef.__PVT__rf_wdata[2U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[2U];
        vlSelfRef.__PVT__rf_wdata[3U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[3U];
        vlSelfRef.__PVT__rf_wdata[4U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[4U];
        vlSelfRef.__PVT__rf_wdata[5U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[5U];
        vlSelfRef.__PVT__rf_wdata[6U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[6U];
        vlSelfRef.__PVT__rf_wdata[7U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[7U];
    } else {
        vlSelfRef.__PVT__rf_wdata[0U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[0U];
        vlSelfRef.__PVT__rf_wdata[1U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[1U];
        vlSelfRef.__PVT__rf_wdata[2U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[2U];
        vlSelfRef.__PVT__rf_wdata[3U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[3U];
        vlSelfRef.__PVT__rf_wdata[4U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[4U];
        vlSelfRef.__PVT__rf_wdata[5U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[5U];
        vlSelfRef.__PVT__rf_wdata[6U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[6U];
        vlSelfRef.__PVT__rf_wdata[7U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[7U];
    }
}

VL_INLINE_OPT void Vtb_gpu_multiwarp_vector_processor___act_comb__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_multiwarp_vector_processor___act_comb__TOP__tb_gpu_multiwarp__dut__processor__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__rf_we = ((IData)(vlSelfRef.__PVT__core__DOT__vector_write) 
                              | (IData)(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__we_init));
    if (vlSymsp->TOP__tb_gpu_multiwarp.__PVT__we_init) {
        vlSelfRef.__PVT__rf_rd = (7U & (IData)(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_addr));
        vlSelfRef.__PVT__rf_wdata[0U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[0U];
        vlSelfRef.__PVT__rf_wdata[1U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[1U];
        vlSelfRef.__PVT__rf_wdata[2U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[2U];
        vlSelfRef.__PVT__rf_wdata[3U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[3U];
        vlSelfRef.__PVT__rf_wdata[4U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[4U];
        vlSelfRef.__PVT__rf_wdata[5U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[5U];
        vlSelfRef.__PVT__rf_wdata[6U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[6U];
        vlSelfRef.__PVT__rf_wdata[7U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[7U];
    } else {
        vlSelfRef.__PVT__rf_rd = (7U & (vlSelfRef.__PVT__current_instruction 
                                        >> 7U));
        vlSelfRef.__PVT__rf_wdata[0U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[0U];
        vlSelfRef.__PVT__rf_wdata[1U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[1U];
        vlSelfRef.__PVT__rf_wdata[2U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[2U];
        vlSelfRef.__PVT__rf_wdata[3U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[3U];
        vlSelfRef.__PVT__rf_wdata[4U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[4U];
        vlSelfRef.__PVT__rf_wdata[5U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[5U];
        vlSelfRef.__PVT__rf_wdata[6U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[6U];
        vlSelfRef.__PVT__rf_wdata[7U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[7U];
    }
}

VL_INLINE_OPT void Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vdly__internal_pc;
    __Vdly__internal_pc = 0;
    // Body
    __Vdly__internal_pc = vlSelfRef.__PVT__internal_pc;
    if (vlSymsp->TOP__tb_gpu_multiwarp.__PVT__rst) {
        __Vdly__internal_pc = 0U;
    } else if (vlSymsp->TOP__tb_gpu_multiwarp.__PVT__start) {
        __Vdly__internal_pc = ((IData)(4U) + vlSelfRef.__PVT__internal_pc);
    }
    vlSelfRef.__PVT__internal_pc = __Vdly__internal_pc;
}

VL_INLINE_OPT void Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__1(Vtb_gpu_multiwarp_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__current_instruction = vlSelfRef.__PVT__imem__DOT__mem
        [(0xffU & (vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__pc_out 
                   >> 2U))];
    vlSelfRef.__PVT__core__DOT__decoder__DOT__opcode 
        = (0x7fU & vlSelfRef.__PVT__current_instruction);
    vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3 
        = (7U & (vlSelfRef.__PVT__current_instruction 
                 >> 0xcU));
    vlSelfRef.__PVT__core__DOT__vector_enable = 0U;
    vlSelfRef.__PVT__core__DOT__vector_write = 0U;
    vlSelfRef.__PVT__core__DOT__alu_op = 0U;
    if ((0x5bU == (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__opcode))) {
        vlSelfRef.__PVT__core__DOT__vector_enable = 1U;
        vlSelfRef.__PVT__core__DOT__vector_write = 1U;
        if ((4U & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))) {
            if ((2U & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))) {
                vlSelfRef.__PVT__core__DOT__vector_enable = 0U;
                vlSelfRef.__PVT__core__DOT__vector_write = 0U;
                vlSelfRef.__PVT__core__DOT__alu_op = 0U;
            } else {
                vlSelfRef.__PVT__core__DOT__alu_op 
                    = ((1U & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))
                        ? 5U : 4U);
            }
        } else {
            vlSelfRef.__PVT__core__DOT__alu_op = ((2U 
                                                   & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))
                                                    ? 3U
                                                    : 2U)
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelfRef.__PVT__core__DOT__decoder__DOT__funct3))
                                                    ? 1U
                                                    : 0U));
        }
    }
}

VL_INLINE_OPT void Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__2(Vtb_gpu_multiwarp_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_multiwarp_vector_processor___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__core__DOT__alu_result[0U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.__PVT__core__DOT__alu_result[1U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.__PVT__core__DOT__alu_result[2U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.__PVT__core__DOT__alu_result[3U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.__PVT__core__DOT__alu_result[4U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.__PVT__core__DOT__alu_result[5U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.__PVT__core__DOT__alu_result[6U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.__PVT__core__DOT__alu_result[7U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[7U];
    if ((8U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        vlSelfRef.__PVT__core__DOT__alu_result[0U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[1U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[2U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[3U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[4U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[5U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[6U] = 0U;
        vlSelfRef.__PVT__core__DOT__alu_result[7U] = 0U;
    } else if ((4U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        if ((2U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
            vlSelfRef.__PVT__core__DOT__alu_result[0U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[1U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[2U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[3U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[4U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[5U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[6U] = 0U;
            vlSelfRef.__PVT__core__DOT__alu_result[7U] = 0U;
        } else if ((1U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
            vlSelfRef.__PVT__core__DOT__alu_result[0U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
            vlSelfRef.__PVT__core__DOT__alu_result[1U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
            vlSelfRef.__PVT__core__DOT__alu_result[2U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
            vlSelfRef.__PVT__core__DOT__alu_result[3U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
            vlSelfRef.__PVT__core__DOT__alu_result[4U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
            vlSelfRef.__PVT__core__DOT__alu_result[5U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
            vlSelfRef.__PVT__core__DOT__alu_result[6U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
            vlSelfRef.__PVT__core__DOT__alu_result[7U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
                   * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
        } else {
            vlSelfRef.__PVT__core__DOT__alu_result[0U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
            vlSelfRef.__PVT__core__DOT__alu_result[1U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
            vlSelfRef.__PVT__core__DOT__alu_result[2U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
            vlSelfRef.__PVT__core__DOT__alu_result[3U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
            vlSelfRef.__PVT__core__DOT__alu_result[4U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
            vlSelfRef.__PVT__core__DOT__alu_result[5U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
            vlSelfRef.__PVT__core__DOT__alu_result[6U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
            vlSelfRef.__PVT__core__DOT__alu_result[7U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
                   ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
        }
    } else if ((2U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        if ((1U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
            vlSelfRef.__PVT__core__DOT__alu_result[0U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
            vlSelfRef.__PVT__core__DOT__alu_result[1U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
            vlSelfRef.__PVT__core__DOT__alu_result[2U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
            vlSelfRef.__PVT__core__DOT__alu_result[3U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
            vlSelfRef.__PVT__core__DOT__alu_result[4U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
            vlSelfRef.__PVT__core__DOT__alu_result[5U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
            vlSelfRef.__PVT__core__DOT__alu_result[6U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
            vlSelfRef.__PVT__core__DOT__alu_result[7U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
                   | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
        } else {
            vlSelfRef.__PVT__core__DOT__alu_result[0U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
            vlSelfRef.__PVT__core__DOT__alu_result[1U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
            vlSelfRef.__PVT__core__DOT__alu_result[2U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
            vlSelfRef.__PVT__core__DOT__alu_result[3U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
            vlSelfRef.__PVT__core__DOT__alu_result[4U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
            vlSelfRef.__PVT__core__DOT__alu_result[5U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
            vlSelfRef.__PVT__core__DOT__alu_result[6U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
            vlSelfRef.__PVT__core__DOT__alu_result[7U] 
                = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
                   & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                   [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
        }
    } else if ((1U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        vlSelfRef.__PVT__core__DOT__alu_result[0U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
        vlSelfRef.__PVT__core__DOT__alu_result[1U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
        vlSelfRef.__PVT__core__DOT__alu_result[2U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
        vlSelfRef.__PVT__core__DOT__alu_result[3U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
        vlSelfRef.__PVT__core__DOT__alu_result[4U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
        vlSelfRef.__PVT__core__DOT__alu_result[5U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
        vlSelfRef.__PVT__core__DOT__alu_result[6U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
        vlSelfRef.__PVT__core__DOT__alu_result[7U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
               - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
    } else {
        vlSelfRef.__PVT__core__DOT__alu_result[0U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][0U]);
        vlSelfRef.__PVT__core__DOT__alu_result[1U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][1U]);
        vlSelfRef.__PVT__core__DOT__alu_result[2U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][2U]);
        vlSelfRef.__PVT__core__DOT__alu_result[3U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][3U]);
        vlSelfRef.__PVT__core__DOT__alu_result[4U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][4U]);
        vlSelfRef.__PVT__core__DOT__alu_result[5U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][5U]);
        vlSelfRef.__PVT__core__DOT__alu_result[6U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][6U]);
        vlSelfRef.__PVT__core__DOT__alu_result[7U] 
            = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U] 
               + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp][7U]);
    }
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[0U] 
        = ((1U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[0U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[1U] 
        = ((2U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[1U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[2U] 
        = ((4U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[2U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[3U] 
        = ((8U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[3U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[4U] 
        = ((0x10U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[4U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[5U] 
        = ((0x20U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[5U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[6U] 
        = ((0x40U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[6U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U]);
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[7U] 
        = ((0x80U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? vlSelfRef.__PVT__core__DOT__alu_result[7U]
            : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U]);
}

VL_INLINE_OPT void Vtb_gpu_multiwarp_vector_processor___nba_comb__TOP__tb_gpu_multiwarp__dut__processor__0(Vtb_gpu_multiwarp_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_multiwarp_vector_processor___nba_comb__TOP__tb_gpu_multiwarp__dut__processor__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSymsp->TOP__tb_gpu_multiwarp.__PVT__we_init) {
        vlSelfRef.__PVT__rf_rd = (7U & (IData)(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_addr));
        vlSelfRef.__PVT__rf_wdata[0U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[0U];
        vlSelfRef.__PVT__rf_wdata[1U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[1U];
        vlSelfRef.__PVT__rf_wdata[2U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[2U];
        vlSelfRef.__PVT__rf_wdata[3U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[3U];
        vlSelfRef.__PVT__rf_wdata[4U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[4U];
        vlSelfRef.__PVT__rf_wdata[5U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[5U];
        vlSelfRef.__PVT__rf_wdata[6U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[6U];
        vlSelfRef.__PVT__rf_wdata[7U] = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data[7U];
    } else {
        vlSelfRef.__PVT__rf_rd = (7U & (vlSelfRef.__PVT__current_instruction 
                                        >> 7U));
        vlSelfRef.__PVT__rf_wdata[0U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[0U];
        vlSelfRef.__PVT__rf_wdata[1U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[1U];
        vlSelfRef.__PVT__rf_wdata[2U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[2U];
        vlSelfRef.__PVT__rf_wdata[3U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[3U];
        vlSelfRef.__PVT__rf_wdata[4U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[4U];
        vlSelfRef.__PVT__rf_wdata[5U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[5U];
        vlSelfRef.__PVT__rf_wdata[6U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[6U];
        vlSelfRef.__PVT__rf_wdata[7U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[7U];
    }
    vlSelfRef.__PVT__rf_we = ((IData)(vlSelfRef.__PVT__core__DOT__vector_write) 
                              | (IData)(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__we_init));
}
