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
    IData/*31:0*/ __VdlyVal__cpu_top__DOT__regfile_inst__DOT__regs__v0;
    __VdlyVal__cpu_top__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*4:0*/ __VdlyDim0__cpu_top__DOT__regfile_inst__DOT__regs__v0;
    __VdlyDim0__cpu_top__DOT__regfile_inst__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__cpu_top__DOT__regfile_inst__DOT__regs__v0;
    __VdlySet__cpu_top__DOT__regfile_inst__DOT__regs__v0 = 0;
    IData/*31:0*/ __VdlyVal__cpu_top__DOT__dmem_inst__DOT__mem__v0;
    __VdlyVal__cpu_top__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*7:0*/ __VdlyDim0__cpu_top__DOT__dmem_inst__DOT__mem__v0;
    __VdlyDim0__cpu_top__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__cpu_top__DOT__dmem_inst__DOT__mem__v0;
    __VdlySet__cpu_top__DOT__dmem_inst__DOT__mem__v0 = 0;
    // Body
    __VdlySet__cpu_top__DOT__dmem_inst__DOT__mem__v0 = 0U;
    __VdlySet__cpu_top__DOT__regfile_inst__DOT__regs__v0 = 0U;
    if (vlSelfRef.cpu_top__DOT__mem_write) {
        __VdlyVal__cpu_top__DOT__dmem_inst__DOT__mem__v0 
            = vlSelfRef.cpu_top__DOT__rs2_data;
        __VdlyDim0__cpu_top__DOT__dmem_inst__DOT__mem__v0 
            = (0xffU & (vlSelfRef.cpu_top__DOT__alu_result 
                        >> 2U));
        __VdlySet__cpu_top__DOT__dmem_inst__DOT__mem__v0 = 1U;
    }
    if (((IData)(vlSelfRef.cpu_top__DOT__reg_write) 
         & (0U != (IData)(vlSelfRef.debug_rd)))) {
        __VdlyVal__cpu_top__DOT__regfile_inst__DOT__regs__v0 
            = ((IData)(vlSelfRef.cpu_top__DOT__jump)
                ? ((IData)(4U) + vlSelfRef.cpu_top__DOT__pc)
                : ((IData)(vlSelfRef.cpu_top__DOT__mem_to_reg)
                    ? vlSelfRef.cpu_top__DOT__dmem_inst__DOT__mem
                   [(0xffU & (vlSelfRef.cpu_top__DOT__alu_result 
                              >> 2U))] : vlSelfRef.cpu_top__DOT__alu_result));
        __VdlyDim0__cpu_top__DOT__regfile_inst__DOT__regs__v0 
            = vlSelfRef.debug_rd;
        __VdlySet__cpu_top__DOT__regfile_inst__DOT__regs__v0 = 1U;
    }
    if (__VdlySet__cpu_top__DOT__dmem_inst__DOT__mem__v0) {
        vlSelfRef.cpu_top__DOT__dmem_inst__DOT__mem[__VdlyDim0__cpu_top__DOT__dmem_inst__DOT__mem__v0] 
            = __VdlyVal__cpu_top__DOT__dmem_inst__DOT__mem__v0;
    }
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
    vlSelfRef.cpu_top__DOT__pc = ((IData)(vlSelfRef.rst)
                                   ? 0U : vlSelfRef.cpu_top__DOT__next_pc);
    vlSelfRef.debug_pc = vlSelfRef.cpu_top__DOT__pc;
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
