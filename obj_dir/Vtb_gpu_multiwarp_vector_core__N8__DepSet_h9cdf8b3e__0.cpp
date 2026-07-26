// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_multiwarp.h for the primary calling header

#include "Vtb_gpu_multiwarp__pch.h"
#include "Vtb_gpu_multiwarp__Syms.h"
#include "Vtb_gpu_multiwarp_vector_core__N8.h"

extern const VlWide<8>/*255:0*/ Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0;

VL_INLINE_OPT void Vtb_gpu_multiwarp_vector_core__N8___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__core__0(Vtb_gpu_multiwarp_vector_core__N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_gpu_multiwarp_vector_core__N8___ico_sequent__TOP__tb_gpu_multiwarp__dut__processor__core__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<8>/*255:0*/ __PVT__alu_result;
    VL_ZERO_W(256, __PVT__alu_result);
    // Body
    __PVT__alu_result[0U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[0U];
    __PVT__alu_result[1U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[1U];
    __PVT__alu_result[2U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[2U];
    __PVT__alu_result[3U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[3U];
    __PVT__alu_result[4U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[4U];
    __PVT__alu_result[5U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[5U];
    __PVT__alu_result[6U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[6U];
    __PVT__alu_result[7U] = Vtb_gpu_multiwarp__ConstPool__CONST_h9e67c271_0[7U];
    if ((8U & (IData)(vlSelfRef.__PVT__alu_op))) {
        __PVT__alu_result[0U] = 0U;
        __PVT__alu_result[1U] = 0U;
        __PVT__alu_result[2U] = 0U;
        __PVT__alu_result[3U] = 0U;
        __PVT__alu_result[4U] = 0U;
        __PVT__alu_result[5U] = 0U;
        __PVT__alu_result[6U] = 0U;
        __PVT__alu_result[7U] = 0U;
    } else if ((4U & (IData)(vlSelfRef.__PVT__alu_op))) {
        if ((2U & (IData)(vlSelfRef.__PVT__alu_op))) {
            __PVT__alu_result[0U] = 0U;
            __PVT__alu_result[1U] = 0U;
            __PVT__alu_result[2U] = 0U;
            __PVT__alu_result[3U] = 0U;
            __PVT__alu_result[4U] = 0U;
            __PVT__alu_result[5U] = 0U;
            __PVT__alu_result[6U] = 0U;
            __PVT__alu_result[7U] = 0U;
        } else if ((1U & (IData)(vlSelfRef.__PVT__alu_op))) {
            __PVT__alu_result[0U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[0U] 
                                     * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][0U]);
            __PVT__alu_result[1U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[1U] 
                                     * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][1U]);
            __PVT__alu_result[2U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[2U] 
                                     * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][2U]);
            __PVT__alu_result[3U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[3U] 
                                     * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][3U]);
            __PVT__alu_result[4U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[4U] 
                                     * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][4U]);
            __PVT__alu_result[5U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[5U] 
                                     * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][5U]);
            __PVT__alu_result[6U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[6U] 
                                     * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][6U]);
            __PVT__alu_result[7U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[7U] 
                                     * vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][7U]);
        } else {
            __PVT__alu_result[0U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[0U] 
                                     ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][0U]);
            __PVT__alu_result[1U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[1U] 
                                     ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][1U]);
            __PVT__alu_result[2U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[2U] 
                                     ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][2U]);
            __PVT__alu_result[3U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[3U] 
                                     ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][3U]);
            __PVT__alu_result[4U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[4U] 
                                     ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][4U]);
            __PVT__alu_result[5U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[5U] 
                                     ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][5U]);
            __PVT__alu_result[6U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[6U] 
                                     ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][6U]);
            __PVT__alu_result[7U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[7U] 
                                     ^ vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][7U]);
        }
    } else if ((2U & (IData)(vlSelfRef.__PVT__alu_op))) {
        if ((1U & (IData)(vlSelfRef.__PVT__alu_op))) {
            __PVT__alu_result[0U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[0U] 
                                     | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][0U]);
            __PVT__alu_result[1U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[1U] 
                                     | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][1U]);
            __PVT__alu_result[2U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[2U] 
                                     | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][2U]);
            __PVT__alu_result[3U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[3U] 
                                     | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][3U]);
            __PVT__alu_result[4U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[4U] 
                                     | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][4U]);
            __PVT__alu_result[5U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[5U] 
                                     | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][5U]);
            __PVT__alu_result[6U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[6U] 
                                     | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][6U]);
            __PVT__alu_result[7U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[7U] 
                                     | vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][7U]);
        } else {
            __PVT__alu_result[0U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[0U] 
                                     & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][0U]);
            __PVT__alu_result[1U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[1U] 
                                     & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][1U]);
            __PVT__alu_result[2U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[2U] 
                                     & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][2U]);
            __PVT__alu_result[3U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[3U] 
                                     & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][3U]);
            __PVT__alu_result[4U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[4U] 
                                     & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][4U]);
            __PVT__alu_result[5U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[5U] 
                                     & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][5U]);
            __PVT__alu_result[6U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[6U] 
                                     & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][6U]);
            __PVT__alu_result[7U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[7U] 
                                     & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                     [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                             >> 0x14U))][7U]);
        }
    } else if ((1U & (IData)(vlSelfRef.__PVT__alu_op))) {
        __PVT__alu_result[0U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[0U] 
                                 - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][0U]);
        __PVT__alu_result[1U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[1U] 
                                 - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][1U]);
        __PVT__alu_result[2U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[2U] 
                                 - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][2U]);
        __PVT__alu_result[3U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[3U] 
                                 - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][3U]);
        __PVT__alu_result[4U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[4U] 
                                 - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][4U]);
        __PVT__alu_result[5U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[5U] 
                                 - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][5U]);
        __PVT__alu_result[6U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[6U] 
                                 - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][6U]);
        __PVT__alu_result[7U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[7U] 
                                 - vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][7U]);
    } else {
        __PVT__alu_result[0U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[0U] 
                                 + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][0U]);
        __PVT__alu_result[1U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[1U] 
                                 + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][1U]);
        __PVT__alu_result[2U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[2U] 
                                 + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][2U]);
        __PVT__alu_result[3U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[3U] 
                                 + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][3U]);
        __PVT__alu_result[4U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[4U] 
                                 + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][4U]);
        __PVT__alu_result[5U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[5U] 
                                 + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][5U]);
        __PVT__alu_result[6U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[6U] 
                                 + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][6U]);
        __PVT__alu_result[7U] = (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[7U] 
                                 + vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.regs
                                 [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0x14U))][7U]);
    }
    vlSelfRef.__Vcellout__lane_mask__masked_data[0U] 
        = ((1U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? __PVT__alu_result[0U] : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[0U]);
    vlSelfRef.__Vcellout__lane_mask__masked_data[1U] 
        = ((2U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? __PVT__alu_result[1U] : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[1U]);
    vlSelfRef.__Vcellout__lane_mask__masked_data[2U] 
        = ((4U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? __PVT__alu_result[2U] : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[2U]);
    vlSelfRef.__Vcellout__lane_mask__masked_data[3U] 
        = ((8U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? __PVT__alu_result[3U] : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[3U]);
    vlSelfRef.__Vcellout__lane_mask__masked_data[4U] 
        = ((0x10U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? __PVT__alu_result[4U] : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[4U]);
    vlSelfRef.__Vcellout__lane_mask__masked_data[5U] 
        = ((0x20U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? __PVT__alu_result[5U] : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[5U]);
    vlSelfRef.__Vcellout__lane_mask__masked_data[6U] 
        = ((0x40U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? __PVT__alu_result[6U] : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[6U]);
    vlSelfRef.__Vcellout__lane_mask__masked_data[7U] 
        = ((0x80U & vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
            [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp])
            ? __PVT__alu_result[7U] : vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__core__vrf.__PVT__rs1_data[7U]);
}

VL_INLINE_OPT void Vtb_gpu_multiwarp_vector_core__N8___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__core__0(Vtb_gpu_multiwarp_vector_core__N8* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_gpu_multiwarp_vector_core__N8___nba_sequent__TOP__tb_gpu_multiwarp__dut__processor__core__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __PVT__decoder__DOT__opcode;
    __PVT__decoder__DOT__opcode = 0;
    CData/*2:0*/ __PVT__decoder__DOT__funct3;
    __PVT__decoder__DOT__funct3 = 0;
    // Body
    __PVT__decoder__DOT__opcode = (0x7fU & vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction);
    __PVT__decoder__DOT__funct3 = (7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                         >> 0xcU));
    vlSelfRef.__PVT__vector_write = 0U;
    vlSelfRef.__PVT__alu_op = 0U;
    if ((0x5bU == (IData)(__PVT__decoder__DOT__opcode))) {
        vlSelfRef.__PVT__vector_write = 1U;
        if ((4U & (IData)(__PVT__decoder__DOT__funct3))) {
            if ((2U & (IData)(__PVT__decoder__DOT__funct3))) {
                vlSelfRef.__PVT__vector_write = 0U;
                vlSelfRef.__PVT__alu_op = 0U;
            } else {
                vlSelfRef.__PVT__alu_op = ((1U & (IData)(__PVT__decoder__DOT__funct3))
                                            ? 5U : 4U);
            }
        } else {
            vlSelfRef.__PVT__alu_op = ((2U & (IData)(__PVT__decoder__DOT__funct3))
                                        ? ((1U & (IData)(__PVT__decoder__DOT__funct3))
                                            ? 3U : 2U)
                                        : ((1U & (IData)(__PVT__decoder__DOT__funct3))
                                            ? 1U : 0U));
        }
    }
}
