// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcontrol_unit.h for the primary calling header

#include "Vcontrol_unit__pch.h"
#include "Vcontrol_unit___024root.h"

void Vcontrol_unit___024root___ico_sequent__TOP__0(Vcontrol_unit___024root* vlSelf);

void Vcontrol_unit___024root___eval_ico(Vcontrol_unit___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcontrol_unit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_unit___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vcontrol_unit___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vcontrol_unit___024root___ico_sequent__TOP__0(Vcontrol_unit___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcontrol_unit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_unit___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.mem_write = 0U;
    vlSelfRef.mem_to_reg = 0U;
    vlSelfRef.mem_read = 0U;
    vlSelfRef.alu_src = 0U;
    vlSelfRef.alu_src = ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                   >> 6U))) && ((0x20U 
                                                 & (IData)(vlSelfRef.opcode))
                                                 ? 
                                                ((1U 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.opcode) 
                                                      >> 4U))) 
                                                 && ((1U 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.opcode) 
                                                          >> 3U))) 
                                                     && ((1U 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.opcode) 
                                                              >> 2U))) 
                                                         && ((1U 
                                                              & ((IData)(vlSelfRef.opcode) 
                                                                 >> 1U)) 
                                                             && (1U 
                                                                 & (IData)(vlSelfRef.opcode))))))
                                                 : 
                                                ((0x10U 
                                                  & (IData)(vlSelfRef.opcode))
                                                  ? 
                                                 ((1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.opcode) 
                                                       >> 3U))) 
                                                  && ((1U 
                                                       & (~ 
                                                          ((IData)(vlSelfRef.opcode) 
                                                           >> 2U))) 
                                                      && ((1U 
                                                           & ((IData)(vlSelfRef.opcode) 
                                                              >> 1U)) 
                                                          && (1U 
                                                              & (IData)(vlSelfRef.opcode)))))
                                                  : 
                                                 ((1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.opcode) 
                                                       >> 3U))) 
                                                  && ((1U 
                                                       & (~ 
                                                          ((IData)(vlSelfRef.opcode) 
                                                           >> 2U))) 
                                                      && ((1U 
                                                           & ((IData)(vlSelfRef.opcode) 
                                                              >> 1U)) 
                                                          && (1U 
                                                              & (IData)(vlSelfRef.opcode))))))));
    vlSelfRef.reg_write = 0U;
    vlSelfRef.alu_op = 0U;
    if ((0x40U & (IData)(vlSelfRef.opcode))) {
        vlSelfRef.mem_write = 0U;
        vlSelfRef.mem_to_reg = 0U;
        vlSelfRef.mem_read = 0U;
        vlSelfRef.reg_write = 0U;
        vlSelfRef.alu_op = 0U;
    } else if ((0x20U & (IData)(vlSelfRef.opcode))) {
        if ((0x10U & (IData)(vlSelfRef.opcode))) {
            if ((8U & (IData)(vlSelfRef.opcode))) {
                vlSelfRef.mem_write = 0U;
                vlSelfRef.mem_to_reg = 0U;
                vlSelfRef.mem_read = 0U;
                vlSelfRef.alu_op = 0U;
            } else if ((4U & (IData)(vlSelfRef.opcode))) {
                vlSelfRef.mem_write = 0U;
                vlSelfRef.mem_to_reg = 0U;
                vlSelfRef.mem_read = 0U;
                vlSelfRef.alu_op = 0U;
            } else if ((2U & (IData)(vlSelfRef.opcode))) {
                if ((1U & (~ (IData)(vlSelfRef.opcode)))) {
                    vlSelfRef.mem_write = 0U;
                    vlSelfRef.mem_to_reg = 0U;
                    vlSelfRef.mem_read = 0U;
                }
                vlSelfRef.alu_op = ((1U & (IData)(vlSelfRef.opcode))
                                     ? ((4U & (IData)(vlSelfRef.funct3))
                                         ? ((2U & (IData)(vlSelfRef.funct3))
                                             ? ((1U 
                                                 & (IData)(vlSelfRef.funct3))
                                                 ? 2U
                                                 : 3U)
                                             : ((1U 
                                                 & (IData)(vlSelfRef.funct3))
                                                 ? 0U
                                                 : 4U))
                                         : ((2U & (IData)(vlSelfRef.funct3))
                                             ? 0U : 
                                            ((1U & (IData)(vlSelfRef.funct3))
                                              ? 0U : 
                                             ((0x20U 
                                               == (IData)(vlSelfRef.funct7))
                                               ? 1U
                                               : 0U))))
                                     : 0U);
            } else {
                vlSelfRef.mem_write = 0U;
                vlSelfRef.mem_to_reg = 0U;
                vlSelfRef.mem_read = 0U;
                vlSelfRef.alu_op = 0U;
            }
            vlSelfRef.reg_write = ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                             >> 3U))) 
                                   && ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                                 >> 2U))) 
                                       && ((1U & ((IData)(vlSelfRef.opcode) 
                                                  >> 1U)) 
                                           && (1U & (IData)(vlSelfRef.opcode)))));
        } else {
            vlSelfRef.mem_write = ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                             >> 3U))) 
                                   && ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                                 >> 2U))) 
                                       && ((1U & ((IData)(vlSelfRef.opcode) 
                                                  >> 1U)) 
                                           && (1U & (IData)(vlSelfRef.opcode)))));
            if ((8U & (IData)(vlSelfRef.opcode))) {
                vlSelfRef.mem_to_reg = 0U;
                vlSelfRef.mem_read = 0U;
                vlSelfRef.reg_write = 0U;
            } else if ((4U & (IData)(vlSelfRef.opcode))) {
                vlSelfRef.mem_to_reg = 0U;
                vlSelfRef.mem_read = 0U;
                vlSelfRef.reg_write = 0U;
            } else if ((2U & (IData)(vlSelfRef.opcode))) {
                if ((1U & (~ (IData)(vlSelfRef.opcode)))) {
                    vlSelfRef.mem_to_reg = 0U;
                    vlSelfRef.mem_read = 0U;
                    vlSelfRef.reg_write = 0U;
                }
            } else {
                vlSelfRef.mem_to_reg = 0U;
                vlSelfRef.mem_read = 0U;
                vlSelfRef.reg_write = 0U;
            }
            vlSelfRef.alu_op = 0U;
        }
    } else if ((0x10U & (IData)(vlSelfRef.opcode))) {
        if ((8U & (IData)(vlSelfRef.opcode))) {
            vlSelfRef.mem_write = 0U;
            vlSelfRef.mem_to_reg = 0U;
            vlSelfRef.mem_read = 0U;
            vlSelfRef.alu_op = 0U;
        } else if ((4U & (IData)(vlSelfRef.opcode))) {
            vlSelfRef.mem_write = 0U;
            vlSelfRef.mem_to_reg = 0U;
            vlSelfRef.mem_read = 0U;
            vlSelfRef.alu_op = 0U;
        } else if ((2U & (IData)(vlSelfRef.opcode))) {
            if ((1U & (~ (IData)(vlSelfRef.opcode)))) {
                vlSelfRef.mem_write = 0U;
                vlSelfRef.mem_to_reg = 0U;
                vlSelfRef.mem_read = 0U;
            }
            vlSelfRef.alu_op = ((1U & (IData)(vlSelfRef.opcode))
                                 ? ((4U & (IData)(vlSelfRef.funct3))
                                     ? ((2U & (IData)(vlSelfRef.funct3))
                                         ? ((1U & (IData)(vlSelfRef.funct3))
                                             ? 2U : 3U)
                                         : ((1U & (IData)(vlSelfRef.funct3))
                                             ? 0U : 4U))
                                     : 0U) : 0U);
        } else {
            vlSelfRef.mem_write = 0U;
            vlSelfRef.mem_to_reg = 0U;
            vlSelfRef.mem_read = 0U;
            vlSelfRef.alu_op = 0U;
        }
        vlSelfRef.reg_write = ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                         >> 3U))) && 
                               ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                          >> 2U))) 
                                && ((1U & ((IData)(vlSelfRef.opcode) 
                                           >> 1U)) 
                                    && (1U & (IData)(vlSelfRef.opcode)))));
    } else {
        if ((8U & (IData)(vlSelfRef.opcode))) {
            vlSelfRef.mem_write = 0U;
        } else if ((4U & (IData)(vlSelfRef.opcode))) {
            vlSelfRef.mem_write = 0U;
        } else if ((2U & (IData)(vlSelfRef.opcode))) {
            if ((1U & (~ (IData)(vlSelfRef.opcode)))) {
                vlSelfRef.mem_write = 0U;
            }
        } else {
            vlSelfRef.mem_write = 0U;
        }
        vlSelfRef.mem_to_reg = ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                          >> 3U))) 
                                && ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                              >> 2U))) 
                                    && ((1U & ((IData)(vlSelfRef.opcode) 
                                               >> 1U)) 
                                        && (1U & (IData)(vlSelfRef.opcode)))));
        vlSelfRef.mem_read = ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                        >> 3U))) && 
                              ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                         >> 2U))) && 
                               ((1U & ((IData)(vlSelfRef.opcode) 
                                       >> 1U)) && (1U 
                                                   & (IData)(vlSelfRef.opcode)))));
        vlSelfRef.reg_write = ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                         >> 3U))) && 
                               ((1U & (~ ((IData)(vlSelfRef.opcode) 
                                          >> 2U))) 
                                && ((1U & ((IData)(vlSelfRef.opcode) 
                                           >> 1U)) 
                                    && (1U & (IData)(vlSelfRef.opcode)))));
        vlSelfRef.alu_op = 0U;
    }
}

void Vcontrol_unit___024root___eval_triggers__ico(Vcontrol_unit___024root* vlSelf);

bool Vcontrol_unit___024root___eval_phase__ico(Vcontrol_unit___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcontrol_unit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_unit___024root___eval_phase__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vcontrol_unit___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vcontrol_unit___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vcontrol_unit___024root___eval_act(Vcontrol_unit___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcontrol_unit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_unit___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vcontrol_unit___024root___eval_nba(Vcontrol_unit___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcontrol_unit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_unit___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vcontrol_unit___024root___eval_triggers__act(Vcontrol_unit___024root* vlSelf);

bool Vcontrol_unit___024root___eval_phase__act(Vcontrol_unit___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcontrol_unit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_unit___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<0> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vcontrol_unit___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vcontrol_unit___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vcontrol_unit___024root___eval_phase__nba(Vcontrol_unit___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcontrol_unit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_unit___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vcontrol_unit___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcontrol_unit___024root___dump_triggers__ico(Vcontrol_unit___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcontrol_unit___024root___dump_triggers__nba(Vcontrol_unit___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcontrol_unit___024root___dump_triggers__act(Vcontrol_unit___024root* vlSelf);
#endif  // VL_DEBUG

void Vcontrol_unit___024root___eval(Vcontrol_unit___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcontrol_unit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_unit___024root___eval\n"); );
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
            Vcontrol_unit___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("rtl/cpu/control_unit.sv", 3, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vcontrol_unit___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vcontrol_unit___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/cpu/control_unit.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vcontrol_unit___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/cpu/control_unit.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vcontrol_unit___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vcontrol_unit___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vcontrol_unit___024root___eval_debug_assertions(Vcontrol_unit___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vcontrol_unit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcontrol_unit___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.opcode & 0x80U))) {
        Verilated::overWidthError("opcode");}
    if (VL_UNLIKELY((vlSelfRef.funct3 & 0xf8U))) {
        Verilated::overWidthError("funct3");}
    if (VL_UNLIKELY((vlSelfRef.funct7 & 0x80U))) {
        Verilated::overWidthError("funct7");}
}
#endif  // VL_DEBUG
