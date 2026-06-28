// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_pc.h for the primary calling header

#include "Vvector_pc__pch.h"
#include "Vvector_pc___024root.h"

void Vvector_pc___024root___eval_act(Vvector_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_pc___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vvector_pc___024root___nba_sequent__TOP__0(Vvector_pc___024root* vlSelf);

void Vvector_pc___024root___eval_nba(Vvector_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_pc___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vvector_pc___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vvector_pc___024root___nba_sequent__TOP__0(Vvector_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_pc___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vdly__pc;
    __Vdly__pc = 0;
    // Body
    __Vdly__pc = vlSelfRef.pc;
    if (vlSelfRef.rst) {
        __Vdly__pc = 0U;
    } else if (vlSelfRef.enable) {
        __Vdly__pc = ((IData)(4U) + vlSelfRef.pc);
    }
    vlSelfRef.pc = __Vdly__pc;
}

void Vvector_pc___024root___eval_triggers__act(Vvector_pc___024root* vlSelf);

bool Vvector_pc___024root___eval_phase__act(Vvector_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_pc___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vvector_pc___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vvector_pc___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vvector_pc___024root___eval_phase__nba(Vvector_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_pc___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vvector_pc___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_pc___024root___dump_triggers__nba(Vvector_pc___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_pc___024root___dump_triggers__act(Vvector_pc___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_pc___024root___eval(Vvector_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_pc___024root___eval\n"); );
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
            Vvector_pc___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_pc.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vvector_pc___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/gpu/vector_pc.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vvector_pc___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vvector_pc___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vvector_pc___024root___eval_debug_assertions(Vvector_pc___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_pc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_pc___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelfRef.enable & 0xfeU))) {
        Verilated::overWidthError("enable");}
}
#endif  // VL_DEBUG
