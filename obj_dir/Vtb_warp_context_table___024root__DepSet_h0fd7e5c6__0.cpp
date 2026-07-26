// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_warp_context_table.h for the primary calling header

#include "Vtb_warp_context_table__pch.h"
#include "Vtb_warp_context_table___024root.h"

VL_ATTR_COLD void Vtb_warp_context_table___024root___eval_initial__TOP(Vtb_warp_context_table___024root* vlSelf);
VlCoroutine Vtb_warp_context_table___024root___eval_initial__TOP__Vtiming__0(Vtb_warp_context_table___024root* vlSelf);
VlCoroutine Vtb_warp_context_table___024root___eval_initial__TOP__Vtiming__1(Vtb_warp_context_table___024root* vlSelf);

void Vtb_warp_context_table___024root___eval_initial(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_warp_context_table___024root___eval_initial__TOP(vlSelf);
    Vtb_warp_context_table___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_warp_context_table___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_warp_context_table__DOT__clk__0 
        = vlSelfRef.tb_warp_context_table__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vtb_warp_context_table___024root___eval_initial__TOP__Vtiming__0(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_warp_context_table__DOT__clk = 0U;
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tests/gpu/tb_warp_context_table.sv", 
                                             81);
        vlSelfRef.tb_warp_context_table__DOT__clk = 
            (1U & (~ (IData)(vlSelfRef.tb_warp_context_table__DOT__clk)));
    }
}

VL_INLINE_OPT VlCoroutine Vtb_warp_context_table___024root___eval_initial__TOP__Vtiming__1(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_WRITEF_NX("----------------------------------------\n Warp Context Table Test\n----------------------------------------\n",0);
    co_await vlSelfRef.__VtrigSched_hc16c8777__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_warp_context_table.clk)", 
                                                         "tests/gpu/tb_warp_context_table.sv", 
                                                         118);
    co_await vlSelfRef.__VtrigSched_hc16c8777__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_warp_context_table.clk)", 
                                                         "tests/gpu/tb_warp_context_table.sv", 
                                                         118);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_warp_context_table.sv", 
                                         132);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_warp_context_table.sv", 
                                         132);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_warp_context_table.sv", 
                                         132);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_warp_context_table.sv", 
                                         132);
    VL_WRITEF_NX("PASS : Reset Test\n",0);
    co_await vlSelfRef.__VtrigSched_hc16c8777__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_warp_context_table.clk)", 
                                                         "tests/gpu/tb_warp_context_table.sv", 
                                                         162);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_warp_context_table.sv", 
                                         168);
    VL_WRITEF_NX("PASS : Warp 0 Write\n",0);
    co_await vlSelfRef.__VtrigSched_hc16c8777__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_warp_context_table.clk)", 
                                                         "tests/gpu/tb_warp_context_table.sv", 
                                                         188);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_warp_context_table.sv", 
                                         194);
    VL_WRITEF_NX("PASS : Warp 2 Write\n",0);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_warp_context_table.sv", 
                                         209);
    VL_WRITEF_NX("PASS : Warp Isolation\n",0);
    co_await vlSelfRef.__VtrigSched_hc16c8777__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_warp_context_table.clk)", 
                                                         "tests/gpu/tb_warp_context_table.sv", 
                                                         228);
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "tests/gpu/tb_warp_context_table.sv", 
                                         234);
    VL_WRITEF_NX("PASS : Warp Overwrite\n----------------------------------------\nAll Warp Context Table Tests Passed\n----------------------------------------\n",0);
    VL_FINISH_MT("tests/gpu/tb_warp_context_table.sv", 250, "");
}

void Vtb_warp_context_table___024root___eval_act(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_warp_context_table___024root___eval_nba(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_warp_context_table___024root___timing_resume(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hc16c8777__0.resume(
                                                   "@(posedge tb_warp_context_table.clk)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_warp_context_table___024root___timing_commit(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hc16c8777__0.commit(
                                                   "@(posedge tb_warp_context_table.clk)");
    }
}

void Vtb_warp_context_table___024root___eval_triggers__act(Vtb_warp_context_table___024root* vlSelf);

bool Vtb_warp_context_table___024root___eval_phase__act(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_warp_context_table___024root___eval_triggers__act(vlSelf);
    Vtb_warp_context_table___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_warp_context_table___024root___timing_resume(vlSelf);
        Vtb_warp_context_table___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_warp_context_table___024root___eval_phase__nba(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_warp_context_table___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_warp_context_table___024root___dump_triggers__nba(Vtb_warp_context_table___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_warp_context_table___024root___dump_triggers__act(Vtb_warp_context_table___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_warp_context_table___024root___eval(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval\n"); );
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
            Vtb_warp_context_table___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tests/gpu/tb_warp_context_table.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_warp_context_table___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tests/gpu/tb_warp_context_table.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_warp_context_table___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_warp_context_table___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_warp_context_table___024root___eval_debug_assertions(Vtb_warp_context_table___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_warp_context_table__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_warp_context_table___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
