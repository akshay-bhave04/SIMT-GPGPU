// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_top.h for the primary calling header

#include "Vtb_gpu_top__pch.h"
#include "Vtb_gpu_top__Syms.h"
#include "Vtb_gpu_top_vector_regfile__N8.h"

VL_INLINE_OPT void Vtb_gpu_top_vector_regfile__N8___ico_sequent__TOP__tb_gpu_top__dut__processor__core__vrf__0(Vtb_gpu_top_vector_regfile__N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_gpu_top_vector_regfile__N8___ico_sequent__TOP__tb_gpu_top__dut__processor__core__vrf__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__rs1_data[0U] = vlSelfRef.regs[
        (7U & (vlSymsp->TOP__tb_gpu_top__dut__processor.__PVT__current_instruction 
               >> 0xfU))][0U];
    vlSelfRef.__PVT__rs1_data[1U] = vlSelfRef.regs[
        (7U & (vlSymsp->TOP__tb_gpu_top__dut__processor.__PVT__current_instruction 
               >> 0xfU))][1U];
    vlSelfRef.__PVT__rs1_data[2U] = vlSelfRef.regs[
        (7U & (vlSymsp->TOP__tb_gpu_top__dut__processor.__PVT__current_instruction 
               >> 0xfU))][2U];
    vlSelfRef.__PVT__rs1_data[3U] = vlSelfRef.regs[
        (7U & (vlSymsp->TOP__tb_gpu_top__dut__processor.__PVT__current_instruction 
               >> 0xfU))][3U];
    vlSelfRef.__PVT__rs1_data[4U] = vlSelfRef.regs[
        (7U & (vlSymsp->TOP__tb_gpu_top__dut__processor.__PVT__current_instruction 
               >> 0xfU))][4U];
    vlSelfRef.__PVT__rs1_data[5U] = vlSelfRef.regs[
        (7U & (vlSymsp->TOP__tb_gpu_top__dut__processor.__PVT__current_instruction 
               >> 0xfU))][5U];
    vlSelfRef.__PVT__rs1_data[6U] = vlSelfRef.regs[
        (7U & (vlSymsp->TOP__tb_gpu_top__dut__processor.__PVT__current_instruction 
               >> 0xfU))][6U];
    vlSelfRef.__PVT__rs1_data[7U] = vlSelfRef.regs[
        (7U & (vlSymsp->TOP__tb_gpu_top__dut__processor.__PVT__current_instruction 
               >> 0xfU))][7U];
}

VL_INLINE_OPT void Vtb_gpu_top_vector_regfile__N8___nba_sequent__TOP__tb_gpu_top__dut__processor__core__vrf__0(Vtb_gpu_top_vector_regfile__N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_gpu_top_vector_regfile__N8___nba_sequent__TOP__tb_gpu_top__dut__processor__core__vrf__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<8>/*255:0*/ __VdlyVal__regs__v0;
    VL_ZERO_W(256, __VdlyVal__regs__v0);
    CData/*2:0*/ __VdlyDim0__regs__v0;
    __VdlyDim0__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__regs__v0;
    __VdlySet__regs__v0 = 0;
    // Body
    __VdlySet__regs__v0 = 0U;
    if (((IData)(vlSymsp->TOP__tb_gpu_top__dut__processor__core.__PVT__vector_write) 
         | (IData)(vlSymsp->TOP__tb_gpu_top.__PVT__we_init))) {
        if (vlSymsp->TOP__tb_gpu_top.__PVT__we_init) {
            __VdlyVal__regs__v0[0U] = vlSymsp->TOP__tb_gpu_top.__PVT__init_data[0U];
            __VdlyVal__regs__v0[1U] = vlSymsp->TOP__tb_gpu_top.__PVT__init_data[1U];
            __VdlyVal__regs__v0[2U] = vlSymsp->TOP__tb_gpu_top.__PVT__init_data[2U];
            __VdlyVal__regs__v0[3U] = vlSymsp->TOP__tb_gpu_top.__PVT__init_data[3U];
            __VdlyVal__regs__v0[4U] = vlSymsp->TOP__tb_gpu_top.__PVT__init_data[4U];
            __VdlyVal__regs__v0[5U] = vlSymsp->TOP__tb_gpu_top.__PVT__init_data[5U];
            __VdlyVal__regs__v0[6U] = vlSymsp->TOP__tb_gpu_top.__PVT__init_data[6U];
            __VdlyVal__regs__v0[7U] = vlSymsp->TOP__tb_gpu_top.__PVT__init_data[7U];
            __VdlyDim0__regs__v0 = (7U & (IData)(vlSymsp->TOP__tb_gpu_top.__PVT__init_addr));
        } else {
            __VdlyVal__regs__v0[0U] = vlSymsp->TOP__tb_gpu_top__dut__processor__core.__Vcellout__lane_mask__masked_data[0U];
            __VdlyVal__regs__v0[1U] = vlSymsp->TOP__tb_gpu_top__dut__processor__core.__Vcellout__lane_mask__masked_data[1U];
            __VdlyVal__regs__v0[2U] = vlSymsp->TOP__tb_gpu_top__dut__processor__core.__Vcellout__lane_mask__masked_data[2U];
            __VdlyVal__regs__v0[3U] = vlSymsp->TOP__tb_gpu_top__dut__processor__core.__Vcellout__lane_mask__masked_data[3U];
            __VdlyVal__regs__v0[4U] = vlSymsp->TOP__tb_gpu_top__dut__processor__core.__Vcellout__lane_mask__masked_data[4U];
            __VdlyVal__regs__v0[5U] = vlSymsp->TOP__tb_gpu_top__dut__processor__core.__Vcellout__lane_mask__masked_data[5U];
            __VdlyVal__regs__v0[6U] = vlSymsp->TOP__tb_gpu_top__dut__processor__core.__Vcellout__lane_mask__masked_data[6U];
            __VdlyVal__regs__v0[7U] = vlSymsp->TOP__tb_gpu_top__dut__processor__core.__Vcellout__lane_mask__masked_data[7U];
            __VdlyDim0__regs__v0 = (7U & (vlSymsp->TOP__tb_gpu_top__dut__processor.__PVT__current_instruction 
                                          >> 7U));
        }
        __VdlySet__regs__v0 = 1U;
    }
    if (__VdlySet__regs__v0) {
        vlSelfRef.regs[__VdlyDim0__regs__v0][0U] = 
            __VdlyVal__regs__v0[0U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][1U] = 
            __VdlyVal__regs__v0[1U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][2U] = 
            __VdlyVal__regs__v0[2U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][3U] = 
            __VdlyVal__regs__v0[3U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][4U] = 
            __VdlyVal__regs__v0[4U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][5U] = 
            __VdlyVal__regs__v0[5U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][6U] = 
            __VdlyVal__regs__v0[6U];
        vlSelfRef.regs[__VdlyDim0__regs__v0][7U] = 
            __VdlyVal__regs__v0[7U];
    }
}
