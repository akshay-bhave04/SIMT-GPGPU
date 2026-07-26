// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_active_thread_mask.h for the primary calling header

#include "Vtb_active_thread_mask__pch.h"
#include "Vtb_active_thread_mask___024root.h"

VlCoroutine Vtb_active_thread_mask___024root___eval_initial__TOP__Vtiming__0(Vtb_active_thread_mask___024root* vlSelf);

void Vtb_active_thread_mask___024root___eval_initial(Vtb_active_thread_mask___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_active_thread_mask__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_active_thread_mask___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_active_thread_mask___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vtb_active_thread_mask___024root___act_sequent__TOP__0(Vtb_active_thread_mask___024root* vlSelf);

void Vtb_active_thread_mask___024root___eval_act(Vtb_active_thread_mask___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_active_thread_mask__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_active_thread_mask___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_active_thread_mask___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_active_thread_mask___024root___act_sequent__TOP__0(Vtb_active_thread_mask___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_active_thread_mask__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_active_thread_mask___024root___act_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_active_thread_mask__DOT__masked_data[0U] 
        = (IData)((((QData)((IData)(((2U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                      ? vlSelfRef.tb_active_thread_mask__DOT__new_data[1U]
                                      : vlSelfRef.tb_active_thread_mask__DOT__old_data[1U]))) 
                    << 0x20U) | (QData)((IData)(((1U 
                                                  & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                                  ? 
                                                 vlSelfRef.tb_active_thread_mask__DOT__new_data[0U]
                                                  : 
                                                 vlSelfRef.tb_active_thread_mask__DOT__old_data[0U])))));
    vlSelfRef.tb_active_thread_mask__DOT__masked_data[1U] 
        = (IData)(((((QData)((IData)(((2U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                       ? vlSelfRef.tb_active_thread_mask__DOT__new_data[1U]
                                       : vlSelfRef.tb_active_thread_mask__DOT__old_data[1U]))) 
                     << 0x20U) | (QData)((IData)(((1U 
                                                   & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                                   ? 
                                                  vlSelfRef.tb_active_thread_mask__DOT__new_data[0U]
                                                   : 
                                                  vlSelfRef.tb_active_thread_mask__DOT__old_data[0U])))) 
                   >> 0x20U));
    vlSelfRef.tb_active_thread_mask__DOT__masked_data[2U] 
        = (IData)((((QData)((IData)(((8U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                      ? vlSelfRef.tb_active_thread_mask__DOT__new_data[3U]
                                      : vlSelfRef.tb_active_thread_mask__DOT__old_data[3U]))) 
                    << 0x20U) | (QData)((IData)(((4U 
                                                  & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                                  ? 
                                                 vlSelfRef.tb_active_thread_mask__DOT__new_data[2U]
                                                  : 
                                                 vlSelfRef.tb_active_thread_mask__DOT__old_data[2U])))));
    vlSelfRef.tb_active_thread_mask__DOT__masked_data[3U] 
        = (IData)(((((QData)((IData)(((8U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                       ? vlSelfRef.tb_active_thread_mask__DOT__new_data[3U]
                                       : vlSelfRef.tb_active_thread_mask__DOT__old_data[3U]))) 
                     << 0x20U) | (QData)((IData)(((4U 
                                                   & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                                   ? 
                                                  vlSelfRef.tb_active_thread_mask__DOT__new_data[2U]
                                                   : 
                                                  vlSelfRef.tb_active_thread_mask__DOT__old_data[2U])))) 
                   >> 0x20U));
    vlSelfRef.tb_active_thread_mask__DOT__masked_data[4U] 
        = (IData)((((QData)((IData)(((0x20U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                      ? vlSelfRef.tb_active_thread_mask__DOT__new_data[5U]
                                      : vlSelfRef.tb_active_thread_mask__DOT__old_data[5U]))) 
                    << 0x20U) | (QData)((IData)(((0x10U 
                                                  & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                                  ? 
                                                 vlSelfRef.tb_active_thread_mask__DOT__new_data[4U]
                                                  : 
                                                 vlSelfRef.tb_active_thread_mask__DOT__old_data[4U])))));
    vlSelfRef.tb_active_thread_mask__DOT__masked_data[5U] 
        = (IData)(((((QData)((IData)(((0x20U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                       ? vlSelfRef.tb_active_thread_mask__DOT__new_data[5U]
                                       : vlSelfRef.tb_active_thread_mask__DOT__old_data[5U]))) 
                     << 0x20U) | (QData)((IData)(((0x10U 
                                                   & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                                   ? 
                                                  vlSelfRef.tb_active_thread_mask__DOT__new_data[4U]
                                                   : 
                                                  vlSelfRef.tb_active_thread_mask__DOT__old_data[4U])))) 
                   >> 0x20U));
    vlSelfRef.tb_active_thread_mask__DOT__masked_data[6U] 
        = (IData)((((QData)((IData)(((0x80U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                      ? vlSelfRef.tb_active_thread_mask__DOT__new_data[7U]
                                      : vlSelfRef.tb_active_thread_mask__DOT__old_data[7U]))) 
                    << 0x20U) | (QData)((IData)(((0x40U 
                                                  & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                                  ? 
                                                 vlSelfRef.tb_active_thread_mask__DOT__new_data[6U]
                                                  : 
                                                 vlSelfRef.tb_active_thread_mask__DOT__old_data[6U])))));
    vlSelfRef.tb_active_thread_mask__DOT__masked_data[7U] 
        = (IData)(((((QData)((IData)(((0x80U & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                       ? vlSelfRef.tb_active_thread_mask__DOT__new_data[7U]
                                       : vlSelfRef.tb_active_thread_mask__DOT__old_data[7U]))) 
                     << 0x20U) | (QData)((IData)(((0x40U 
                                                   & (IData)(vlSelfRef.tb_active_thread_mask__DOT__active_mask))
                                                   ? 
                                                  vlSelfRef.tb_active_thread_mask__DOT__new_data[6U]
                                                   : 
                                                  vlSelfRef.tb_active_thread_mask__DOT__old_data[6U])))) 
                   >> 0x20U));
}

void Vtb_active_thread_mask___024root___eval_nba(Vtb_active_thread_mask___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_active_thread_mask__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_active_thread_mask___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_active_thread_mask___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vtb_active_thread_mask___024root___timing_resume(Vtb_active_thread_mask___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_active_thread_mask__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_active_thread_mask___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_active_thread_mask___024root___eval_triggers__act(Vtb_active_thread_mask___024root* vlSelf);

bool Vtb_active_thread_mask___024root___eval_phase__act(Vtb_active_thread_mask___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_active_thread_mask__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_active_thread_mask___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_active_thread_mask___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_active_thread_mask___024root___timing_resume(vlSelf);
        Vtb_active_thread_mask___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_active_thread_mask___024root___eval_phase__nba(Vtb_active_thread_mask___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_active_thread_mask__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_active_thread_mask___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_active_thread_mask___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_active_thread_mask___024root___dump_triggers__nba(Vtb_active_thread_mask___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_active_thread_mask___024root___dump_triggers__act(Vtb_active_thread_mask___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_active_thread_mask___024root___eval(Vtb_active_thread_mask___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_active_thread_mask__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_active_thread_mask___024root___eval\n"); );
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
            Vtb_active_thread_mask___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tests/gpu/tb_active_thread_mask.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_active_thread_mask___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tests/gpu/tb_active_thread_mask.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_active_thread_mask___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_active_thread_mask___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_active_thread_mask___024root___eval_debug_assertions(Vtb_active_thread_mask___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_active_thread_mask__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_active_thread_mask___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
