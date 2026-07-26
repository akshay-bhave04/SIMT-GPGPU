// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vvector_processor.h for the primary calling header

#include "Vvector_processor__pch.h"
#include "Vvector_processor__Syms.h"
#include "Vvector_processor_vector_processor.h"

VL_INLINE_OPT void Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__0(Vvector_processor_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__core__DOT__vector_write;
    __PVT__core__DOT__vector_write = 0;
    CData/*6:0*/ __PVT__core__DOT__decoder__DOT__opcode;
    __PVT__core__DOT__decoder__DOT__opcode = 0;
    CData/*2:0*/ __PVT__core__DOT__decoder__DOT__funct3;
    __PVT__core__DOT__decoder__DOT__funct3 = 0;
    // Body
    vlSelfRef.pc = ((IData)(vlSymsp->TOP.use_external_pc)
                     ? vlSymsp->TOP.external_pc : vlSelfRef.__PVT__internal_pc);
    vlSelfRef.current_instruction = vlSelfRef.__PVT__imem__DOT__mem
        [(0xffU & (vlSelfRef.pc >> 2U))];
    vlSelfRef.__PVT__rf_rd = (7U & ((IData)(vlSymsp->TOP.we_init)
                                     ? (IData)(vlSymsp->TOP.init_addr)
                                     : (vlSelfRef.current_instruction 
                                        >> 7U)));
    __PVT__core__DOT__decoder__DOT__opcode = (0x7fU 
                                              & vlSelfRef.current_instruction);
    __PVT__core__DOT__decoder__DOT__funct3 = (7U & 
                                              (vlSelfRef.current_instruction 
                                               >> 0xcU));
    __PVT__core__DOT__vector_write = 0U;
    vlSelfRef.__PVT__core__DOT__alu_op = 0U;
    if ((0x5bU == (IData)(__PVT__core__DOT__decoder__DOT__opcode))) {
        __PVT__core__DOT__vector_write = 1U;
        if ((4U & (IData)(__PVT__core__DOT__decoder__DOT__funct3))) {
            if ((2U & (IData)(__PVT__core__DOT__decoder__DOT__funct3))) {
                __PVT__core__DOT__vector_write = 0U;
                vlSelfRef.__PVT__core__DOT__alu_op = 0U;
            } else {
                vlSelfRef.__PVT__core__DOT__alu_op 
                    = ((1U & (IData)(__PVT__core__DOT__decoder__DOT__funct3))
                        ? 5U : 4U);
            }
        } else {
            vlSelfRef.__PVT__core__DOT__alu_op = ((2U 
                                                   & (IData)(__PVT__core__DOT__decoder__DOT__funct3))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(__PVT__core__DOT__decoder__DOT__funct3))
                                                    ? 3U
                                                    : 2U)
                                                   : 
                                                  ((1U 
                                                    & (IData)(__PVT__core__DOT__decoder__DOT__funct3))
                                                    ? 1U
                                                    : 0U));
        }
    }
    vlSelfRef.__PVT__rf_we = ((IData)(__PVT__core__DOT__vector_write) 
                              | (IData)(vlSymsp->TOP.we_init));
}

extern const VlWide<8>/*255:0*/ Vvector_processor__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT void Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__1(Vvector_processor_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vvector_processor_vector_processor___ico_sequent__TOP__vector_processor__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<8>/*255:0*/ __PVT__core__DOT__alu_result;
    VL_ZERO_W(256, __PVT__core__DOT__alu_result);
    // Body
    __PVT__core__DOT__alu_result[0U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[0U];
    __PVT__core__DOT__alu_result[1U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[1U];
    __PVT__core__DOT__alu_result[2U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[2U];
    __PVT__core__DOT__alu_result[3U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[3U];
    __PVT__core__DOT__alu_result[4U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[4U];
    __PVT__core__DOT__alu_result[5U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[5U];
    __PVT__core__DOT__alu_result[6U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[6U];
    __PVT__core__DOT__alu_result[7U] = Vvector_processor__ConstPool__CONST_h9e67c271_0[7U];
    if ((8U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        __PVT__core__DOT__alu_result[0U] = 0U;
        __PVT__core__DOT__alu_result[1U] = 0U;
        __PVT__core__DOT__alu_result[2U] = 0U;
        __PVT__core__DOT__alu_result[3U] = 0U;
        __PVT__core__DOT__alu_result[4U] = 0U;
        __PVT__core__DOT__alu_result[5U] = 0U;
        __PVT__core__DOT__alu_result[6U] = 0U;
        __PVT__core__DOT__alu_result[7U] = 0U;
    } else if ((4U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        if ((2U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
            __PVT__core__DOT__alu_result[0U] = 0U;
            __PVT__core__DOT__alu_result[1U] = 0U;
            __PVT__core__DOT__alu_result[2U] = 0U;
            __PVT__core__DOT__alu_result[3U] = 0U;
            __PVT__core__DOT__alu_result[4U] = 0U;
            __PVT__core__DOT__alu_result[5U] = 0U;
            __PVT__core__DOT__alu_result[6U] = 0U;
            __PVT__core__DOT__alu_result[7U] = 0U;
        } else if ((1U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
            __PVT__core__DOT__alu_result[0U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[0U] 
                                                * vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][0U]);
            __PVT__core__DOT__alu_result[1U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[1U] 
                                                * vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][1U]);
            __PVT__core__DOT__alu_result[2U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[2U] 
                                                * vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][2U]);
            __PVT__core__DOT__alu_result[3U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[3U] 
                                                * vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][3U]);
            __PVT__core__DOT__alu_result[4U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[4U] 
                                                * vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][4U]);
            __PVT__core__DOT__alu_result[5U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[5U] 
                                                * vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][5U]);
            __PVT__core__DOT__alu_result[6U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[6U] 
                                                * vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][6U]);
            __PVT__core__DOT__alu_result[7U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[7U] 
                                                * vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][7U]);
        } else {
            __PVT__core__DOT__alu_result[0U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[0U] 
                                                ^ vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][0U]);
            __PVT__core__DOT__alu_result[1U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[1U] 
                                                ^ vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][1U]);
            __PVT__core__DOT__alu_result[2U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[2U] 
                                                ^ vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][2U]);
            __PVT__core__DOT__alu_result[3U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[3U] 
                                                ^ vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][3U]);
            __PVT__core__DOT__alu_result[4U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[4U] 
                                                ^ vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][4U]);
            __PVT__core__DOT__alu_result[5U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[5U] 
                                                ^ vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][5U]);
            __PVT__core__DOT__alu_result[6U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[6U] 
                                                ^ vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][6U]);
            __PVT__core__DOT__alu_result[7U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[7U] 
                                                ^ vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][7U]);
        }
    } else if ((2U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        if ((1U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
            __PVT__core__DOT__alu_result[0U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[0U] 
                                                | vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][0U]);
            __PVT__core__DOT__alu_result[1U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[1U] 
                                                | vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][1U]);
            __PVT__core__DOT__alu_result[2U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[2U] 
                                                | vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][2U]);
            __PVT__core__DOT__alu_result[3U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[3U] 
                                                | vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][3U]);
            __PVT__core__DOT__alu_result[4U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[4U] 
                                                | vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][4U]);
            __PVT__core__DOT__alu_result[5U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[5U] 
                                                | vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][5U]);
            __PVT__core__DOT__alu_result[6U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[6U] 
                                                | vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][6U]);
            __PVT__core__DOT__alu_result[7U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[7U] 
                                                | vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][7U]);
        } else {
            __PVT__core__DOT__alu_result[0U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[0U] 
                                                & vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][0U]);
            __PVT__core__DOT__alu_result[1U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[1U] 
                                                & vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][1U]);
            __PVT__core__DOT__alu_result[2U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[2U] 
                                                & vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][2U]);
            __PVT__core__DOT__alu_result[3U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[3U] 
                                                & vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][3U]);
            __PVT__core__DOT__alu_result[4U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[4U] 
                                                & vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][4U]);
            __PVT__core__DOT__alu_result[5U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[5U] 
                                                & vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][5U]);
            __PVT__core__DOT__alu_result[6U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[6U] 
                                                & vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][6U]);
            __PVT__core__DOT__alu_result[7U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[7U] 
                                                & vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                                [vlSymsp->TOP.warp_id][7U]);
        }
    } else if ((1U & (IData)(vlSelfRef.__PVT__core__DOT__alu_op))) {
        __PVT__core__DOT__alu_result[0U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[0U] 
                                            - vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][0U]);
        __PVT__core__DOT__alu_result[1U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[1U] 
                                            - vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][1U]);
        __PVT__core__DOT__alu_result[2U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[2U] 
                                            - vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][2U]);
        __PVT__core__DOT__alu_result[3U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[3U] 
                                            - vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][3U]);
        __PVT__core__DOT__alu_result[4U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[4U] 
                                            - vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][4U]);
        __PVT__core__DOT__alu_result[5U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[5U] 
                                            - vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][5U]);
        __PVT__core__DOT__alu_result[6U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[6U] 
                                            - vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][6U]);
        __PVT__core__DOT__alu_result[7U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[7U] 
                                            - vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][7U]);
    } else {
        __PVT__core__DOT__alu_result[0U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[0U] 
                                            + vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][0U]);
        __PVT__core__DOT__alu_result[1U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[1U] 
                                            + vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][1U]);
        __PVT__core__DOT__alu_result[2U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[2U] 
                                            + vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][2U]);
        __PVT__core__DOT__alu_result[3U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[3U] 
                                            + vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][3U]);
        __PVT__core__DOT__alu_result[4U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[4U] 
                                            + vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][4U]);
        __PVT__core__DOT__alu_result[5U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[5U] 
                                            + vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][5U]);
        __PVT__core__DOT__alu_result[6U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[6U] 
                                            + vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][6U]);
        __PVT__core__DOT__alu_result[7U] = (vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[7U] 
                                            + vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs2_data_w
                                            [vlSymsp->TOP.warp_id][7U]);
    }
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[0U] 
        = (IData)((((QData)((IData)(((2U & (IData)(vlSymsp->TOP.active_mask))
                                      ? __PVT__core__DOT__alu_result[1U]
                                      : vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[1U]))) 
                    << 0x20U) | (QData)((IData)(((1U 
                                                  & (IData)(vlSymsp->TOP.active_mask))
                                                  ? 
                                                 __PVT__core__DOT__alu_result[0U]
                                                  : 
                                                 vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[0U])))));
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[1U] 
        = (IData)(((((QData)((IData)(((2U & (IData)(vlSymsp->TOP.active_mask))
                                       ? __PVT__core__DOT__alu_result[1U]
                                       : vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[1U]))) 
                     << 0x20U) | (QData)((IData)(((1U 
                                                   & (IData)(vlSymsp->TOP.active_mask))
                                                   ? 
                                                  __PVT__core__DOT__alu_result[0U]
                                                   : 
                                                  vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[0U])))) 
                   >> 0x20U));
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[2U] 
        = (IData)((((QData)((IData)(((8U & (IData)(vlSymsp->TOP.active_mask))
                                      ? __PVT__core__DOT__alu_result[3U]
                                      : vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[3U]))) 
                    << 0x20U) | (QData)((IData)(((4U 
                                                  & (IData)(vlSymsp->TOP.active_mask))
                                                  ? 
                                                 __PVT__core__DOT__alu_result[2U]
                                                  : 
                                                 vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[2U])))));
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[3U] 
        = (IData)(((((QData)((IData)(((8U & (IData)(vlSymsp->TOP.active_mask))
                                       ? __PVT__core__DOT__alu_result[3U]
                                       : vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[3U]))) 
                     << 0x20U) | (QData)((IData)(((4U 
                                                   & (IData)(vlSymsp->TOP.active_mask))
                                                   ? 
                                                  __PVT__core__DOT__alu_result[2U]
                                                   : 
                                                  vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[2U])))) 
                   >> 0x20U));
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[4U] 
        = (IData)((((QData)((IData)(((0x20U & (IData)(vlSymsp->TOP.active_mask))
                                      ? __PVT__core__DOT__alu_result[5U]
                                      : vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[5U]))) 
                    << 0x20U) | (QData)((IData)(((0x10U 
                                                  & (IData)(vlSymsp->TOP.active_mask))
                                                  ? 
                                                 __PVT__core__DOT__alu_result[4U]
                                                  : 
                                                 vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[4U])))));
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[5U] 
        = (IData)(((((QData)((IData)(((0x20U & (IData)(vlSymsp->TOP.active_mask))
                                       ? __PVT__core__DOT__alu_result[5U]
                                       : vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[5U]))) 
                     << 0x20U) | (QData)((IData)(((0x10U 
                                                   & (IData)(vlSymsp->TOP.active_mask))
                                                   ? 
                                                  __PVT__core__DOT__alu_result[4U]
                                                   : 
                                                  vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[4U])))) 
                   >> 0x20U));
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[6U] 
        = (IData)((((QData)((IData)(((0x80U & (IData)(vlSymsp->TOP.active_mask))
                                      ? __PVT__core__DOT__alu_result[7U]
                                      : vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[7U]))) 
                    << 0x20U) | (QData)((IData)(((0x40U 
                                                  & (IData)(vlSymsp->TOP.active_mask))
                                                  ? 
                                                 __PVT__core__DOT__alu_result[6U]
                                                  : 
                                                 vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[6U])))));
    vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[7U] 
        = (IData)(((((QData)((IData)(((0x80U & (IData)(vlSymsp->TOP.active_mask))
                                       ? __PVT__core__DOT__alu_result[7U]
                                       : vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[7U]))) 
                     << 0x20U) | (QData)((IData)(((0x40U 
                                                   & (IData)(vlSymsp->TOP.active_mask))
                                                   ? 
                                                  __PVT__core__DOT__alu_result[6U]
                                                   : 
                                                  vlSymsp->TOP__vector_processor__reg_bank.__PVT__rs1_data[6U])))) 
                   >> 0x20U));
    if (vlSymsp->TOP.we_init) {
        vlSelfRef.__PVT__rf_wdata[0U] = vlSymsp->TOP.init_data[0U];
        vlSelfRef.__PVT__rf_wdata[1U] = vlSymsp->TOP.init_data[1U];
        vlSelfRef.__PVT__rf_wdata[2U] = vlSymsp->TOP.init_data[2U];
        vlSelfRef.__PVT__rf_wdata[3U] = vlSymsp->TOP.init_data[3U];
        vlSelfRef.__PVT__rf_wdata[4U] = vlSymsp->TOP.init_data[4U];
        vlSelfRef.__PVT__rf_wdata[5U] = vlSymsp->TOP.init_data[5U];
        vlSelfRef.__PVT__rf_wdata[6U] = vlSymsp->TOP.init_data[6U];
        vlSelfRef.__PVT__rf_wdata[7U] = vlSymsp->TOP.init_data[7U];
    } else {
        vlSelfRef.__PVT__rf_wdata[0U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[0U];
        vlSelfRef.__PVT__rf_wdata[1U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[1U];
        vlSelfRef.__PVT__rf_wdata[2U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[2U];
        vlSelfRef.__PVT__rf_wdata[3U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[3U];
        vlSelfRef.__PVT__rf_wdata[4U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[4U];
        vlSelfRef.__PVT__rf_wdata[5U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[5U];
        vlSelfRef.__PVT__rf_wdata[6U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[6U];
        vlSelfRef.__PVT__rf_wdata[7U] = vlSelfRef.core__DOT____Vcellout__lane_mask__masked_data[7U];
    }
}

VL_INLINE_OPT void Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__0(Vvector_processor_vector_processor* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vvector_processor__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vvector_processor_vector_processor___nba_sequent__TOP__vector_processor__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__core__DOT__vector_write;
    __PVT__core__DOT__vector_write = 0;
    CData/*6:0*/ __PVT__core__DOT__decoder__DOT__opcode;
    __PVT__core__DOT__decoder__DOT__opcode = 0;
    CData/*2:0*/ __PVT__core__DOT__decoder__DOT__funct3;
    __PVT__core__DOT__decoder__DOT__funct3 = 0;
    IData/*31:0*/ __Vdly__internal_pc;
    __Vdly__internal_pc = 0;
    // Body
    __Vdly__internal_pc = vlSelfRef.__PVT__internal_pc;
    if (vlSymsp->TOP.rst) {
        __Vdly__internal_pc = 0U;
    } else if (vlSymsp->TOP.start) {
        __Vdly__internal_pc = ((IData)(4U) + vlSelfRef.__PVT__internal_pc);
    }
    vlSelfRef.__PVT__internal_pc = __Vdly__internal_pc;
    vlSelfRef.pc = ((IData)(vlSymsp->TOP.use_external_pc)
                     ? vlSymsp->TOP.external_pc : vlSelfRef.__PVT__internal_pc);
    vlSelfRef.current_instruction = vlSelfRef.__PVT__imem__DOT__mem
        [(0xffU & (vlSelfRef.pc >> 2U))];
    vlSelfRef.__PVT__rf_rd = (7U & ((IData)(vlSymsp->TOP.we_init)
                                     ? (IData)(vlSymsp->TOP.init_addr)
                                     : (vlSelfRef.current_instruction 
                                        >> 7U)));
    __PVT__core__DOT__decoder__DOT__opcode = (0x7fU 
                                              & vlSelfRef.current_instruction);
    __PVT__core__DOT__decoder__DOT__funct3 = (7U & 
                                              (vlSelfRef.current_instruction 
                                               >> 0xcU));
    __PVT__core__DOT__vector_write = 0U;
    vlSelfRef.__PVT__core__DOT__alu_op = 0U;
    if ((0x5bU == (IData)(__PVT__core__DOT__decoder__DOT__opcode))) {
        __PVT__core__DOT__vector_write = 1U;
        if ((4U & (IData)(__PVT__core__DOT__decoder__DOT__funct3))) {
            if ((2U & (IData)(__PVT__core__DOT__decoder__DOT__funct3))) {
                __PVT__core__DOT__vector_write = 0U;
                vlSelfRef.__PVT__core__DOT__alu_op = 0U;
            } else {
                vlSelfRef.__PVT__core__DOT__alu_op 
                    = ((1U & (IData)(__PVT__core__DOT__decoder__DOT__funct3))
                        ? 5U : 4U);
            }
        } else {
            vlSelfRef.__PVT__core__DOT__alu_op = ((2U 
                                                   & (IData)(__PVT__core__DOT__decoder__DOT__funct3))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(__PVT__core__DOT__decoder__DOT__funct3))
                                                    ? 3U
                                                    : 2U)
                                                   : 
                                                  ((1U 
                                                    & (IData)(__PVT__core__DOT__decoder__DOT__funct3))
                                                    ? 1U
                                                    : 0U));
        }
    }
    vlSelfRef.__PVT__rf_we = ((IData)(__PVT__core__DOT__vector_write) 
                              | (IData)(vlSymsp->TOP.we_init));
}
