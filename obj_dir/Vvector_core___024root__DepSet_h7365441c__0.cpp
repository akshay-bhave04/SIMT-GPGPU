// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_core.h for the primary calling header

#include "Vvector_core__pch.h"
#include "Vvector_core___024root.h"

void Vvector_core___024root___ico_sequent__TOP__0(Vvector_core___024root* vlSelf);

void Vvector_core___024root___eval_ico(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vvector_core___024root___ico_sequent__TOP__0(vlSelf);
    }
}

extern const VlWide<8>/*255:0*/ Vvector_core__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT void Vvector_core___024root___ico_sequent__TOP__0(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ vector_core__DOT__vector_write;
    vector_core__DOT__vector_write = 0;
    CData/*3:0*/ vector_core__DOT__alu_op;
    vector_core__DOT__alu_op = 0;
    VlWide<8>/*255:0*/ vector_core__DOT__alu_result;
    VL_ZERO_W(256, vector_core__DOT__alu_result);
    CData/*6:0*/ vector_core__DOT__decoder__DOT__opcode;
    vector_core__DOT__decoder__DOT__opcode = 0;
    CData/*2:0*/ vector_core__DOT__decoder__DOT__funct3;
    vector_core__DOT__decoder__DOT__funct3 = 0;
    // Body
    vlSelfRef.debug_v0[0U] = vlSelfRef.debug_v0_in[0U];
    vlSelfRef.debug_v0[1U] = vlSelfRef.debug_v0_in[1U];
    vlSelfRef.debug_v0[2U] = vlSelfRef.debug_v0_in[2U];
    vlSelfRef.debug_v0[3U] = vlSelfRef.debug_v0_in[3U];
    vlSelfRef.debug_v0[4U] = vlSelfRef.debug_v0_in[4U];
    vlSelfRef.debug_v0[5U] = vlSelfRef.debug_v0_in[5U];
    vlSelfRef.debug_v0[6U] = vlSelfRef.debug_v0_in[6U];
    vlSelfRef.debug_v0[7U] = vlSelfRef.debug_v0_in[7U];
    vlSelfRef.debug_v1[0U] = vlSelfRef.debug_v1_in[0U];
    vlSelfRef.debug_v1[1U] = vlSelfRef.debug_v1_in[1U];
    vlSelfRef.debug_v1[2U] = vlSelfRef.debug_v1_in[2U];
    vlSelfRef.debug_v1[3U] = vlSelfRef.debug_v1_in[3U];
    vlSelfRef.debug_v1[4U] = vlSelfRef.debug_v1_in[4U];
    vlSelfRef.debug_v1[5U] = vlSelfRef.debug_v1_in[5U];
    vlSelfRef.debug_v1[6U] = vlSelfRef.debug_v1_in[6U];
    vlSelfRef.debug_v1[7U] = vlSelfRef.debug_v1_in[7U];
    vlSelfRef.debug_v2[0U] = vlSelfRef.debug_v2_in[0U];
    vlSelfRef.debug_v2[1U] = vlSelfRef.debug_v2_in[1U];
    vlSelfRef.debug_v2[2U] = vlSelfRef.debug_v2_in[2U];
    vlSelfRef.debug_v2[3U] = vlSelfRef.debug_v2_in[3U];
    vlSelfRef.debug_v2[4U] = vlSelfRef.debug_v2_in[4U];
    vlSelfRef.debug_v2[5U] = vlSelfRef.debug_v2_in[5U];
    vlSelfRef.debug_v2[6U] = vlSelfRef.debug_v2_in[6U];
    vlSelfRef.debug_v2[7U] = vlSelfRef.debug_v2_in[7U];
    vlSelfRef.debug_v3[0U] = vlSelfRef.debug_v3_in[0U];
    vlSelfRef.debug_v3[1U] = vlSelfRef.debug_v3_in[1U];
    vlSelfRef.debug_v3[2U] = vlSelfRef.debug_v3_in[2U];
    vlSelfRef.debug_v3[3U] = vlSelfRef.debug_v3_in[3U];
    vlSelfRef.debug_v3[4U] = vlSelfRef.debug_v3_in[4U];
    vlSelfRef.debug_v3[5U] = vlSelfRef.debug_v3_in[5U];
    vlSelfRef.debug_v3[6U] = vlSelfRef.debug_v3_in[6U];
    vlSelfRef.debug_v3[7U] = vlSelfRef.debug_v3_in[7U];
    vlSelfRef.rf_rs1 = (0x1fU & (vlSelfRef.instr >> 0xfU));
    vlSelfRef.rf_rs2 = (0x1fU & (vlSelfRef.instr >> 0x14U));
    vector_core__DOT__decoder__DOT__opcode = (0x7fU 
                                              & vlSelfRef.instr);
    vector_core__DOT__decoder__DOT__funct3 = (7U & 
                                              (vlSelfRef.instr 
                                               >> 0xcU));
    vector_core__DOT__vector_write = 0U;
    vector_core__DOT__alu_op = 0U;
    if ((0x5bU == (IData)(vector_core__DOT__decoder__DOT__opcode))) {
        vector_core__DOT__vector_write = 1U;
        if ((4U & (IData)(vector_core__DOT__decoder__DOT__funct3))) {
            if ((2U & (IData)(vector_core__DOT__decoder__DOT__funct3))) {
                vector_core__DOT__vector_write = 0U;
                vector_core__DOT__alu_op = 0U;
            } else {
                vector_core__DOT__alu_op = ((1U & (IData)(vector_core__DOT__decoder__DOT__funct3))
                                             ? 5U : 4U);
            }
        } else {
            vector_core__DOT__alu_op = ((2U & (IData)(vector_core__DOT__decoder__DOT__funct3))
                                         ? ((1U & (IData)(vector_core__DOT__decoder__DOT__funct3))
                                             ? 3U : 2U)
                                         : ((1U & (IData)(vector_core__DOT__decoder__DOT__funct3))
                                             ? 1U : 0U));
        }
    }
    vlSelfRef.rf_we = ((IData)(vector_core__DOT__vector_write) 
                       | (IData)(vlSelfRef.we_init));
    vector_core__DOT__alu_result[0U] = Vvector_core__ConstPool__CONST_h9e67c271_0[0U];
    vector_core__DOT__alu_result[1U] = Vvector_core__ConstPool__CONST_h9e67c271_0[1U];
    vector_core__DOT__alu_result[2U] = Vvector_core__ConstPool__CONST_h9e67c271_0[2U];
    vector_core__DOT__alu_result[3U] = Vvector_core__ConstPool__CONST_h9e67c271_0[3U];
    vector_core__DOT__alu_result[4U] = Vvector_core__ConstPool__CONST_h9e67c271_0[4U];
    vector_core__DOT__alu_result[5U] = Vvector_core__ConstPool__CONST_h9e67c271_0[5U];
    vector_core__DOT__alu_result[6U] = Vvector_core__ConstPool__CONST_h9e67c271_0[6U];
    vector_core__DOT__alu_result[7U] = Vvector_core__ConstPool__CONST_h9e67c271_0[7U];
    if ((8U & (IData)(vector_core__DOT__alu_op))) {
        vector_core__DOT__alu_result[0U] = 0U;
        vector_core__DOT__alu_result[1U] = 0U;
        vector_core__DOT__alu_result[2U] = 0U;
        vector_core__DOT__alu_result[3U] = 0U;
        vector_core__DOT__alu_result[4U] = 0U;
        vector_core__DOT__alu_result[5U] = 0U;
        vector_core__DOT__alu_result[6U] = 0U;
        vector_core__DOT__alu_result[7U] = 0U;
    } else if ((4U & (IData)(vector_core__DOT__alu_op))) {
        if ((2U & (IData)(vector_core__DOT__alu_op))) {
            vector_core__DOT__alu_result[0U] = 0U;
            vector_core__DOT__alu_result[1U] = 0U;
            vector_core__DOT__alu_result[2U] = 0U;
            vector_core__DOT__alu_result[3U] = 0U;
            vector_core__DOT__alu_result[4U] = 0U;
            vector_core__DOT__alu_result[5U] = 0U;
            vector_core__DOT__alu_result[6U] = 0U;
            vector_core__DOT__alu_result[7U] = 0U;
        } else if ((1U & (IData)(vector_core__DOT__alu_op))) {
            vector_core__DOT__alu_result[0U] = (vlSelfRef.rs1_data[0U] 
                                                * vlSelfRef.rs2_data[0U]);
            vector_core__DOT__alu_result[1U] = (vlSelfRef.rs1_data[1U] 
                                                * vlSelfRef.rs2_data[1U]);
            vector_core__DOT__alu_result[2U] = (vlSelfRef.rs1_data[2U] 
                                                * vlSelfRef.rs2_data[2U]);
            vector_core__DOT__alu_result[3U] = (vlSelfRef.rs1_data[3U] 
                                                * vlSelfRef.rs2_data[3U]);
            vector_core__DOT__alu_result[4U] = (vlSelfRef.rs1_data[4U] 
                                                * vlSelfRef.rs2_data[4U]);
            vector_core__DOT__alu_result[5U] = (vlSelfRef.rs1_data[5U] 
                                                * vlSelfRef.rs2_data[5U]);
            vector_core__DOT__alu_result[6U] = (vlSelfRef.rs1_data[6U] 
                                                * vlSelfRef.rs2_data[6U]);
            vector_core__DOT__alu_result[7U] = (vlSelfRef.rs1_data[7U] 
                                                * vlSelfRef.rs2_data[7U]);
        } else {
            vector_core__DOT__alu_result[0U] = (vlSelfRef.rs1_data[0U] 
                                                ^ vlSelfRef.rs2_data[0U]);
            vector_core__DOT__alu_result[1U] = (vlSelfRef.rs1_data[1U] 
                                                ^ vlSelfRef.rs2_data[1U]);
            vector_core__DOT__alu_result[2U] = (vlSelfRef.rs1_data[2U] 
                                                ^ vlSelfRef.rs2_data[2U]);
            vector_core__DOT__alu_result[3U] = (vlSelfRef.rs1_data[3U] 
                                                ^ vlSelfRef.rs2_data[3U]);
            vector_core__DOT__alu_result[4U] = (vlSelfRef.rs1_data[4U] 
                                                ^ vlSelfRef.rs2_data[4U]);
            vector_core__DOT__alu_result[5U] = (vlSelfRef.rs1_data[5U] 
                                                ^ vlSelfRef.rs2_data[5U]);
            vector_core__DOT__alu_result[6U] = (vlSelfRef.rs1_data[6U] 
                                                ^ vlSelfRef.rs2_data[6U]);
            vector_core__DOT__alu_result[7U] = (vlSelfRef.rs1_data[7U] 
                                                ^ vlSelfRef.rs2_data[7U]);
        }
    } else if ((2U & (IData)(vector_core__DOT__alu_op))) {
        if ((1U & (IData)(vector_core__DOT__alu_op))) {
            vector_core__DOT__alu_result[0U] = (vlSelfRef.rs1_data[0U] 
                                                | vlSelfRef.rs2_data[0U]);
            vector_core__DOT__alu_result[1U] = (vlSelfRef.rs1_data[1U] 
                                                | vlSelfRef.rs2_data[1U]);
            vector_core__DOT__alu_result[2U] = (vlSelfRef.rs1_data[2U] 
                                                | vlSelfRef.rs2_data[2U]);
            vector_core__DOT__alu_result[3U] = (vlSelfRef.rs1_data[3U] 
                                                | vlSelfRef.rs2_data[3U]);
            vector_core__DOT__alu_result[4U] = (vlSelfRef.rs1_data[4U] 
                                                | vlSelfRef.rs2_data[4U]);
            vector_core__DOT__alu_result[5U] = (vlSelfRef.rs1_data[5U] 
                                                | vlSelfRef.rs2_data[5U]);
            vector_core__DOT__alu_result[6U] = (vlSelfRef.rs1_data[6U] 
                                                | vlSelfRef.rs2_data[6U]);
            vector_core__DOT__alu_result[7U] = (vlSelfRef.rs1_data[7U] 
                                                | vlSelfRef.rs2_data[7U]);
        } else {
            vector_core__DOT__alu_result[0U] = (vlSelfRef.rs1_data[0U] 
                                                & vlSelfRef.rs2_data[0U]);
            vector_core__DOT__alu_result[1U] = (vlSelfRef.rs1_data[1U] 
                                                & vlSelfRef.rs2_data[1U]);
            vector_core__DOT__alu_result[2U] = (vlSelfRef.rs1_data[2U] 
                                                & vlSelfRef.rs2_data[2U]);
            vector_core__DOT__alu_result[3U] = (vlSelfRef.rs1_data[3U] 
                                                & vlSelfRef.rs2_data[3U]);
            vector_core__DOT__alu_result[4U] = (vlSelfRef.rs1_data[4U] 
                                                & vlSelfRef.rs2_data[4U]);
            vector_core__DOT__alu_result[5U] = (vlSelfRef.rs1_data[5U] 
                                                & vlSelfRef.rs2_data[5U]);
            vector_core__DOT__alu_result[6U] = (vlSelfRef.rs1_data[6U] 
                                                & vlSelfRef.rs2_data[6U]);
            vector_core__DOT__alu_result[7U] = (vlSelfRef.rs1_data[7U] 
                                                & vlSelfRef.rs2_data[7U]);
        }
    } else if ((1U & (IData)(vector_core__DOT__alu_op))) {
        vector_core__DOT__alu_result[0U] = (vlSelfRef.rs1_data[0U] 
                                            - vlSelfRef.rs2_data[0U]);
        vector_core__DOT__alu_result[1U] = (vlSelfRef.rs1_data[1U] 
                                            - vlSelfRef.rs2_data[1U]);
        vector_core__DOT__alu_result[2U] = (vlSelfRef.rs1_data[2U] 
                                            - vlSelfRef.rs2_data[2U]);
        vector_core__DOT__alu_result[3U] = (vlSelfRef.rs1_data[3U] 
                                            - vlSelfRef.rs2_data[3U]);
        vector_core__DOT__alu_result[4U] = (vlSelfRef.rs1_data[4U] 
                                            - vlSelfRef.rs2_data[4U]);
        vector_core__DOT__alu_result[5U] = (vlSelfRef.rs1_data[5U] 
                                            - vlSelfRef.rs2_data[5U]);
        vector_core__DOT__alu_result[6U] = (vlSelfRef.rs1_data[6U] 
                                            - vlSelfRef.rs2_data[6U]);
        vector_core__DOT__alu_result[7U] = (vlSelfRef.rs1_data[7U] 
                                            - vlSelfRef.rs2_data[7U]);
    } else {
        vector_core__DOT__alu_result[0U] = (vlSelfRef.rs1_data[0U] 
                                            + vlSelfRef.rs2_data[0U]);
        vector_core__DOT__alu_result[1U] = (vlSelfRef.rs1_data[1U] 
                                            + vlSelfRef.rs2_data[1U]);
        vector_core__DOT__alu_result[2U] = (vlSelfRef.rs1_data[2U] 
                                            + vlSelfRef.rs2_data[2U]);
        vector_core__DOT__alu_result[3U] = (vlSelfRef.rs1_data[3U] 
                                            + vlSelfRef.rs2_data[3U]);
        vector_core__DOT__alu_result[4U] = (vlSelfRef.rs1_data[4U] 
                                            + vlSelfRef.rs2_data[4U]);
        vector_core__DOT__alu_result[5U] = (vlSelfRef.rs1_data[5U] 
                                            + vlSelfRef.rs2_data[5U]);
        vector_core__DOT__alu_result[6U] = (vlSelfRef.rs1_data[6U] 
                                            + vlSelfRef.rs2_data[6U]);
        vector_core__DOT__alu_result[7U] = (vlSelfRef.rs1_data[7U] 
                                            + vlSelfRef.rs2_data[7U]);
    }
    vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[0U] 
        = (IData)((((QData)((IData)(((2U & (IData)(vlSelfRef.active_mask))
                                      ? vector_core__DOT__alu_result[1U]
                                      : vlSelfRef.rs1_data[1U]))) 
                    << 0x20U) | (QData)((IData)(((1U 
                                                  & (IData)(vlSelfRef.active_mask))
                                                  ? 
                                                 vector_core__DOT__alu_result[0U]
                                                  : 
                                                 vlSelfRef.rs1_data[0U])))));
    vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[1U] 
        = (IData)(((((QData)((IData)(((2U & (IData)(vlSelfRef.active_mask))
                                       ? vector_core__DOT__alu_result[1U]
                                       : vlSelfRef.rs1_data[1U]))) 
                     << 0x20U) | (QData)((IData)(((1U 
                                                   & (IData)(vlSelfRef.active_mask))
                                                   ? 
                                                  vector_core__DOT__alu_result[0U]
                                                   : 
                                                  vlSelfRef.rs1_data[0U])))) 
                   >> 0x20U));
    vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[2U] 
        = (IData)((((QData)((IData)(((8U & (IData)(vlSelfRef.active_mask))
                                      ? vector_core__DOT__alu_result[3U]
                                      : vlSelfRef.rs1_data[3U]))) 
                    << 0x20U) | (QData)((IData)(((4U 
                                                  & (IData)(vlSelfRef.active_mask))
                                                  ? 
                                                 vector_core__DOT__alu_result[2U]
                                                  : 
                                                 vlSelfRef.rs1_data[2U])))));
    vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[3U] 
        = (IData)(((((QData)((IData)(((8U & (IData)(vlSelfRef.active_mask))
                                       ? vector_core__DOT__alu_result[3U]
                                       : vlSelfRef.rs1_data[3U]))) 
                     << 0x20U) | (QData)((IData)(((4U 
                                                   & (IData)(vlSelfRef.active_mask))
                                                   ? 
                                                  vector_core__DOT__alu_result[2U]
                                                   : 
                                                  vlSelfRef.rs1_data[2U])))) 
                   >> 0x20U));
    vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[4U] 
        = (IData)((((QData)((IData)(((0x20U & (IData)(vlSelfRef.active_mask))
                                      ? vector_core__DOT__alu_result[5U]
                                      : vlSelfRef.rs1_data[5U]))) 
                    << 0x20U) | (QData)((IData)(((0x10U 
                                                  & (IData)(vlSelfRef.active_mask))
                                                  ? 
                                                 vector_core__DOT__alu_result[4U]
                                                  : 
                                                 vlSelfRef.rs1_data[4U])))));
    vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[5U] 
        = (IData)(((((QData)((IData)(((0x20U & (IData)(vlSelfRef.active_mask))
                                       ? vector_core__DOT__alu_result[5U]
                                       : vlSelfRef.rs1_data[5U]))) 
                     << 0x20U) | (QData)((IData)(((0x10U 
                                                   & (IData)(vlSelfRef.active_mask))
                                                   ? 
                                                  vector_core__DOT__alu_result[4U]
                                                   : 
                                                  vlSelfRef.rs1_data[4U])))) 
                   >> 0x20U));
    vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[6U] 
        = (IData)((((QData)((IData)(((0x80U & (IData)(vlSelfRef.active_mask))
                                      ? vector_core__DOT__alu_result[7U]
                                      : vlSelfRef.rs1_data[7U]))) 
                    << 0x20U) | (QData)((IData)(((0x40U 
                                                  & (IData)(vlSelfRef.active_mask))
                                                  ? 
                                                 vector_core__DOT__alu_result[6U]
                                                  : 
                                                 vlSelfRef.rs1_data[6U])))));
    vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[7U] 
        = (IData)(((((QData)((IData)(((0x80U & (IData)(vlSelfRef.active_mask))
                                       ? vector_core__DOT__alu_result[7U]
                                       : vlSelfRef.rs1_data[7U]))) 
                     << 0x20U) | (QData)((IData)(((0x40U 
                                                   & (IData)(vlSelfRef.active_mask))
                                                   ? 
                                                  vector_core__DOT__alu_result[6U]
                                                   : 
                                                  vlSelfRef.rs1_data[6U])))) 
                   >> 0x20U));
    if (vlSelfRef.we_init) {
        vlSelfRef.rf_rd = (0x1fU & (IData)(vlSelfRef.init_addr));
        vlSelfRef.rf_wdata[0U] = vlSelfRef.init_data[0U];
        vlSelfRef.rf_wdata[1U] = vlSelfRef.init_data[1U];
        vlSelfRef.rf_wdata[2U] = vlSelfRef.init_data[2U];
        vlSelfRef.rf_wdata[3U] = vlSelfRef.init_data[3U];
        vlSelfRef.rf_wdata[4U] = vlSelfRef.init_data[4U];
        vlSelfRef.rf_wdata[5U] = vlSelfRef.init_data[5U];
        vlSelfRef.rf_wdata[6U] = vlSelfRef.init_data[6U];
        vlSelfRef.rf_wdata[7U] = vlSelfRef.init_data[7U];
    } else {
        vlSelfRef.rf_rd = (0x1fU & (vlSelfRef.instr 
                                    >> 7U));
        vlSelfRef.rf_wdata[0U] = vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[0U];
        vlSelfRef.rf_wdata[1U] = vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[1U];
        vlSelfRef.rf_wdata[2U] = vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[2U];
        vlSelfRef.rf_wdata[3U] = vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[3U];
        vlSelfRef.rf_wdata[4U] = vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[4U];
        vlSelfRef.rf_wdata[5U] = vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[5U];
        vlSelfRef.rf_wdata[6U] = vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[6U];
        vlSelfRef.rf_wdata[7U] = vlSelfRef.vector_core__DOT____Vcellout__lane_mask__masked_data[7U];
    }
}

void Vvector_core___024root___eval_triggers__ico(Vvector_core___024root* vlSelf);

bool Vvector_core___024root___eval_phase__ico(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_phase__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vvector_core___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vvector_core___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vvector_core___024root___eval_act(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vvector_core___024root___eval_nba(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vvector_core___024root___eval_triggers__act(Vvector_core___024root* vlSelf);

bool Vvector_core___024root___eval_phase__act(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<0> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vvector_core___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vvector_core___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vvector_core___024root___eval_phase__nba(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vvector_core___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_core___024root___dump_triggers__ico(Vvector_core___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_core___024root___dump_triggers__nba(Vvector_core___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vvector_core___024root___dump_triggers__act(Vvector_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vvector_core___024root___eval(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval\n"); );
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
            Vvector_core___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_core.sv", 3, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vvector_core___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vvector_core___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/gpu/vector_core.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vvector_core___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/gpu/vector_core.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vvector_core___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vvector_core___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vvector_core___024root___eval_debug_assertions(Vvector_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vvector_core___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelfRef.rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelfRef.we_init & 0xfeU))) {
        Verilated::overWidthError("we_init");}
    if (VL_UNLIKELY((vlSelfRef.init_addr & 0xe0U))) {
        Verilated::overWidthError("init_addr");}
}
#endif  // VL_DEBUG
