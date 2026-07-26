// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_alu.h for the primary calling header

#include "Vvector_alu__pch.h"
#include "Vvector_alu___024root.h"

void Vvector_alu___024root___ico_sequent__TOP__0(Vvector_alu___024root* vlSelf);

void Vvector_alu___024root___eval_ico(Vvector_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_alu___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vvector_alu___024root___ico_sequent__TOP__0(vlSelf);
    }
}

extern const VlWide<8>/*255:0*/ Vvector_alu__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT void Vvector_alu___024root___ico_sequent__TOP__0(Vvector_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_alu___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.result[0U] = Vvector_alu__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.result[1U] = Vvector_alu__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.result[2U] = Vvector_alu__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.result[3U] = Vvector_alu__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.result[4U] = Vvector_alu__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.result[5U] = Vvector_alu__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.result[6U] = Vvector_alu__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.result[7U] = Vvector_alu__ConstPool__CONST_h9e67c271_0[7U];
    if ((8U & (IData)(vlSelfRef.op))) {
        vlSelfRef.result[0U] = 0U;
        vlSelfRef.result[1U] = 0U;
        vlSelfRef.result[2U] = 0U;
        vlSelfRef.result[3U] = 0U;
        vlSelfRef.result[4U] = 0U;
        vlSelfRef.result[5U] = 0U;
        vlSelfRef.result[6U] = 0U;
        vlSelfRef.result[7U] = 0U;
    } else if ((4U & (IData)(vlSelfRef.op))) {
        if ((2U & (IData)(vlSelfRef.op))) {
            vlSelfRef.result[0U] = 0U;
            vlSelfRef.result[1U] = 0U;
            vlSelfRef.result[2U] = 0U;
            vlSelfRef.result[3U] = 0U;
            vlSelfRef.result[4U] = 0U;
            vlSelfRef.result[5U] = 0U;
            vlSelfRef.result[6U] = 0U;
            vlSelfRef.result[7U] = 0U;
        } else if ((1U & (IData)(vlSelfRef.op))) {
            vlSelfRef.result[0U] = (vlSelfRef.a[0U] 
                                    * vlSelfRef.b[0U]);
            vlSelfRef.result[1U] = (vlSelfRef.a[1U] 
                                    * vlSelfRef.b[1U]);
            vlSelfRef.result[2U] = (vlSelfRef.a[2U] 
                                    * vlSelfRef.b[2U]);
            vlSelfRef.result[3U] = (vlSelfRef.a[3U] 
                                    * vlSelfRef.b[3U]);
            vlSelfRef.result[4U] = (vlSelfRef.a[4U] 
                                    * vlSelfRef.b[4U]);
            vlSelfRef.result[5U] = (vlSelfRef.a[5U] 
                                    * vlSelfRef.b[5U]);
            vlSelfRef.result[6U] = (vlSelfRef.a[6U] 
                                    * vlSelfRef.b[6U]);
            vlSelfRef.result[7U] = (vlSelfRef.a[7U] 
                                    * vlSelfRef.b[7U]);
        } else {
            vlSelfRef.result[0U] = (vlSelfRef.a[0U] 
                                    ^ vlSelfRef.b[0U]);
            vlSelfRef.result[1U] = (vlSelfRef.a[1U] 
                                    ^ vlSelfRef.b[1U]);
            vlSelfRef.result[2U] = (vlSelfRef.a[2U] 
                                    ^ vlSelfRef.b[2U]);
            vlSelfRef.result[3U] = (vlSelfRef.a[3U] 
                                    ^ vlSelfRef.b[3U]);
            vlSelfRef.result[4U] = (vlSelfRef.a[4U] 
                                    ^ vlSelfRef.b[4U]);
            vlSelfRef.result[5U] = (vlSelfRef.a[5U] 
                                    ^ vlSelfRef.b[5U]);
            vlSelfRef.result[6U] = (vlSelfRef.a[6U] 
                                    ^ vlSelfRef.b[6U]);
            vlSelfRef.result[7U] = (vlSelfRef.a[7U] 
                                    ^ vlSelfRef.b[7U]);
        }
    } else if ((2U & (IData)(vlSelfRef.op))) {
        if ((1U & (IData)(vlSelfRef.op))) {
            vlSelfRef.result[0U] = (vlSelfRef.a[0U] 
                                    | vlSelfRef.b[0U]);
            vlSelfRef.result[1U] = (vlSelfRef.a[1U] 
                                    | vlSelfRef.b[1U]);
            vlSelfRef.result[2U] = (vlSelfRef.a[2U] 
                                    | vlSelfRef.b[2U]);
            vlSelfRef.result[3U] = (vlSelfRef.a[3U] 
                                    | vlSelfRef.b[3U]);
            vlSelfRef.result[4U] = (vlSelfRef.a[4U] 
                                    | vlSelfRef.b[4U]);
            vlSelfRef.result[5U] = (vlSelfRef.a[5U] 
                                    | vlSelfRef.b[5U]);
            vlSelfRef.result[6U] = (vlSelfRef.a[6U] 
                                    | vlSelfRef.b[6U]);
            vlSelfRef.result[7U] = (vlSelfRef.a[7U] 
                                    | vlSelfRef.b[7U]);
        } else {
            vlSelfRef.result[0U] = (vlSelfRef.a[0U] 
                                    & vlSelfRef.b[0U]);
            vlSelfRef.result[1U] = (vlSelfRef.a[1U] 
                                    & vlSelfRef.b[1U]);
            vlSelfRef.result[2U] = (vlSelfRef.a[2U] 
                                    & vlSelfRef.b[2U]);
            vlSelfRef.result[3U] = (vlSelfRef.a[3U] 
                                    & vlSelfRef.b[3U]);
            vlSelfRef.result[4U] = (vlSelfRef.a[4U] 
                                    & vlSelfRef.b[4U]);
            vlSelfRef.result[5U] = (vlSelfRef.a[5U] 
                                    & vlSelfRef.b[5U]);
            vlSelfRef.result[6U] = (vlSelfRef.a[6U] 
                                    & vlSelfRef.b[6U]);
            vlSelfRef.result[7U] = (vlSelfRef.a[7U] 
                                    & vlSelfRef.b[7U]);
        }
    } else if ((1U & (IData)(vlSelfRef.op))) {
        vlSelfRef.result[0U] = (vlSelfRef.a[0U] - vlSelfRef.b[0U]);
        vlSelfRef.result[1U] = (vlSelfRef.a[1U] - vlSelfRef.b[1U]);
        vlSelfRef.result[2U] = (vlSelfRef.a[2U] - vlSelfRef.b[2U]);
        vlSelfRef.result[3U] = (vlSelfRef.a[3U] - vlSelfRef.b[3U]);
        vlSelfRef.result[4U] = (vlSelfRef.a[4U] - vlSelfRef.b[4U]);
        vlSelfRef.result[5U] = (vlSelfRef.a[5U] - vlSelfRef.b[5U]);
        vlSelfRef.result[6U] = (vlSelfRef.a[6U] - vlSelfRef.b[6U]);
        vlSelfRef.result[7U] = (vlSelfRef.a[7U] - vlSelfRef.b[7U]);
    } else {
        vlSelfRef.result[0U] = (vlSelfRef.a[0U] + vlSelfRef.b[0U]);
        vlSelfRef.result[1U] = (vlSelfRef.a[1U] + vlSelfRef.b[1U]);
        vlSelfRef.result[2U] = (vlSelfRef.a[2U] + vlSelfRef.b[2U]);
        vlSelfRef.result[3U] = (vlSelfRef.a[3U] + vlSelfRef.b[3U]);
        vlSelfRef.result[4U] = (vlSelfRef.a[4U] + vlSelfRef.b[4U]);
        vlSelfRef.result[5U] = (vlSelfRef.a[5U] + vlSelfRef.b[5U]);
        vlSelfRef.result[6U] = (vlSelfRef.a[6U] + vlSelfRef.b[6U]);
        vlSelfRef.result[7U] = (vlSelfRef.a[7U] + vlSelfRef.b[7U]);
    }
}

void Vvector_alu___024root___eval_triggers__ico(Vvector_alu___024root* vlSelf);

bool Vvector_alu___024root___eval_phase__ico(Vvector_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_alu___024root___eval_phase__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vvector_alu___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vvector_alu___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vvector_alu___024root___eval_act(Vvector_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_alu___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vvector_alu___024root___eval_nba(Vvector_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_alu___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vvector_alu___024root___eval_triggers__act(Vvector_alu___024root* vlSelf);

bool Vvector_alu___024root___eval_phase__act(Vvector_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_alu___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<0> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vvector_alu___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vvector_alu___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vvector_alu___024root___eval_phase__nba(Vvector_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_alu___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vvector_alu___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_alu___024root___dump_triggers__ico(Vvector_alu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_alu___024root___dump_triggers__nba(Vvector_alu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_alu___024root___dump_triggers__act(Vvector_alu___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_alu___024root___eval(Vvector_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_alu___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vvector_alu___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_alu.sv", 3, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vvector_alu___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vvector_alu___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_alu.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vvector_alu___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/gpu/vector_alu.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vvector_alu___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vvector_alu___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vvector_alu___024root___eval_debug_assertions(Vvector_alu___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_alu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_alu___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.op & 0xf0U))) {
        Verilated::overWidthError("op");}
}
#endif  // VL_DEBUG
