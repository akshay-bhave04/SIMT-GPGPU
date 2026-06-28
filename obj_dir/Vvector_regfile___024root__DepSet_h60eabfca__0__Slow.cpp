// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_regfile.h for the primary calling header

#include "Vvector_regfile__pch.h"
#include "Vvector_regfile___024root.h"

VL_ATTR_COLD void Vvector_regfile___024root___eval_static(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vvector_regfile___024root___eval_initial__TOP(Vvector_regfile___024root* vlSelf);

VL_ATTR_COLD void Vvector_regfile___024root___eval_initial(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vvector_regfile___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

extern const VlWide<8>/*255:0*/ Vvector_regfile__ConstPool__CONST_h9e67c271_0;

VL_ATTR_COLD void Vvector_regfile___024root___eval_initial__TOP(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_initial__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.vector_regfile__DOT__regs[0U][0U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0U][1U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0U][2U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0U][3U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0U][4U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0U][5U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0U][6U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0U][7U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[1U][0U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[1U][1U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[1U][2U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[1U][3U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[1U][4U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[1U][5U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[1U][6U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[1U][7U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[2U][0U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[2U][1U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[2U][2U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[2U][3U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[2U][4U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[2U][5U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[2U][6U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[2U][7U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[3U][0U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[3U][1U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[3U][2U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[3U][3U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[3U][4U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[3U][5U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[3U][6U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[3U][7U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[4U][0U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[4U][1U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[4U][2U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[4U][3U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[4U][4U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[4U][5U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[4U][6U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[4U][7U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[5U][0U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[5U][1U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[5U][2U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[5U][3U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[5U][4U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[5U][5U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[5U][6U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[5U][7U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[6U][0U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[6U][1U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[6U][2U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[6U][3U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[6U][4U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[6U][5U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[6U][6U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[6U][7U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[7U][0U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[7U][1U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[7U][2U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[7U][3U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[7U][4U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[7U][5U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[7U][6U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[7U][7U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[8U][0U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[8U][1U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[8U][2U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[8U][3U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[8U][4U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[8U][5U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[8U][6U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[8U][7U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[9U][0U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[9U][1U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[9U][2U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[9U][3U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[9U][4U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[9U][5U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[9U][6U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[9U][7U] = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0xaU][0U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0xaU][1U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0xaU][2U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0xaU][3U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0xaU][4U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0xaU][5U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0xaU][6U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0xaU][7U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0xbU][0U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0xbU][1U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0xbU][2U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0xbU][3U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0xbU][4U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0xbU][5U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0xbU][6U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0xbU][7U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0xcU][0U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0xcU][1U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0xcU][2U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0xcU][3U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0xcU][4U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0xcU][5U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0xcU][6U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0xcU][7U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0xdU][0U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0xdU][1U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0xdU][2U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0xdU][3U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0xdU][4U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0xdU][5U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0xdU][6U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0xdU][7U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0xeU][0U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0xeU][1U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0xeU][2U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0xeU][3U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0xeU][4U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0xeU][5U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0xeU][6U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0xeU][7U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0xfU][0U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0xfU][1U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0xfU][2U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0xfU][3U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0xfU][4U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0xfU][5U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0xfU][6U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0xfU][7U] = 
        Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x10U][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x10U][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x10U][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x10U][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x10U][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x10U][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x10U][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x10U][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x11U][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x11U][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x11U][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x11U][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x11U][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x11U][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x11U][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x11U][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x12U][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x12U][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x12U][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x12U][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x12U][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x12U][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x12U][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x12U][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x13U][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x13U][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x13U][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x13U][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x13U][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x13U][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x13U][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x13U][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x14U][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x14U][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x14U][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x14U][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x14U][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x14U][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x14U][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x14U][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x15U][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x15U][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x15U][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x15U][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x15U][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x15U][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x15U][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x15U][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x16U][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x16U][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x16U][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x16U][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x16U][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x16U][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x16U][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x16U][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x17U][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x17U][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x17U][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x17U][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x17U][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x17U][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x17U][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x17U][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x18U][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x18U][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x18U][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x18U][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x18U][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x18U][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x18U][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x18U][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x19U][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x19U][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x19U][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x19U][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x19U][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x19U][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x19U][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x19U][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x1aU][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x1aU][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x1aU][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x1aU][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x1aU][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x1aU][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x1aU][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x1aU][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x1bU][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x1bU][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x1bU][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x1bU][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x1bU][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x1bU][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x1bU][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x1bU][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x1cU][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x1cU][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x1cU][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x1cU][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x1cU][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x1cU][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x1cU][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x1cU][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x1dU][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x1dU][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x1dU][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x1dU][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x1dU][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x1dU][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x1dU][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x1dU][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x1eU][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x1eU][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x1eU][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x1eU][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x1eU][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x1eU][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x1eU][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x1eU][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
    vlSelfRef.vector_regfile__DOT__regs[0x1fU][0U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.vector_regfile__DOT__regs[0x1fU][1U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.vector_regfile__DOT__regs[0x1fU][2U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.vector_regfile__DOT__regs[0x1fU][3U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.vector_regfile__DOT__regs[0x1fU][4U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.vector_regfile__DOT__regs[0x1fU][5U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.vector_regfile__DOT__regs[0x1fU][6U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.vector_regfile__DOT__regs[0x1fU][7U] 
        = Vvector_regfile__ConstPool__CONST_h9e67c271_0[7U];
}

VL_ATTR_COLD void Vvector_regfile___024root___eval_final(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_regfile___024root___dump_triggers__stl(Vvector_regfile___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vvector_regfile___024root___eval_phase__stl(Vvector_regfile___024root* vlSelf);

VL_ATTR_COLD void Vvector_regfile___024root___eval_settle(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vvector_regfile___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_regfile.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vvector_regfile___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_regfile___024root___dump_triggers__stl(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vvector_regfile___024root___ico_sequent__TOP__0(Vvector_regfile___024root* vlSelf);

VL_ATTR_COLD void Vvector_regfile___024root___eval_stl(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vvector_regfile___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vvector_regfile___024root___eval_triggers__stl(Vvector_regfile___024root* vlSelf);

VL_ATTR_COLD bool Vvector_regfile___024root___eval_phase__stl(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vvector_regfile___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vvector_regfile___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_regfile___024root___dump_triggers__ico(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___dump_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_regfile___024root___dump_triggers__act(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_regfile___024root___dump_triggers__nba(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vvector_regfile___024root___ctor_var_reset(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rs1 = VL_RAND_RESET_I(5);
    vlSelf->rs2 = VL_RAND_RESET_I(5);
    vlSelf->rd = VL_RAND_RESET_I(5);
    vlSelf->we = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(256, vlSelf->rd_data);
    VL_RAND_RESET_W(256, vlSelf->rs1_data);
    VL_RAND_RESET_W(256, vlSelf->rs2_data);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        VL_RAND_RESET_W(256, vlSelf->vector_regfile__DOT__regs[__Vi0]);
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
}
