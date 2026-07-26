// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp__Syms.h"
#include "Vtb_gpu_multiwarp_gpu_top.h"

VL_INLINE_OPT void Vtb_gpu_multiwarp_gpu_top___nba_sequent__TOP__tb_gpu_multiwarp__dut__0(Vtb_gpu_multiwarp_gpu_top* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_gpu_multiwarp_gpu_top___nba_sequent__TOP__tb_gpu_multiwarp__dut__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VdlySet__context_table__DOT__valid_mem__v0;
    __VdlySet__context_table__DOT__valid_mem__v0 = 0;
    CData/*0:0*/ __VdlyVal__context_table__DOT__valid_mem__v4;
    __VdlyVal__context_table__DOT__valid_mem__v4 = 0;
    CData/*1:0*/ __VdlyDim0__context_table__DOT__valid_mem__v4;
    __VdlyDim0__context_table__DOT__valid_mem__v4 = 0;
    CData/*0:0*/ __VdlySet__context_table__DOT__valid_mem__v4;
    __VdlySet__context_table__DOT__valid_mem__v4 = 0;
    CData/*0:0*/ __VdlySet__context_table__DOT__halted_mem__v0;
    __VdlySet__context_table__DOT__halted_mem__v0 = 0;
    CData/*0:0*/ __VdlyVal__context_table__DOT__halted_mem__v4;
    __VdlyVal__context_table__DOT__halted_mem__v4 = 0;
    CData/*1:0*/ __VdlyDim0__context_table__DOT__halted_mem__v4;
    __VdlyDim0__context_table__DOT__halted_mem__v4 = 0;
    CData/*0:0*/ __VdlySet__context_table__DOT__halted_mem__v4;
    __VdlySet__context_table__DOT__halted_mem__v4 = 0;
    CData/*0:0*/ __VdlySet__context_table__DOT__pc_mem__v0;
    __VdlySet__context_table__DOT__pc_mem__v0 = 0;
    IData/*31:0*/ __VdlyVal__context_table__DOT__pc_mem__v4;
    __VdlyVal__context_table__DOT__pc_mem__v4 = 0;
    CData/*1:0*/ __VdlyDim0__context_table__DOT__pc_mem__v4;
    __VdlyDim0__context_table__DOT__pc_mem__v4 = 0;
    CData/*0:0*/ __VdlySet__context_table__DOT__pc_mem__v4;
    __VdlySet__context_table__DOT__pc_mem__v4 = 0;
    IData/*31:0*/ __VdlyVal__context_table__DOT__pc_mem__v5;
    __VdlyVal__context_table__DOT__pc_mem__v5 = 0;
    CData/*1:0*/ __VdlyDim0__context_table__DOT__pc_mem__v5;
    __VdlyDim0__context_table__DOT__pc_mem__v5 = 0;
    CData/*0:0*/ __VdlySet__context_table__DOT__pc_mem__v5;
    __VdlySet__context_table__DOT__pc_mem__v5 = 0;
    CData/*0:0*/ __VdlySet__context_table__DOT__active_mask_mem__v0;
    __VdlySet__context_table__DOT__active_mask_mem__v0 = 0;
    CData/*7:0*/ __VdlyVal__context_table__DOT__active_mask_mem__v4;
    __VdlyVal__context_table__DOT__active_mask_mem__v4 = 0;
    CData/*1:0*/ __VdlyDim0__context_table__DOT__active_mask_mem__v4;
    __VdlyDim0__context_table__DOT__active_mask_mem__v4 = 0;
    CData/*0:0*/ __VdlySet__context_table__DOT__active_mask_mem__v4;
    __VdlySet__context_table__DOT__active_mask_mem__v4 = 0;
    // Body
    __VdlySet__context_table__DOT__valid_mem__v0 = 0U;
    __VdlySet__context_table__DOT__valid_mem__v4 = 0U;
    __VdlySet__context_table__DOT__halted_mem__v0 = 0U;
    __VdlySet__context_table__DOT__halted_mem__v4 = 0U;
    __VdlySet__context_table__DOT__active_mask_mem__v0 = 0U;
    __VdlySet__context_table__DOT__active_mask_mem__v4 = 0U;
    vlSelfRef.__Vdly__active_warp = vlSelfRef.__PVT__active_warp;
    __VdlySet__context_table__DOT__pc_mem__v0 = 0U;
    __VdlySet__context_table__DOT__pc_mem__v4 = 0U;
    __VdlySet__context_table__DOT__pc_mem__v5 = 0U;
    if (vlSymsp->TOP__tb_gpu_multiwarp.__PVT__rst) {
        vlSelfRef.__PVT__context_table__DOT__i = 4U;
        __VdlySet__context_table__DOT__valid_mem__v0 = 1U;
        __VdlySet__context_table__DOT__halted_mem__v0 = 1U;
        __VdlySet__context_table__DOT__active_mask_mem__v0 = 1U;
        vlSelfRef.__Vdly__active_warp = 0U;
        __VdlySet__context_table__DOT__pc_mem__v0 = 1U;
    } else {
        if (vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_write_enable) {
            __VdlyVal__context_table__DOT__valid_mem__v4 
                = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_valid;
            __VdlyDim0__context_table__DOT__valid_mem__v4 
                = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_write_warp;
            __VdlySet__context_table__DOT__valid_mem__v4 = 1U;
            __VdlyVal__context_table__DOT__halted_mem__v4 
                = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_halted;
            __VdlyDim0__context_table__DOT__halted_mem__v4 
                = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_write_warp;
            __VdlySet__context_table__DOT__halted_mem__v4 = 1U;
            __VdlyVal__context_table__DOT__active_mask_mem__v4 
                = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_active_mask;
            __VdlyDim0__context_table__DOT__active_mask_mem__v4 
                = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_write_warp;
            __VdlySet__context_table__DOT__active_mask_mem__v4 = 1U;
            __VdlyVal__context_table__DOT__pc_mem__v5 
                = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_pc;
            __VdlyDim0__context_table__DOT__pc_mem__v5 
                = vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_write_warp;
            __VdlySet__context_table__DOT__pc_mem__v5 = 1U;
        }
        if (vlSymsp->TOP__tb_gpu_multiwarp.__PVT__schedule_enable) {
            vlSelfRef.__Vdly__active_warp = ((3U == (IData)(vlSelfRef.__PVT__active_warp))
                                              ? 0U : 
                                             (3U & 
                                              ((IData)(1U) 
                                               + (IData)(vlSelfRef.__PVT__active_warp))));
        }
        if (vlSymsp->TOP__tb_gpu_multiwarp.__PVT__start) {
            __VdlyVal__context_table__DOT__pc_mem__v4 
                = ((IData)(4U) + vlSelfRef.__PVT__pc_out);
            __VdlyDim0__context_table__DOT__pc_mem__v4 
                = vlSelfRef.__PVT__active_warp;
            __VdlySet__context_table__DOT__pc_mem__v4 = 1U;
        }
    }
    if (__VdlySet__context_table__DOT__valid_mem__v0) {
        vlSelfRef.__PVT__context_table__DOT__valid_mem[0U] = 0U;
        vlSelfRef.__PVT__context_table__DOT__valid_mem[1U] = 0U;
        vlSelfRef.__PVT__context_table__DOT__valid_mem[2U] = 0U;
        vlSelfRef.__PVT__context_table__DOT__valid_mem[3U] = 0U;
    }
    if (__VdlySet__context_table__DOT__valid_mem__v4) {
        vlSelfRef.__PVT__context_table__DOT__valid_mem[__VdlyDim0__context_table__DOT__valid_mem__v4] 
            = __VdlyVal__context_table__DOT__valid_mem__v4;
    }
    if (__VdlySet__context_table__DOT__halted_mem__v0) {
        vlSelfRef.__PVT__context_table__DOT__halted_mem[0U] = 0U;
        vlSelfRef.__PVT__context_table__DOT__halted_mem[1U] = 0U;
        vlSelfRef.__PVT__context_table__DOT__halted_mem[2U] = 0U;
        vlSelfRef.__PVT__context_table__DOT__halted_mem[3U] = 0U;
    }
    if (__VdlySet__context_table__DOT__halted_mem__v4) {
        vlSelfRef.__PVT__context_table__DOT__halted_mem[__VdlyDim0__context_table__DOT__halted_mem__v4] 
            = __VdlyVal__context_table__DOT__halted_mem__v4;
    }
    if (__VdlySet__context_table__DOT__active_mask_mem__v0) {
        vlSelfRef.__PVT__context_table__DOT__active_mask_mem[0U] = 0xffU;
        vlSelfRef.__PVT__context_table__DOT__active_mask_mem[1U] = 0xffU;
        vlSelfRef.__PVT__context_table__DOT__active_mask_mem[2U] = 0xffU;
        vlSelfRef.__PVT__context_table__DOT__active_mask_mem[3U] = 0xffU;
    }
    if (__VdlySet__context_table__DOT__active_mask_mem__v4) {
        vlSelfRef.__PVT__context_table__DOT__active_mask_mem[__VdlyDim0__context_table__DOT__active_mask_mem__v4] 
            = __VdlyVal__context_table__DOT__active_mask_mem__v4;
    }
    if (__VdlySet__context_table__DOT__pc_mem__v0) {
        vlSelfRef.__PVT__context_table__DOT__pc_mem[0U] = 0U;
        vlSelfRef.__PVT__context_table__DOT__pc_mem[1U] = 0U;
        vlSelfRef.__PVT__context_table__DOT__pc_mem[2U] = 0U;
        vlSelfRef.__PVT__context_table__DOT__pc_mem[3U] = 0U;
    }
    if (__VdlySet__context_table__DOT__pc_mem__v4) {
        vlSelfRef.__PVT__context_table__DOT__pc_mem[__VdlyDim0__context_table__DOT__pc_mem__v4] 
            = __VdlyVal__context_table__DOT__pc_mem__v4;
    }
    if (__VdlySet__context_table__DOT__pc_mem__v5) {
        vlSelfRef.__PVT__context_table__DOT__pc_mem[__VdlyDim0__context_table__DOT__pc_mem__v5] 
            = __VdlyVal__context_table__DOT__pc_mem__v5;
    }
}
