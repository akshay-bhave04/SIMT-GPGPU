// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_exec.h for the primary calling header

#include "Vtb_gpu_exec__pch.h"
#include "Vtb_gpu_exec__Syms.h"
#include "Vtb_gpu_exec_gpu_top__N20.h"

VL_INLINE_OPT void Vtb_gpu_exec_gpu_top__N20___nba_sequent__TOP__tb_gpu_exec__dut__0(Vtb_gpu_exec_gpu_top__N20* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_exec__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtb_gpu_exec_gpu_top__N20___nba_sequent__TOP__tb_gpu_exec__dut__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*1:0*/ __Vdly__active_warp;
    __Vdly__active_warp = 0;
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
    __VdlySet__context_table__DOT__active_mask_mem__v0 = 0U;
    __VdlySet__context_table__DOT__active_mask_mem__v4 = 0U;
    if (VL_UNLIKELY(vlSymsp->TOP__tb_gpu_exec.__PVT__start)) {
        VL_WRITEF_NX("EXEC UPDATE: warp=%0# next_pc=%08x\n",0,
                     2,vlSelfRef.__PVT__active_warp,
                     32,((IData)(4U) + vlSelfRef.__PVT__pc_out));
    }
    __Vdly__active_warp = vlSelfRef.__PVT__active_warp;
    __VdlySet__context_table__DOT__pc_mem__v0 = 0U;
    __VdlySet__context_table__DOT__pc_mem__v4 = 0U;
    __VdlySet__context_table__DOT__pc_mem__v5 = 0U;
    if (vlSymsp->TOP__tb_gpu_exec.__PVT__rst) {
        __VdlySet__context_table__DOT__active_mask_mem__v0 = 1U;
        __Vdly__active_warp = 0U;
        __VdlySet__context_table__DOT__pc_mem__v0 = 1U;
    } else {
        if (vlSymsp->TOP__tb_gpu_exec.__PVT__ctx_write_enable) {
            __VdlyVal__context_table__DOT__active_mask_mem__v4 
                = vlSymsp->TOP__tb_gpu_exec.__PVT__ctx_active_mask;
            __VdlyDim0__context_table__DOT__active_mask_mem__v4 
                = vlSymsp->TOP__tb_gpu_exec.__PVT__ctx_write_warp;
            __VdlySet__context_table__DOT__active_mask_mem__v4 = 1U;
            __VdlyVal__context_table__DOT__pc_mem__v5 
                = vlSymsp->TOP__tb_gpu_exec.__PVT__ctx_pc;
            __VdlyDim0__context_table__DOT__pc_mem__v5 
                = vlSymsp->TOP__tb_gpu_exec.__PVT__ctx_write_warp;
            __VdlySet__context_table__DOT__pc_mem__v5 = 1U;
        }
        if (vlSymsp->TOP__tb_gpu_exec.__PVT__schedule_enable) {
            __Vdly__active_warp = ((3U == (IData)(vlSelfRef.__PVT__active_warp))
                                    ? 0U : (3U & ((IData)(1U) 
                                                  + (IData)(vlSelfRef.__PVT__active_warp))));
        }
        if (vlSymsp->TOP__tb_gpu_exec.__PVT__start) {
            __VdlyVal__context_table__DOT__pc_mem__v4 
                = ((IData)(4U) + vlSelfRef.__PVT__pc_out);
            __VdlyDim0__context_table__DOT__pc_mem__v4 
                = vlSelfRef.__PVT__active_warp;
            __VdlySet__context_table__DOT__pc_mem__v4 = 1U;
        }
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
    vlSelfRef.__PVT__active_warp = __Vdly__active_warp;
    vlSymsp->TOP__tb_gpu_exec__dut__processor.__PVT__warp_id 
        = vlSelfRef.__PVT__active_warp;
    vlSelfRef.__PVT__pc_out = vlSelfRef.__PVT__context_table__DOT__pc_mem
        [vlSelfRef.__PVT__active_warp];
}
