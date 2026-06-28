// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_regfile.h for the primary calling header

#include "Vvector_regfile__pch.h"
#include "Vvector_regfile___024root.h"

void Vvector_regfile___024root___ico_sequent__TOP__0(Vvector_regfile___024root* vlSelf);

void Vvector_regfile___024root___eval_ico(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vvector_regfile___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vvector_regfile___024root___ico_sequent__TOP__0(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.rs1_data[0U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][0U];
    vlSelfRef.rs1_data[1U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][1U];
    vlSelfRef.rs1_data[2U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][2U];
    vlSelfRef.rs1_data[3U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][3U];
    vlSelfRef.rs1_data[4U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][4U];
    vlSelfRef.rs1_data[5U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][5U];
    vlSelfRef.rs1_data[6U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][6U];
    vlSelfRef.rs1_data[7U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][7U];
    vlSelfRef.rs2_data[0U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][0U];
    vlSelfRef.rs2_data[1U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][1U];
    vlSelfRef.rs2_data[2U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][2U];
    vlSelfRef.rs2_data[3U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][3U];
    vlSelfRef.rs2_data[4U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][4U];
    vlSelfRef.rs2_data[5U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][5U];
    vlSelfRef.rs2_data[6U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][6U];
    vlSelfRef.rs2_data[7U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][7U];
}

void Vvector_regfile___024root___eval_triggers__ico(Vvector_regfile___024root* vlSelf);

bool Vvector_regfile___024root___eval_phase__ico(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_phase__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vvector_regfile___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vvector_regfile___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vvector_regfile___024root___eval_act(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vvector_regfile___024root___nba_sequent__TOP__0(Vvector_regfile___024root* vlSelf);

void Vvector_regfile___024root___eval_nba(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vvector_regfile___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vvector_regfile___024root___nba_sequent__TOP__0(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<8>/*255:0*/ __VdlyVal__vector_regfile__DOT__regs__v0;
    VL_ZERO_W(256, __VdlyVal__vector_regfile__DOT__regs__v0);
    CData/*4:0*/ __VdlyDim0__vector_regfile__DOT__regs__v0;
    __VdlyDim0__vector_regfile__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__vector_regfile__DOT__regs__v0;
    __VdlySet__vector_regfile__DOT__regs__v0 = 0;
    // Body
    __VdlySet__vector_regfile__DOT__regs__v0 = 0U;
    if (vlSelfRef.we) {
        __VdlyVal__vector_regfile__DOT__regs__v0[0U] 
            = vlSelfRef.rd_data[0U];
        __VdlyVal__vector_regfile__DOT__regs__v0[1U] 
            = vlSelfRef.rd_data[1U];
        __VdlyVal__vector_regfile__DOT__regs__v0[2U] 
            = vlSelfRef.rd_data[2U];
        __VdlyVal__vector_regfile__DOT__regs__v0[3U] 
            = vlSelfRef.rd_data[3U];
        __VdlyVal__vector_regfile__DOT__regs__v0[4U] 
            = vlSelfRef.rd_data[4U];
        __VdlyVal__vector_regfile__DOT__regs__v0[5U] 
            = vlSelfRef.rd_data[5U];
        __VdlyVal__vector_regfile__DOT__regs__v0[6U] 
            = vlSelfRef.rd_data[6U];
        __VdlyVal__vector_regfile__DOT__regs__v0[7U] 
            = vlSelfRef.rd_data[7U];
        __VdlyDim0__vector_regfile__DOT__regs__v0 = vlSelfRef.rd;
        __VdlySet__vector_regfile__DOT__regs__v0 = 1U;
    }
    if (__VdlySet__vector_regfile__DOT__regs__v0) {
        vlSelfRef.vector_regfile__DOT__regs[__VdlyDim0__vector_regfile__DOT__regs__v0][0U] 
            = __VdlyVal__vector_regfile__DOT__regs__v0[0U];
        vlSelfRef.vector_regfile__DOT__regs[__VdlyDim0__vector_regfile__DOT__regs__v0][1U] 
            = __VdlyVal__vector_regfile__DOT__regs__v0[1U];
        vlSelfRef.vector_regfile__DOT__regs[__VdlyDim0__vector_regfile__DOT__regs__v0][2U] 
            = __VdlyVal__vector_regfile__DOT__regs__v0[2U];
        vlSelfRef.vector_regfile__DOT__regs[__VdlyDim0__vector_regfile__DOT__regs__v0][3U] 
            = __VdlyVal__vector_regfile__DOT__regs__v0[3U];
        vlSelfRef.vector_regfile__DOT__regs[__VdlyDim0__vector_regfile__DOT__regs__v0][4U] 
            = __VdlyVal__vector_regfile__DOT__regs__v0[4U];
        vlSelfRef.vector_regfile__DOT__regs[__VdlyDim0__vector_regfile__DOT__regs__v0][5U] 
            = __VdlyVal__vector_regfile__DOT__regs__v0[5U];
        vlSelfRef.vector_regfile__DOT__regs[__VdlyDim0__vector_regfile__DOT__regs__v0][6U] 
            = __VdlyVal__vector_regfile__DOT__regs__v0[6U];
        vlSelfRef.vector_regfile__DOT__regs[__VdlyDim0__vector_regfile__DOT__regs__v0][7U] 
            = __VdlyVal__vector_regfile__DOT__regs__v0[7U];
    }
    vlSelfRef.rs1_data[0U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][0U];
    vlSelfRef.rs1_data[1U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][1U];
    vlSelfRef.rs1_data[2U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][2U];
    vlSelfRef.rs1_data[3U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][3U];
    vlSelfRef.rs1_data[4U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][4U];
    vlSelfRef.rs1_data[5U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][5U];
    vlSelfRef.rs1_data[6U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][6U];
    vlSelfRef.rs1_data[7U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs1][7U];
    vlSelfRef.rs2_data[0U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][0U];
    vlSelfRef.rs2_data[1U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][1U];
    vlSelfRef.rs2_data[2U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][2U];
    vlSelfRef.rs2_data[3U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][3U];
    vlSelfRef.rs2_data[4U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][4U];
    vlSelfRef.rs2_data[5U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][5U];
    vlSelfRef.rs2_data[6U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][6U];
    vlSelfRef.rs2_data[7U] = vlSelfRef.vector_regfile__DOT__regs
        [vlSelfRef.rs2][7U];
}

void Vvector_regfile___024root___eval_triggers__act(Vvector_regfile___024root* vlSelf);

bool Vvector_regfile___024root___eval_phase__act(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vvector_regfile___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vvector_regfile___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vvector_regfile___024root___eval_phase__nba(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vvector_regfile___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_regfile___024root___dump_triggers__ico(Vvector_regfile___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_regfile___024root___dump_triggers__nba(Vvector_regfile___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_regfile___024root___dump_triggers__act(Vvector_regfile___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_regfile___024root___eval(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval\n"); );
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
            Vvector_regfile___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_regfile.sv", 3, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vvector_regfile___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vvector_regfile___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_regfile.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vvector_regfile___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/gpu/vector_regfile.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vvector_regfile___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vvector_regfile___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vvector_regfile___024root___eval_debug_assertions(Vvector_regfile___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_regfile__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_regfile___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.rs1 & 0xe0U))) {
        Verilated::overWidthError("rs1");}
    if (VL_UNLIKELY((vlSelfRef.rs2 & 0xe0U))) {
        Verilated::overWidthError("rs2");}
    if (VL_UNLIKELY((vlSelfRef.rd & 0xe0U))) {
        Verilated::overWidthError("rd");}
    if (VL_UNLIKELY((vlSelfRef.we & 0xfeU))) {
        Verilated::overWidthError("we");}
}
#endif  // VL_DEBUG
