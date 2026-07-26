// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vgpu_pkg.h for the primary calling header

#include "Vgpu_pkg__pch.h"
#include "Vgpu_pkg___024root.h"

VlCoroutine Vgpu_pkg___024root___eval_initial__TOP__Vtiming__0(Vgpu_pkg___024root* vlSelf);
VlCoroutine Vgpu_pkg___024root___eval_initial__TOP__Vtiming__1(Vgpu_pkg___024root* vlSelf);

void Vgpu_pkg___024root___eval_initial(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vgpu_pkg___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vgpu_pkg___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_warp_context__DOT__clk__0 
        = vlSelfRef.tb_warp_context__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vgpu_pkg___024root___eval_initial__TOP__Vtiming__0(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_warp_context__DOT__clk = 0U;
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "tests/gpu/tb_warp_context.sv", 
                                             34);
        vlSelfRef.tb_warp_context__DOT__clk = (1U & 
                                               (~ (IData)(vlSelfRef.tb_warp_context__DOT__clk)));
    }
}

VL_INLINE_OPT VlCoroutine Vgpu_pkg___024root___eval_initial__TOP__Vtiming__1(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_WRITEF_NX("----------------------------------------\n Warp Context Test\n----------------------------------------\n",0);
    co_await vlSelfRef.__VtrigSched_hfd914734__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_warp_context.clk)", 
                                                         "tests/gpu/tb_warp_context.sv", 
                                                         51);
    co_await vlSelfRef.__VtrigSched_hfd914734__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_warp_context.clk)", 
                                                         "tests/gpu/tb_warp_context.sv", 
                                                         51);
    co_await vlSelfRef.__VtrigSched_hfd914734__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_warp_context.clk)", 
                                                         "tests/gpu/tb_warp_context.sv", 
                                                         67);
    co_await vlSelfRef.__VtrigSched_hfd914734__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_warp_context.clk)", 
                                                         "tests/gpu/tb_warp_context.sv", 
                                                         71);
    VL_WRITEF_NX("PASS : Write Test\n",0);
    co_await vlSelfRef.__VtrigSched_hfd914734__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_warp_context.clk)", 
                                                         "tests/gpu/tb_warp_context.sv", 
                                                         100);
    co_await vlSelfRef.__VtrigSched_hfd914734__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_warp_context.clk)", 
                                                         "tests/gpu/tb_warp_context.sv", 
                                                         104);
    VL_WRITEF_NX("PASS : Reset Test\n----------------------------------------\nAll Warp Context Tests Passed\n----------------------------------------\n",0);
    VL_FINISH_MT("tests/gpu/tb_warp_context.sv", 121, "");
}

void Vgpu_pkg___024root___eval_act(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vgpu_pkg___024root___eval_nba(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vgpu_pkg___024root___timing_resume(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hfd914734__0.resume(
                                                   "@(posedge tb_warp_context.clk)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vgpu_pkg___024root___timing_commit(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hfd914734__0.commit(
                                                   "@(posedge tb_warp_context.clk)");
    }
}

void Vgpu_pkg___024root___eval_triggers__act(Vgpu_pkg___024root* vlSelf);

bool Vgpu_pkg___024root___eval_phase__act(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vgpu_pkg___024root___eval_triggers__act(vlSelf);
    Vgpu_pkg___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vgpu_pkg___024root___timing_resume(vlSelf);
        Vgpu_pkg___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vgpu_pkg___024root___eval_phase__nba(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vgpu_pkg___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vgpu_pkg___024root___dump_triggers__nba(Vgpu_pkg___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vgpu_pkg___024root___dump_triggers__act(Vgpu_pkg___024root* vlSelf);
#endif  // VL_DEBUG

void Vgpu_pkg___024root___eval(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___eval\n"); );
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
            Vgpu_pkg___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tests/gpu/tb_warp_context.sv", 5, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vgpu_pkg___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tests/gpu/tb_warp_context.sv", 5, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vgpu_pkg___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vgpu_pkg___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vgpu_pkg___024root___eval_debug_assertions(Vgpu_pkg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vgpu_pkg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vgpu_pkg___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
