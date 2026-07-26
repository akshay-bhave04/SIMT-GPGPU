// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_exec.h for the primary calling header

#include "Vtb_gpu_exec__pch.h"
#include "Vtb_gpu_exec__Syms.h"
#include "Vtb_gpu_exec_warp_register_bank__L8_W20_N20.h"

VL_INLINE_OPT void Vtb_gpu_exec_warp_register_bank__L8_W20_N20___ico_sequent__TOP__tb_gpu_exec__dut__processor__reg_bank__0(Vtb_gpu_exec_warp_register_bank__L8_W20_N20* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_exec__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_gpu_exec_warp_register_bank__L8_W20_N20___ico_sequent__TOP__tb_gpu_exec__dut__processor__reg_bank__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__rs2_data_w[0U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][0U];
    vlSelfRef.__PVT__rs2_data_w[0U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][1U];
    vlSelfRef.__PVT__rs2_data_w[0U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][2U];
    vlSelfRef.__PVT__rs2_data_w[0U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][3U];
    vlSelfRef.__PVT__rs2_data_w[0U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][4U];
    vlSelfRef.__PVT__rs2_data_w[0U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][5U];
    vlSelfRef.__PVT__rs2_data_w[0U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][6U];
    vlSelfRef.__PVT__rs2_data_w[0U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][7U];
    vlSelfRef.__PVT__rs2_data_w[1U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][0U];
    vlSelfRef.__PVT__rs2_data_w[1U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][1U];
    vlSelfRef.__PVT__rs2_data_w[1U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][2U];
    vlSelfRef.__PVT__rs2_data_w[1U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][3U];
    vlSelfRef.__PVT__rs2_data_w[1U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][4U];
    vlSelfRef.__PVT__rs2_data_w[1U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][5U];
    vlSelfRef.__PVT__rs2_data_w[1U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][6U];
    vlSelfRef.__PVT__rs2_data_w[1U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][7U];
    vlSelfRef.__PVT__rs2_data_w[2U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][0U];
    vlSelfRef.__PVT__rs2_data_w[2U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][1U];
    vlSelfRef.__PVT__rs2_data_w[2U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][2U];
    vlSelfRef.__PVT__rs2_data_w[2U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][3U];
    vlSelfRef.__PVT__rs2_data_w[2U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][4U];
    vlSelfRef.__PVT__rs2_data_w[2U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][5U];
    vlSelfRef.__PVT__rs2_data_w[2U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][6U];
    vlSelfRef.__PVT__rs2_data_w[2U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][7U];
    vlSelfRef.__PVT__rs2_data_w[3U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][0U];
    vlSelfRef.__PVT__rs2_data_w[3U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][1U];
    vlSelfRef.__PVT__rs2_data_w[3U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][2U];
    vlSelfRef.__PVT__rs2_data_w[3U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][3U];
    vlSelfRef.__PVT__rs2_data_w[3U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][4U];
    vlSelfRef.__PVT__rs2_data_w[3U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][5U];
    vlSelfRef.__PVT__rs2_data_w[3U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][6U];
    vlSelfRef.__PVT__rs2_data_w[3U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][7U];
    vlSelfRef.__PVT__rs1_data_w[0U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][0U];
    vlSelfRef.__PVT__rs1_data_w[0U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][1U];
    vlSelfRef.__PVT__rs1_data_w[0U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][2U];
    vlSelfRef.__PVT__rs1_data_w[0U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][3U];
    vlSelfRef.__PVT__rs1_data_w[0U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][4U];
    vlSelfRef.__PVT__rs1_data_w[0U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][5U];
    vlSelfRef.__PVT__rs1_data_w[0U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][6U];
    vlSelfRef.__PVT__rs1_data_w[0U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][7U];
    vlSelfRef.__PVT__rs1_data_w[1U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][0U];
    vlSelfRef.__PVT__rs1_data_w[1U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][1U];
    vlSelfRef.__PVT__rs1_data_w[1U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][2U];
    vlSelfRef.__PVT__rs1_data_w[1U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][3U];
    vlSelfRef.__PVT__rs1_data_w[1U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][4U];
    vlSelfRef.__PVT__rs1_data_w[1U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][5U];
    vlSelfRef.__PVT__rs1_data_w[1U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][6U];
    vlSelfRef.__PVT__rs1_data_w[1U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][7U];
    vlSelfRef.__PVT__rs1_data_w[2U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][0U];
    vlSelfRef.__PVT__rs1_data_w[2U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][1U];
    vlSelfRef.__PVT__rs1_data_w[2U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][2U];
    vlSelfRef.__PVT__rs1_data_w[2U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][3U];
    vlSelfRef.__PVT__rs1_data_w[2U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][4U];
    vlSelfRef.__PVT__rs1_data_w[2U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][5U];
    vlSelfRef.__PVT__rs1_data_w[2U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][6U];
    vlSelfRef.__PVT__rs1_data_w[2U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][7U];
    vlSelfRef.__PVT__rs1_data_w[3U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][0U];
    vlSelfRef.__PVT__rs1_data_w[3U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][1U];
    vlSelfRef.__PVT__rs1_data_w[3U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][2U];
    vlSelfRef.__PVT__rs1_data_w[3U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][3U];
    vlSelfRef.__PVT__rs1_data_w[3U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][4U];
    vlSelfRef.__PVT__rs1_data_w[3U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][5U];
    vlSelfRef.__PVT__rs1_data_w[3U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][6U];
    vlSelfRef.__PVT__rs1_data_w[3U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][7U];
    vlSelfRef.__PVT__rs1_data[0U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][0U];
    vlSelfRef.__PVT__rs1_data[1U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][1U];
    vlSelfRef.__PVT__rs1_data[2U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][2U];
    vlSelfRef.__PVT__rs1_data[3U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][3U];
    vlSelfRef.__PVT__rs1_data[4U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][4U];
    vlSelfRef.__PVT__rs1_data[5U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][5U];
    vlSelfRef.__PVT__rs1_data[6U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][6U];
    vlSelfRef.__PVT__rs1_data[7U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][7U];
}

VL_INLINE_OPT void Vtb_gpu_exec_warp_register_bank__L8_W20_N20___act_comb__TOP__tb_gpu_exec__dut__processor__reg_bank__0(Vtb_gpu_exec_warp_register_bank__L8_W20_N20* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_exec__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_gpu_exec_warp_register_bank__L8_W20_N20___act_comb__TOP__tb_gpu_exec__dut__processor__reg_bank__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__rs1_data[0U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][0U];
    vlSelfRef.__PVT__rs1_data[1U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][1U];
    vlSelfRef.__PVT__rs1_data[2U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][2U];
    vlSelfRef.__PVT__rs1_data[3U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][3U];
    vlSelfRef.__PVT__rs1_data[4U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][4U];
    vlSelfRef.__PVT__rs1_data[5U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][5U];
    vlSelfRef.__PVT__rs1_data[6U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][6U];
    vlSelfRef.__PVT__rs1_data[7U] = vlSelfRef.__PVT__rs1_data_w
        [vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id__VforceRd][7U];
}

VL_INLINE_OPT void Vtb_gpu_exec_warp_register_bank__L8_W20_N20___nba_sequent__TOP__tb_gpu_exec__dut__processor__reg_bank__0(Vtb_gpu_exec_warp_register_bank__L8_W20_N20* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_exec__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_gpu_exec_warp_register_bank__L8_W20_N20___nba_sequent__TOP__tb_gpu_exec__dut__processor__reg_bank__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__rs2_data_w[0U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][0U];
    vlSelfRef.__PVT__rs2_data_w[0U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][1U];
    vlSelfRef.__PVT__rs2_data_w[0U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][2U];
    vlSelfRef.__PVT__rs2_data_w[0U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][3U];
    vlSelfRef.__PVT__rs2_data_w[0U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][4U];
    vlSelfRef.__PVT__rs2_data_w[0U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][5U];
    vlSelfRef.__PVT__rs2_data_w[0U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][6U];
    vlSelfRef.__PVT__rs2_data_w[0U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][7U];
    vlSelfRef.__PVT__rs2_data_w[1U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][0U];
    vlSelfRef.__PVT__rs2_data_w[1U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][1U];
    vlSelfRef.__PVT__rs2_data_w[1U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][2U];
    vlSelfRef.__PVT__rs2_data_w[1U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][3U];
    vlSelfRef.__PVT__rs2_data_w[1U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][4U];
    vlSelfRef.__PVT__rs2_data_w[1U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][5U];
    vlSelfRef.__PVT__rs2_data_w[1U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][6U];
    vlSelfRef.__PVT__rs2_data_w[1U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][7U];
    vlSelfRef.__PVT__rs2_data_w[2U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][0U];
    vlSelfRef.__PVT__rs2_data_w[2U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][1U];
    vlSelfRef.__PVT__rs2_data_w[2U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][2U];
    vlSelfRef.__PVT__rs2_data_w[2U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][3U];
    vlSelfRef.__PVT__rs2_data_w[2U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][4U];
    vlSelfRef.__PVT__rs2_data_w[2U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][5U];
    vlSelfRef.__PVT__rs2_data_w[2U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][6U];
    vlSelfRef.__PVT__rs2_data_w[2U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][7U];
    vlSelfRef.__PVT__rs2_data_w[3U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][0U];
    vlSelfRef.__PVT__rs2_data_w[3U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][1U];
    vlSelfRef.__PVT__rs2_data_w[3U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][2U];
    vlSelfRef.__PVT__rs2_data_w[3U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][3U];
    vlSelfRef.__PVT__rs2_data_w[3U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][4U];
    vlSelfRef.__PVT__rs2_data_w[3U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][5U];
    vlSelfRef.__PVT__rs2_data_w[3U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][6U];
    vlSelfRef.__PVT__rs2_data_w[3U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0x14U))][7U];
    vlSelfRef.__PVT__rs1_data_w[0U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][0U];
    vlSelfRef.__PVT__rs1_data_w[0U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][1U];
    vlSelfRef.__PVT__rs1_data_w[0U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][2U];
    vlSelfRef.__PVT__rs1_data_w[0U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][3U];
    vlSelfRef.__PVT__rs1_data_w[0U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][4U];
    vlSelfRef.__PVT__rs1_data_w[0U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][5U];
    vlSelfRef.__PVT__rs1_data_w[0U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][6U];
    vlSelfRef.__PVT__rs1_data_w[0U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][7U];
    vlSelfRef.__PVT__rs1_data_w[1U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][0U];
    vlSelfRef.__PVT__rs1_data_w[1U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][1U];
    vlSelfRef.__PVT__rs1_data_w[1U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][2U];
    vlSelfRef.__PVT__rs1_data_w[1U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][3U];
    vlSelfRef.__PVT__rs1_data_w[1U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][4U];
    vlSelfRef.__PVT__rs1_data_w[1U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][5U];
    vlSelfRef.__PVT__rs1_data_w[1U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][6U];
    vlSelfRef.__PVT__rs1_data_w[1U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][7U];
    vlSelfRef.__PVT__rs1_data_w[2U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][0U];
    vlSelfRef.__PVT__rs1_data_w[2U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][1U];
    vlSelfRef.__PVT__rs1_data_w[2U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][2U];
    vlSelfRef.__PVT__rs1_data_w[2U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][3U];
    vlSelfRef.__PVT__rs1_data_w[2U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][4U];
    vlSelfRef.__PVT__rs1_data_w[2U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][5U];
    vlSelfRef.__PVT__rs1_data_w[2U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][6U];
    vlSelfRef.__PVT__rs1_data_w[2U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][7U];
    vlSelfRef.__PVT__rs1_data_w[3U][0U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][0U];
    vlSelfRef.__PVT__rs1_data_w[3U][1U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][1U];
    vlSelfRef.__PVT__rs1_data_w[3U][2U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][2U];
    vlSelfRef.__PVT__rs1_data_w[3U][3U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][3U];
    vlSelfRef.__PVT__rs1_data_w[3U][4U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][4U];
    vlSelfRef.__PVT__rs1_data_w[3U][5U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][5U];
    vlSelfRef.__PVT__rs1_data_w[3U][6U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][6U];
    vlSelfRef.__PVT__rs1_data_w[3U][7U] = vlSymsp->TOP__tb_gpu_exec__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
        [(0x1fU & (vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__current_instruction 
                   >> 0xfU))][7U];
}
