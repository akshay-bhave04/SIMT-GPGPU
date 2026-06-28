// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcpu_top.h for the primary calling header

#include "Vcpu_top__pch.h"
#include "Vcpu_top___024root.h"

VL_ATTR_COLD void Vcpu_top___024root___eval_static(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vcpu_top___024root___eval_initial__TOP(Vcpu_top___024root* vlSelf);

VL_ATTR_COLD void Vcpu_top___024root___eval_initial(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vcpu_top___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

VL_ATTR_COLD void Vcpu_top___024root___eval_initial__TOP(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_initial__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ cpu_top__DOT__dmem_inst__DOT__unnamedblk1__DOT__i;
    cpu_top__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0;
    // Body
    VL_WRITEF_NX("IMEM: TEST_PHASE1A_TRACE loaded\n",0);
    vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem[0U] = 0xa00093U;
    vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem[1U] = 0x1400113U;
    vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem[2U] = 0x2081b3U;
    vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem[3U] = 0x401181b3U;
    vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem[4U] = 0x20c1b3U;
    vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem[5U] = 0x20e1b3U;
    vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem[6U] = 0x20f1b3U;
    vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem[7U] = 0x22081b3U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[1U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[2U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[3U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[4U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[5U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[6U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[7U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[8U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[9U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0xaU] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0xbU] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0xcU] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0xdU] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0xeU] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0xfU] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x10U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x11U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x12U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x13U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x14U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x15U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x16U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x17U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x18U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x19U] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x1aU] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x1bU] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x1cU] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x1dU] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x1eU] = 0U;
    vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs[0x1fU] = 0U;
    cpu_top__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x100U, cpu_top__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelfRef.cpu_top__DOT__dmem_inst__DOT__mem[(0xffU 
                                                     & cpu_top__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)] = 0U;
        cpu_top__DOT__dmem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + cpu_top__DOT__dmem_inst__DOT__unnamedblk1__DOT__i);
    }
    vlSelfRef.cpu_top__DOT__dmem_inst__DOT__mem[0U] = 0x64U;
    vlSelfRef.cpu_top__DOT__dmem_inst__DOT__mem[1U] = 0xc8U;
}

VL_ATTR_COLD void Vcpu_top___024root___eval_final(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcpu_top___024root___dump_triggers__stl(Vcpu_top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vcpu_top___024root___eval_phase__stl(Vcpu_top___024root* vlSelf);

VL_ATTR_COLD void Vcpu_top___024root___eval_settle(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_settle\n"); );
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
            Vcpu_top___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("rtl/cpu/cpu_top.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vcpu_top___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcpu_top___024root___dump_triggers__stl(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___dump_triggers__stl\n"); );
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

VL_ATTR_COLD void Vcpu_top___024root___stl_sequent__TOP__0(Vcpu_top___024root* vlSelf);

VL_ATTR_COLD void Vcpu_top___024root___eval_stl(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vcpu_top___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vcpu_top___024root___stl_sequent__TOP__0(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ cpu_top__DOT__instr;
    cpu_top__DOT__instr = 0;
    CData/*6:0*/ cpu_top__DOT__opcode;
    cpu_top__DOT__opcode = 0;
    CData/*2:0*/ cpu_top__DOT__funct3;
    cpu_top__DOT__funct3 = 0;
    CData/*6:0*/ cpu_top__DOT__funct7;
    cpu_top__DOT__funct7 = 0;
    CData/*4:0*/ cpu_top__DOT__rs1;
    cpu_top__DOT__rs1 = 0;
    CData/*4:0*/ cpu_top__DOT__rs2;
    cpu_top__DOT__rs2 = 0;
    IData/*31:0*/ cpu_top__DOT__imm;
    cpu_top__DOT__imm = 0;
    CData/*3:0*/ cpu_top__DOT__alu_op;
    cpu_top__DOT__alu_op = 0;
    CData/*0:0*/ cpu_top__DOT__alu_src;
    cpu_top__DOT__alu_src = 0;
    CData/*0:0*/ cpu_top__DOT__branch;
    cpu_top__DOT__branch = 0;
    IData/*31:0*/ cpu_top__DOT__rs1_data;
    cpu_top__DOT__rs1_data = 0;
    IData/*31:0*/ cpu_top__DOT__alu_b;
    cpu_top__DOT__alu_b = 0;
    IData/*31:0*/ cpu_top__DOT____VdfgRegularize_hff2ff239_0_1;
    cpu_top__DOT____VdfgRegularize_hff2ff239_0_1 = 0;
    QData/*63:0*/ cpu_top__DOT__alu_inst__DOT__mul_ss;
    cpu_top__DOT__alu_inst__DOT__mul_ss = 0;
    // Body
    vlSelfRef.debug_pc = vlSelfRef.cpu_top__DOT__pc;
    vlSelfRef.debug_x1 = vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs
        [1U];
    vlSelfRef.debug_x2 = vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs
        [2U];
    vlSelfRef.debug_x3 = vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs
        [3U];
    vlSelfRef.debug_instr = vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
        [(0xffU & (vlSelfRef.cpu_top__DOT__pc >> 2U))];
    vlSelfRef.debug_rd = (0x1fU & (vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                                   [(0xffU & (vlSelfRef.cpu_top__DOT__pc 
                                              >> 2U))] 
                                   >> 7U));
    cpu_top__DOT__funct7 = (vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                            [(0xffU & (vlSelfRef.cpu_top__DOT__pc 
                                       >> 2U))] >> 0x19U);
    cpu_top__DOT__funct3 = (7U & (vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                                  [(0xffU & (vlSelfRef.cpu_top__DOT__pc 
                                             >> 2U))] 
                                  >> 0xcU));
    cpu_top__DOT__rs1 = (0x1fU & (vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                                  [(0xffU & (vlSelfRef.cpu_top__DOT__pc 
                                             >> 2U))] 
                                  >> 0xfU));
    cpu_top__DOT__rs2 = (0x1fU & (vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                                  [(0xffU & (vlSelfRef.cpu_top__DOT__pc 
                                             >> 2U))] 
                                  >> 0x14U));
    cpu_top__DOT__instr = vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
        [(0xffU & (vlSelfRef.cpu_top__DOT__pc >> 2U))];
    cpu_top__DOT__opcode = (0x7fU & vlSelfRef.cpu_top__DOT__imem_inst__DOT__mem
                            [(0xffU & (vlSelfRef.cpu_top__DOT__pc 
                                       >> 2U))]);
    cpu_top__DOT__rs1_data = ((0U == (IData)(cpu_top__DOT__rs1))
                               ? 0U : vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs
                              [cpu_top__DOT__rs1]);
    vlSelfRef.cpu_top__DOT__rs2_data = ((0U == (IData)(cpu_top__DOT__rs2))
                                         ? 0U : vlSelfRef.cpu_top__DOT__regfile_inst__DOT__regs
                                        [cpu_top__DOT__rs2]);
    vlSelfRef.cpu_top__DOT__mem_write = 0U;
    vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
    vlSelfRef.cpu_top__DOT__reg_write = 0U;
    cpu_top__DOT__branch = 0U;
    vlSelfRef.cpu_top__DOT__jump = 0U;
    cpu_top__DOT__alu_op = 0U;
    cpu_top__DOT__alu_src = 0U;
    if ((0x40U & (IData)(cpu_top__DOT__opcode))) {
        if ((0x20U & (IData)(cpu_top__DOT__opcode))) {
            if ((0x10U & (IData)(cpu_top__DOT__opcode))) {
                vlSelfRef.cpu_top__DOT__mem_write = 0U;
                vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
                cpu_top__DOT__alu_op = 0U;
                cpu_top__DOT__alu_src = 0U;
                cpu_top__DOT__imm = 0U;
            } else if ((8U & (IData)(cpu_top__DOT__opcode))) {
                if ((4U & (IData)(cpu_top__DOT__opcode))) {
                    if ((2U & (IData)(cpu_top__DOT__opcode))) {
                        if ((1U & (~ (IData)(cpu_top__DOT__opcode)))) {
                            vlSelfRef.cpu_top__DOT__mem_write = 0U;
                            vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                            cpu_top__DOT__branch = 0U;
                            cpu_top__DOT__alu_op = 0U;
                            cpu_top__DOT__alu_src = 0U;
                        }
                        cpu_top__DOT__imm = ((1U & (IData)(cpu_top__DOT__opcode))
                                              ? (((
                                                   (- (IData)(
                                                              (cpu_top__DOT__instr 
                                                               >> 0x1fU))) 
                                                   << 0x15U) 
                                                  | (0x100000U 
                                                     & (cpu_top__DOT__instr 
                                                        >> 0xbU))) 
                                                 | (((0xff000U 
                                                      & cpu_top__DOT__instr) 
                                                     | (0x800U 
                                                        & (cpu_top__DOT__instr 
                                                           >> 9U))) 
                                                    | (0x7feU 
                                                       & (cpu_top__DOT__instr 
                                                          >> 0x14U))))
                                              : 0U);
                    } else {
                        vlSelfRef.cpu_top__DOT__mem_write = 0U;
                        vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                        cpu_top__DOT__branch = 0U;
                        cpu_top__DOT__alu_op = 0U;
                        cpu_top__DOT__alu_src = 0U;
                        cpu_top__DOT__imm = 0U;
                    }
                } else {
                    vlSelfRef.cpu_top__DOT__mem_write = 0U;
                    vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                    cpu_top__DOT__branch = 0U;
                    cpu_top__DOT__alu_op = 0U;
                    cpu_top__DOT__alu_src = 0U;
                    cpu_top__DOT__imm = 0U;
                }
                vlSelfRef.cpu_top__DOT__jump = ((1U 
                                                 & ((IData)(cpu_top__DOT__opcode) 
                                                    >> 2U)) 
                                                && ((1U 
                                                     & ((IData)(cpu_top__DOT__opcode) 
                                                        >> 1U)) 
                                                    && (1U 
                                                        & (IData)(cpu_top__DOT__opcode))));
            } else {
                if ((4U & (IData)(cpu_top__DOT__opcode))) {
                    vlSelfRef.cpu_top__DOT__mem_write = 0U;
                    vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                    vlSelfRef.cpu_top__DOT__jump = 0U;
                    cpu_top__DOT__alu_op = 0U;
                    cpu_top__DOT__imm = 0U;
                } else if ((2U & (IData)(cpu_top__DOT__opcode))) {
                    if ((1U & (~ (IData)(cpu_top__DOT__opcode)))) {
                        vlSelfRef.cpu_top__DOT__mem_write = 0U;
                        vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                        vlSelfRef.cpu_top__DOT__jump = 0U;
                        cpu_top__DOT__alu_op = 0U;
                    }
                    cpu_top__DOT__imm = ((1U & (IData)(cpu_top__DOT__opcode))
                                          ? (((- (IData)(
                                                         (cpu_top__DOT__instr 
                                                          >> 0x1fU))) 
                                              << 0xdU) 
                                             | (((0x1000U 
                                                  & (cpu_top__DOT__instr 
                                                     >> 0x13U)) 
                                                 | (0x800U 
                                                    & (cpu_top__DOT__instr 
                                                       << 4U))) 
                                                | ((0x7e0U 
                                                    & (cpu_top__DOT__instr 
                                                       >> 0x14U)) 
                                                   | (0x1eU 
                                                      & (cpu_top__DOT__instr 
                                                         >> 7U)))))
                                          : 0U);
                } else {
                    vlSelfRef.cpu_top__DOT__mem_write = 0U;
                    vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                    vlSelfRef.cpu_top__DOT__jump = 0U;
                    cpu_top__DOT__alu_op = 0U;
                    cpu_top__DOT__imm = 0U;
                }
                cpu_top__DOT__branch = ((1U & (~ ((IData)(cpu_top__DOT__opcode) 
                                                  >> 2U))) 
                                        && ((1U & ((IData)(cpu_top__DOT__opcode) 
                                                   >> 1U)) 
                                            && (1U 
                                                & (IData)(cpu_top__DOT__opcode))));
                cpu_top__DOT__alu_src = 0U;
            }
        } else {
            vlSelfRef.cpu_top__DOT__mem_write = 0U;
            vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
            cpu_top__DOT__branch = 0U;
            vlSelfRef.cpu_top__DOT__jump = 0U;
            cpu_top__DOT__alu_op = 0U;
            cpu_top__DOT__alu_src = 0U;
            cpu_top__DOT__imm = 0U;
        }
        vlSelfRef.cpu_top__DOT__reg_write = ((1U & 
                                              ((IData)(cpu_top__DOT__opcode) 
                                               >> 5U)) 
                                             && ((1U 
                                                  & (~ 
                                                     ((IData)(cpu_top__DOT__opcode) 
                                                      >> 4U))) 
                                                 && ((1U 
                                                      & ((IData)(cpu_top__DOT__opcode) 
                                                         >> 3U)) 
                                                     && ((1U 
                                                          & ((IData)(cpu_top__DOT__opcode) 
                                                             >> 2U)) 
                                                         && ((1U 
                                                              & ((IData)(cpu_top__DOT__opcode) 
                                                                 >> 1U)) 
                                                             && (1U 
                                                                 & (IData)(cpu_top__DOT__opcode)))))));
    } else if ((0x20U & (IData)(cpu_top__DOT__opcode))) {
        if ((0x10U & (IData)(cpu_top__DOT__opcode))) {
            if ((8U & (IData)(cpu_top__DOT__opcode))) {
                vlSelfRef.cpu_top__DOT__mem_write = 0U;
                vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
                cpu_top__DOT__alu_op = 0U;
            } else if ((4U & (IData)(cpu_top__DOT__opcode))) {
                vlSelfRef.cpu_top__DOT__mem_write = 0U;
                vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
                cpu_top__DOT__alu_op = 0U;
            } else if ((2U & (IData)(cpu_top__DOT__opcode))) {
                if ((1U & (~ (IData)(cpu_top__DOT__opcode)))) {
                    vlSelfRef.cpu_top__DOT__mem_write = 0U;
                    vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                    cpu_top__DOT__branch = 0U;
                    vlSelfRef.cpu_top__DOT__jump = 0U;
                }
                if ((1U & (IData)(cpu_top__DOT__opcode))) {
                    if ((4U & (IData)(cpu_top__DOT__funct3))) {
                        cpu_top__DOT__alu_op = ((2U 
                                                 & (IData)(cpu_top__DOT__funct3))
                                                 ? 
                                                ((1U 
                                                  & (IData)(cpu_top__DOT__funct3))
                                                  ? 2U
                                                  : 3U)
                                                 : 
                                                ((1U 
                                                  & (IData)(cpu_top__DOT__funct3))
                                                  ? 0U
                                                  : 4U));
                    } else if ((2U & (IData)(cpu_top__DOT__funct3))) {
                        if ((1U & (IData)(cpu_top__DOT__funct3))) {
                            if ((1U == (IData)(cpu_top__DOT__funct7))) {
                                cpu_top__DOT__alu_op = 7U;
                            }
                        } else if ((1U == (IData)(cpu_top__DOT__funct7))) {
                            cpu_top__DOT__alu_op = 8U;
                        }
                    } else if ((1U & (IData)(cpu_top__DOT__funct3))) {
                        if ((1U == (IData)(cpu_top__DOT__funct7))) {
                            cpu_top__DOT__alu_op = 6U;
                        }
                    } else {
                        cpu_top__DOT__alu_op = ((0x20U 
                                                 == (IData)(cpu_top__DOT__funct7))
                                                 ? 1U
                                                 : 
                                                ((1U 
                                                  == (IData)(cpu_top__DOT__funct7))
                                                  ? 5U
                                                  : 0U));
                    }
                } else {
                    cpu_top__DOT__alu_op = 0U;
                }
            } else {
                vlSelfRef.cpu_top__DOT__mem_write = 0U;
                vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
                cpu_top__DOT__alu_op = 0U;
            }
            vlSelfRef.cpu_top__DOT__reg_write = ((1U 
                                                  & (~ 
                                                     ((IData)(cpu_top__DOT__opcode) 
                                                      >> 3U))) 
                                                 && ((1U 
                                                      & (~ 
                                                         ((IData)(cpu_top__DOT__opcode) 
                                                          >> 2U))) 
                                                     && ((1U 
                                                          & ((IData)(cpu_top__DOT__opcode) 
                                                             >> 1U)) 
                                                         && (1U 
                                                             & (IData)(cpu_top__DOT__opcode)))));
            cpu_top__DOT__imm = 0U;
        } else {
            vlSelfRef.cpu_top__DOT__mem_write = ((1U 
                                                  & (~ 
                                                     ((IData)(cpu_top__DOT__opcode) 
                                                      >> 3U))) 
                                                 && ((1U 
                                                      & (~ 
                                                         ((IData)(cpu_top__DOT__opcode) 
                                                          >> 2U))) 
                                                     && ((1U 
                                                          & ((IData)(cpu_top__DOT__opcode) 
                                                             >> 1U)) 
                                                         && (1U 
                                                             & (IData)(cpu_top__DOT__opcode)))));
            if ((8U & (IData)(cpu_top__DOT__opcode))) {
                vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                vlSelfRef.cpu_top__DOT__reg_write = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
                cpu_top__DOT__imm = 0U;
            } else if ((4U & (IData)(cpu_top__DOT__opcode))) {
                vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                vlSelfRef.cpu_top__DOT__reg_write = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
                cpu_top__DOT__imm = 0U;
            } else if ((2U & (IData)(cpu_top__DOT__opcode))) {
                if ((1U & (~ (IData)(cpu_top__DOT__opcode)))) {
                    vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                    vlSelfRef.cpu_top__DOT__reg_write = 0U;
                    cpu_top__DOT__branch = 0U;
                    vlSelfRef.cpu_top__DOT__jump = 0U;
                }
                cpu_top__DOT__imm = ((1U & (IData)(cpu_top__DOT__opcode))
                                      ? (((- (IData)(
                                                     (cpu_top__DOT__instr 
                                                      >> 0x1fU))) 
                                          << 0xcU) 
                                         | ((0xfe0U 
                                             & (cpu_top__DOT__instr 
                                                >> 0x14U)) 
                                            | (0x1fU 
                                               & (cpu_top__DOT__instr 
                                                  >> 7U))))
                                      : 0U);
            } else {
                vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                vlSelfRef.cpu_top__DOT__reg_write = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
                cpu_top__DOT__imm = 0U;
            }
            cpu_top__DOT__alu_op = 0U;
        }
        cpu_top__DOT__alu_src = ((1U & (~ ((IData)(cpu_top__DOT__opcode) 
                                           >> 4U))) 
                                 && ((1U & (~ ((IData)(cpu_top__DOT__opcode) 
                                               >> 3U))) 
                                     && ((1U & (~ ((IData)(cpu_top__DOT__opcode) 
                                                   >> 2U))) 
                                         && ((1U & 
                                              ((IData)(cpu_top__DOT__opcode) 
                                               >> 1U)) 
                                             && (1U 
                                                 & (IData)(cpu_top__DOT__opcode))))));
    } else {
        if ((0x10U & (IData)(cpu_top__DOT__opcode))) {
            if ((8U & (IData)(cpu_top__DOT__opcode))) {
                vlSelfRef.cpu_top__DOT__mem_write = 0U;
                vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
                cpu_top__DOT__alu_op = 0U;
            } else if ((4U & (IData)(cpu_top__DOT__opcode))) {
                vlSelfRef.cpu_top__DOT__mem_write = 0U;
                vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
                cpu_top__DOT__alu_op = 0U;
            } else if ((2U & (IData)(cpu_top__DOT__opcode))) {
                if ((1U & (~ (IData)(cpu_top__DOT__opcode)))) {
                    vlSelfRef.cpu_top__DOT__mem_write = 0U;
                    vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                    cpu_top__DOT__branch = 0U;
                    vlSelfRef.cpu_top__DOT__jump = 0U;
                }
                cpu_top__DOT__alu_op = ((1U & (IData)(cpu_top__DOT__opcode))
                                         ? ((4U & (IData)(cpu_top__DOT__funct3))
                                             ? ((2U 
                                                 & (IData)(cpu_top__DOT__funct3))
                                                 ? 
                                                ((1U 
                                                  & (IData)(cpu_top__DOT__funct3))
                                                  ? 2U
                                                  : 3U)
                                                 : 
                                                ((1U 
                                                  & (IData)(cpu_top__DOT__funct3))
                                                  ? 0U
                                                  : 4U))
                                             : 0U) : 0U);
            } else {
                vlSelfRef.cpu_top__DOT__mem_write = 0U;
                vlSelfRef.cpu_top__DOT__mem_to_reg = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
                cpu_top__DOT__alu_op = 0U;
            }
            vlSelfRef.cpu_top__DOT__reg_write = ((1U 
                                                  & (~ 
                                                     ((IData)(cpu_top__DOT__opcode) 
                                                      >> 3U))) 
                                                 && ((1U 
                                                      & (~ 
                                                         ((IData)(cpu_top__DOT__opcode) 
                                                          >> 2U))) 
                                                     && ((1U 
                                                          & ((IData)(cpu_top__DOT__opcode) 
                                                             >> 1U)) 
                                                         && (1U 
                                                             & (IData)(cpu_top__DOT__opcode)))));
            cpu_top__DOT__alu_src = ((1U & (~ ((IData)(cpu_top__DOT__opcode) 
                                               >> 3U))) 
                                     && ((1U & (~ ((IData)(cpu_top__DOT__opcode) 
                                                   >> 2U))) 
                                         && ((1U & 
                                              ((IData)(cpu_top__DOT__opcode) 
                                               >> 1U)) 
                                             && (1U 
                                                 & (IData)(cpu_top__DOT__opcode)))));
        } else {
            if ((8U & (IData)(cpu_top__DOT__opcode))) {
                vlSelfRef.cpu_top__DOT__mem_write = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
            } else if ((4U & (IData)(cpu_top__DOT__opcode))) {
                vlSelfRef.cpu_top__DOT__mem_write = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
            } else if ((2U & (IData)(cpu_top__DOT__opcode))) {
                if ((1U & (~ (IData)(cpu_top__DOT__opcode)))) {
                    vlSelfRef.cpu_top__DOT__mem_write = 0U;
                    cpu_top__DOT__branch = 0U;
                    vlSelfRef.cpu_top__DOT__jump = 0U;
                }
            } else {
                vlSelfRef.cpu_top__DOT__mem_write = 0U;
                cpu_top__DOT__branch = 0U;
                vlSelfRef.cpu_top__DOT__jump = 0U;
            }
            vlSelfRef.cpu_top__DOT__mem_to_reg = ((1U 
                                                   & (~ 
                                                      ((IData)(cpu_top__DOT__opcode) 
                                                       >> 3U))) 
                                                  && ((1U 
                                                       & (~ 
                                                          ((IData)(cpu_top__DOT__opcode) 
                                                           >> 2U))) 
                                                      && ((1U 
                                                           & ((IData)(cpu_top__DOT__opcode) 
                                                              >> 1U)) 
                                                          && (1U 
                                                              & (IData)(cpu_top__DOT__opcode)))));
            vlSelfRef.cpu_top__DOT__reg_write = ((1U 
                                                  & (~ 
                                                     ((IData)(cpu_top__DOT__opcode) 
                                                      >> 3U))) 
                                                 && ((1U 
                                                      & (~ 
                                                         ((IData)(cpu_top__DOT__opcode) 
                                                          >> 2U))) 
                                                     && ((1U 
                                                          & ((IData)(cpu_top__DOT__opcode) 
                                                             >> 1U)) 
                                                         && (1U 
                                                             & (IData)(cpu_top__DOT__opcode)))));
            cpu_top__DOT__alu_op = 0U;
            cpu_top__DOT__alu_src = ((1U & (~ ((IData)(cpu_top__DOT__opcode) 
                                               >> 3U))) 
                                     && ((1U & (~ ((IData)(cpu_top__DOT__opcode) 
                                                   >> 2U))) 
                                         && ((1U & 
                                              ((IData)(cpu_top__DOT__opcode) 
                                               >> 1U)) 
                                             && (1U 
                                                 & (IData)(cpu_top__DOT__opcode)))));
        }
        cpu_top__DOT__imm = ((8U & (IData)(cpu_top__DOT__opcode))
                              ? 0U : ((4U & (IData)(cpu_top__DOT__opcode))
                                       ? 0U : ((2U 
                                                & (IData)(cpu_top__DOT__opcode))
                                                ? (
                                                   (1U 
                                                    & (IData)(cpu_top__DOT__opcode))
                                                    ? 
                                                   (((- (IData)(
                                                                (cpu_top__DOT__instr 
                                                                 >> 0x1fU))) 
                                                     << 0xcU) 
                                                    | (cpu_top__DOT__instr 
                                                       >> 0x14U))
                                                    : 0U)
                                                : 0U)));
    }
    vlSelfRef.debug_reg_write = vlSelfRef.cpu_top__DOT__reg_write;
    cpu_top__DOT____VdfgRegularize_hff2ff239_0_1 = 
        (cpu_top__DOT__imm + vlSelfRef.cpu_top__DOT__pc);
    cpu_top__DOT__alu_b = ((IData)(cpu_top__DOT__alu_src)
                            ? cpu_top__DOT__imm : vlSelfRef.cpu_top__DOT__rs2_data);
    vlSelfRef.cpu_top__DOT__next_pc = ((IData)(vlSelfRef.cpu_top__DOT__jump)
                                        ? cpu_top__DOT____VdfgRegularize_hff2ff239_0_1
                                        : (((IData)(cpu_top__DOT__branch) 
                                            & (((0U 
                                                 == (IData)(cpu_top__DOT__funct3)) 
                                                & (cpu_top__DOT__rs1_data 
                                                   == vlSelfRef.cpu_top__DOT__rs2_data)) 
                                               | ((1U 
                                                   == (IData)(cpu_top__DOT__funct3)) 
                                                  & (cpu_top__DOT__rs1_data 
                                                     != vlSelfRef.cpu_top__DOT__rs2_data))))
                                            ? cpu_top__DOT____VdfgRegularize_hff2ff239_0_1
                                            : ((IData)(4U) 
                                               + vlSelfRef.cpu_top__DOT__pc)));
    cpu_top__DOT__alu_inst__DOT__mul_ss = VL_MULS_QQQ(64, 
                                                      VL_EXTENDS_QI(64,32, cpu_top__DOT__rs1_data), 
                                                      VL_EXTENDS_QI(64,32, cpu_top__DOT__alu_b));
    vlSelfRef.cpu_top__DOT__alu_result = ((8U & (IData)(cpu_top__DOT__alu_op))
                                           ? ((4U & (IData)(cpu_top__DOT__alu_op))
                                               ? 0U
                                               : ((2U 
                                                   & (IData)(cpu_top__DOT__alu_op))
                                                   ? 0U
                                                   : 
                                                  ((1U 
                                                    & (IData)(cpu_top__DOT__alu_op))
                                                    ? 0U
                                                    : (IData)(
                                                              (VL_MULS_QQQ(64, 
                                                                           VL_EXTENDS_QI(64,32, cpu_top__DOT__rs1_data), 
                                                                           VL_EXTENDS_QQ(64,33, (QData)((IData)(cpu_top__DOT__alu_b)))) 
                                                               >> 0x20U)))))
                                           : ((4U & (IData)(cpu_top__DOT__alu_op))
                                               ? ((2U 
                                                   & (IData)(cpu_top__DOT__alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(cpu_top__DOT__alu_op))
                                                    ? (IData)(
                                                              (((QData)((IData)(cpu_top__DOT__rs1_data)) 
                                                                * (QData)((IData)(cpu_top__DOT__alu_b))) 
                                                               >> 0x20U))
                                                    : (IData)(
                                                              (cpu_top__DOT__alu_inst__DOT__mul_ss 
                                                               >> 0x20U)))
                                                   : 
                                                  ((1U 
                                                    & (IData)(cpu_top__DOT__alu_op))
                                                    ? (IData)(cpu_top__DOT__alu_inst__DOT__mul_ss)
                                                    : 
                                                   (cpu_top__DOT__rs1_data 
                                                    ^ cpu_top__DOT__alu_b)))
                                               : ((2U 
                                                   & (IData)(cpu_top__DOT__alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(cpu_top__DOT__alu_op))
                                                    ? 
                                                   (cpu_top__DOT__rs1_data 
                                                    | cpu_top__DOT__alu_b)
                                                    : 
                                                   (cpu_top__DOT__rs1_data 
                                                    & cpu_top__DOT__alu_b))
                                                   : 
                                                  ((1U 
                                                    & (IData)(cpu_top__DOT__alu_op))
                                                    ? 
                                                   (cpu_top__DOT__rs1_data 
                                                    - cpu_top__DOT__alu_b)
                                                    : 
                                                   (cpu_top__DOT__rs1_data 
                                                    + cpu_top__DOT__alu_b)))));
    vlSelfRef.debug_alu_result = vlSelfRef.cpu_top__DOT__alu_result;
}

VL_ATTR_COLD void Vcpu_top___024root___eval_triggers__stl(Vcpu_top___024root* vlSelf);

VL_ATTR_COLD bool Vcpu_top___024root___eval_phase__stl(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vcpu_top___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vcpu_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcpu_top___024root___dump_triggers__act(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___dump_triggers__act\n"); );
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
VL_ATTR_COLD void Vcpu_top___024root___dump_triggers__nba(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___dump_triggers__nba\n"); );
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

VL_ATTR_COLD void Vcpu_top___024root___ctor_var_reset(Vcpu_top___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcpu_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcpu_top___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->debug_pc = VL_RAND_RESET_I(32);
    vlSelf->debug_instr = VL_RAND_RESET_I(32);
    vlSelf->debug_alu_result = VL_RAND_RESET_I(32);
    vlSelf->debug_rd = VL_RAND_RESET_I(5);
    vlSelf->debug_reg_write = VL_RAND_RESET_I(1);
    vlSelf->debug_x1 = VL_RAND_RESET_I(32);
    vlSelf->debug_x2 = VL_RAND_RESET_I(32);
    vlSelf->debug_x3 = VL_RAND_RESET_I(32);
    vlSelf->cpu_top__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->cpu_top__DOT__next_pc = VL_RAND_RESET_I(32);
    vlSelf->cpu_top__DOT__reg_write = VL_RAND_RESET_I(1);
    vlSelf->cpu_top__DOT__mem_write = VL_RAND_RESET_I(1);
    vlSelf->cpu_top__DOT__mem_to_reg = VL_RAND_RESET_I(1);
    vlSelf->cpu_top__DOT__jump = VL_RAND_RESET_I(1);
    vlSelf->cpu_top__DOT__rs2_data = VL_RAND_RESET_I(32);
    vlSelf->cpu_top__DOT__alu_result = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->cpu_top__DOT__imem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->cpu_top__DOT__regfile_inst__DOT__regs[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->cpu_top__DOT__dmem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
}
