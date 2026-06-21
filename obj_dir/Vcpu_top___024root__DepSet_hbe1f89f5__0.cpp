// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcpu_top.h for the primary calling header

#include "Vcpu_top__pch.h"
#include "Vcpu_top___024root.h"

void Vcpu_top___024root___eval_act(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vcpu_top___024root___nba_sequent__TOP__0(Vcpu_top___024root* vlSelf);

void Vcpu_top___024root___eval_nba(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vcpu_top___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vcpu_top___024root___nba_sequent__TOP__0(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ cpu_top__DOT__opcode;
    cpu_top__DOT__opcode = 0;
    CData/*2:0*/ cpu_top__DOT__funct3;
    cpu_top__DOT__funct3 = 0;
    CData/*4:0*/ cpu_top__DOT__rs1;
    cpu_top__DOT__rs1 = 0;
    CData/*4:0*/ cpu_top__DOT__rs2;
    cpu_top__DOT__rs2 = 0;
    CData/*2:0*/ cpu_top__DOT__alu_op;
    cpu_top__DOT__alu_op = 0;
    CData/*0:0*/ cpu_top__DOT__alu_src;
    cpu_top__DOT__alu_src = 0;
    IData/*31:0*/ cpu_top__DOT__rs1_data;
    cpu_top__DOT__rs1_data = 0;
    IData/*31:0*/ cpu_top__DOT__alu_b;
    cpu_top__DOT__alu_b = 0;
    IData/*31:0*/ __VdlyVal__cpu_top__DOT__regfile_inst__DOT__regs__v0;
    __VdlyVal__cpu_top__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*4:0*/ __VdlyDim0__cpu_top__DOT__regfile_inst__DOT__regs__v0;
    __VdlyDim0__cpu_top__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__cpu_top__DOT__regfile_inst__DOT__regs__v0;
    __VdlySet__cpu_top__DOT__regfile_inst__DOT__regs__v0 = 0;
    // Body
    __VdlySet__cpu_top__DOT__regfile_inst__DOT__regs__v0 = 0U;
    if (((IData)(vlSelfRef.cpu_top__DOT__reg_write) 
         & (0U != (IData)(vlSelfRef.debug_rd)))) {
        __VdlyVal__cpu_top__DOT__regfile_inst__DOT__regs__v0 
            = vlSelfRef.cpu_top__DOT__alu_result;
        __VdlyDim0__cpu_top__DOT__regfile_inst__DOT__regs__v0 
            = vlSelfRef.debug_rd;
        __VdlySet__cpu_top__DOT__regfile_inst__DOT__regs__v0 = 1U;
    }
    vlSelfRef.cpu_top__DOT__pc = ((IData)(vlSelfRef.rst)
                                   ? 0U : ((IData)(4U) 
                                           + vlSelfRef.cpu_top__DOT__pc));
    if (__VdlySet__cpu_top__DOT__regfile_inst__DOT__regs__v0) {
        vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[__VdlyDim0__cpu_top__DOT__regfile_inst__DOT__regs__v0] 
            = __VdlyVal__cpu_top__DOT__regfile_inst__DOT__regs__v0;
    }
    vlSelfRef.debug_x1 = vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs
        [1U];
    vlSelfRef.debug_x2 = vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs
        [2U];
    vlSelfRef.debug_x3 = vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs
        [3U];
    vlSelfRef.debug_pc = vlSelfRef.cpu_top__DOT__pc;
    vlSelfRef.debug_instr = vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
        [(0xffU & (vlSelfRef.cpu_top__DOT__pc >> 2U))];
    vlSelfRef.debug_rd = (0x1fU & (vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                                   [(0xffU & (vlSelfRef.cpu_top__DOT__pc 
                                              >> 2U))] 
                                   >> 7U));
    cpu_top__DOT__rs1 = (0x1fU & (vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                                  [(0xffU & (vlSelfRef.cpu_top__DOT__pc 
                                             >> 2U))] 
                                  >> 0xfU));
    cpu_top__DOT__funct3 = (7U & (vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                                  [(0xffU & (vlSelfRef.cpu_top__DOT__pc 
                                             >> 2U))] 
                                  >> 0xcU));
    cpu_top__DOT__rs2 = (0x1fU & (vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                                  [(0xffU & (vlSelfRef.cpu_top__DOT__pc 
                                             >> 2U))] 
                                  >> 0x14U));
    cpu_top__DOT__opcode = (0x7fU & vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                            [(0xffU & (vlSelfRef.cpu_top__DOT__pc 
                                       >> 2U))]);
    cpu_top__DOT__rs1_data = ((0U == (IData)(cpu_top__DOT__rs1))
                               ? 0U : vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs
                              [cpu_top__DOT__rs1]);
    vlSelfRef.cpu_top__DOT__reg_write = ((0x33U == (IData)(cpu_top__DOT__opcode)) 
                                         || (0x13U 
                                             == (IData)(cpu_top__DOT__opcode)));
    cpu_top__DOT__alu_op = ((0x33U == (IData)(cpu_top__DOT__opcode))
                             ? ((4U & (IData)(cpu_top__DOT__funct3))
                                 ? ((2U & (IData)(cpu_top__DOT__funct3))
                                     ? ((1U & (IData)(cpu_top__DOT__funct3))
                                         ? 2U : 3U)
                                     : ((1U & (IData)(cpu_top__DOT__funct3))
                                         ? 0U : 4U))
                                 : ((2U & (IData)(cpu_top__DOT__funct3))
                                     ? 0U : ((1U & (IData)(cpu_top__DOT__funct3))
                                              ? 0U : 
                                             ((0x20U 
                                               == (
                                                   vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                                                   [
                                                   (0xffU 
                                                    & (vlSelfRef.cpu_top__DOT__pc 
                                                       >> 2U))] 
                                                   >> 0x19U))
                                               ? 1U
                                               : 0U))))
                             : ((0x13U == (IData)(cpu_top__DOT__opcode))
                                 ? ((4U & (IData)(cpu_top__DOT__funct3))
                                     ? ((2U & (IData)(cpu_top__DOT__funct3))
                                         ? ((1U & (IData)(cpu_top__DOT__funct3))
                                             ? 2U : 3U)
                                         : ((1U & (IData)(cpu_top__DOT__funct3))
                                             ? 0U : 4U))
                                     : 0U) : 0U));
    cpu_top__DOT__alu_src = ((0x33U != (IData)(cpu_top__DOT__opcode)) 
                             && (0x13U == (IData)(cpu_top__DOT__opcode)));
    vlSelfRef.debug_reg_write = vlSelfRef.cpu_top__DOT__reg_write;
    cpu_top__DOT__alu_b = ((IData)(cpu_top__DOT__alu_src)
                            ? (((- (IData)((vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                                            [(0xffU 
                                              & (vlSelfRef.cpu_top__DOT__pc 
                                                 >> 2U))] 
                                            >> 0x1fU))) 
                                << 0xcU) | (vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                                            [(0xffU 
                                              & (vlSelfRef.cpu_top__DOT__pc 
                                                 >> 2U))] 
                                            >> 0x14U))
                            : ((0U == (IData)(cpu_top__DOT__rs2))
                                ? 0U : vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs
                               [cpu_top__DOT__rs2]));
    vlSelfRef.cpu_top__DOT__alu_result = ((4U & (IData)(cpu_top__DOT__alu_op))
                                           ? ((2U & (IData)(cpu_top__DOT__alu_op))
                                               ? 0U
                                               : ((1U 
                                                   & (IData)(cpu_top__DOT__alu_op))
                                                   ? 0U
                                                   : 
                                                  (cpu_top__DOT__rs1_data 
                                                   ^ cpu_top__DOT__alu_b)))
                                           : ((2U & (IData)(cpu_top__DOT__alu_op))
                                               ? ((1U 
                                                   & (IData)(cpu_top__DOT__alu_op))
                                                   ? 
                                                  (cpu_top__DOT__rs1_data 
                                                   | cpu_top__DOT__alu_b)
                                                   : 
                                                  (cpu_top__DOT__rs1_data 
                                                   & cpu_top__DOT__alu_b))
                                               : ((1U 
                                                   & (IData)(cpu_top__DOT__alu_op))
                                                   ? 
                                                  (cpu_top__DOT__rs1_data 
                                                   - cpu_top__DOT__alu_b)
                                                   : 
                                                  (cpu_top__DOT__rs1_data 
                                                   + cpu_top__DOT__alu_b))));
    vlSelfRef.debug_alu_result = vlSelfRef.cpu_top__DOT__alu_result;
}

void Vcpu_top___024root___eval_triggers__act(Vcpu_top___024root* vlSelf);

bool Vcpu_top___024root___eval_phase__act(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vcpu_top___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vcpu_top___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vcpu_top___024root___eval_phase__nba(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vcpu_top___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcpu_top___024root___dump_triggers__nba(Vcpu_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcpu_top___024root___dump_triggers__act(Vcpu_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vcpu_top___024root___eval(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval\n"); );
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
            Vcpu_top___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/cpu/cpu_top.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vcpu_top___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/cpu/cpu_top.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vcpu_top___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vcpu_top___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vcpu_top___024root___eval_debug_assertions(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
