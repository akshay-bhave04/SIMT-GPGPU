// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vwarp_context.h for the primary calling header

#include "Vwarp_context__pch.h"
#include "Vwarp_context___024root.h"

void Vwarp_context___024root___eval_act(Vwarp_context___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vwarp_context__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwarp_context___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vwarp_context___024root___nba_sequent__TOP__0(Vwarp_context___024root* vlSelf);

void Vwarp_context___024root___eval_nba(Vwarp_context___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vwarp_context__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwarp_context___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vwarp_context___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vwarp_context___024root___nba_sequent__TOP__0(Vwarp_context___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vwarp_context__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwarp_context___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.rst) {
        vlSelfRef.warp_context__DOT__context_reg = 0xffULL;
    } else if (vlSelfRef.write_enable) {
        vlSelfRef.warp_context__DOT__context_reg = vlSelfRef.context_in;
    }
    vlSelfRef.context_out = vlSelfRef.warp_context__DOT__context_reg;
}

void Vwarp_context___024root___eval_triggers__act(Vwarp_context___024root* vlSelf);

bool Vwarp_context___024root___eval_phase__act(Vwarp_context___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vwarp_context__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwarp_context___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vwarp_context___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vwarp_context___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vwarp_context___024root___eval_phase__nba(Vwarp_context___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vwarp_context__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwarp_context___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vwarp_context___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vwarp_context___024root___dump_triggers__nba(Vwarp_context___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vwarp_context___024root___dump_triggers__act(Vwarp_context___024root* vlSelf);
#endif  // VL_DEBUG

void Vwarp_context___024root___eval(Vwarp_context___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vwarp_context__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwarp_context___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vwarp_context___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/warp_context.sv", 5, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vwarp_context___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/gpu/warp_context.sv", 5, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vwarp_context___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vwarp_context___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vwarp_context___024root___eval_debug_assertions(Vwarp_context___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vwarp_context__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vwarp_context___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelfRef.write_enable & 0xfeU))) {
        Verilated::overWidthError("write_enable");}
}
#endif  // VL_DEBUG
