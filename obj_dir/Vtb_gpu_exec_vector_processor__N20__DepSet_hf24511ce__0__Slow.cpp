// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_gpu_exec.h for the primary calling header

#include "Vtb_gpu_exec__pch.h"
#include "Vtb_gpu_exec__Syms.h"
#include "Vtb_gpu_exec_vector_processor__N20.h"

VL_ATTR_COLD void Vtb_gpu_exec_vector_processor__N20___stl_sequent__TOP__tb_gpu_exec__dut__processor__0(Vtb_gpu_exec_vector_processor__N20* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_exec__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtb_gpu_exec_vector_processor__N20___stl_sequent__TOP__tb_gpu_exec__dut__processor__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __PVT__core__DOT__decoder__DOT__opcode;
    __PVT__core__DOT__decoder__DOT__opcode = 0;
    CData/*2:0*/ __PVT__core__DOT__decoder__DOT__funct3;
    __PVT__core__DOT__decoder__DOT__funct3 = 0;
    // Body
    vlSelfRef.__PVT__warp_id__VforceRd = (((IData)(vlSelfRef.__PVT__warp_id__VforceEn) 
                                           & (IData)(vlSelfRef.__PVT__warp_id__VforceVal)) 
                                          | ((~ (IData)(vlSelfRef.__PVT__warp_id__VforceEn)) 
                                             & (IData)(vlSelfRef.__PVT__warp_id)));
    vlSelfRef.__PVT__current_instruction = vlSelfRef.__PVT__imem__DOT__mem
        [(0xffU & (vlSymsp->TOP__tb_gpu_exec__dut.__PVT__pc_out 
                   >> 2U))];
    vlSelfRef.__PVT__dbg_rf_rd = (0x1fU & ((IData)(vlSymsp->TOP__tb_gpu_exec.__PVT__we_init)
                                            ? (IData)(vlSymsp->TOP__tb_gpu_exec.__PVT__init_addr)
                                            : (vlSelfRef.__PVT__current_instruction 
                                               >> 7U)));
    __PVT__core__DOT__decoder__DOT__opcode = (0x7fU 
                                              & vlSelfRef.__PVT__current_instruction);
    __PVT__core__DOT__decoder__DOT__funct3 = (7U & 
                                              (vlSelfRef.__PVT__current_instruction 
                                               >> 0xcU));
    vlSelfRef.__PVT__core__DOT__vector_write = 0U;
    vlSelfRef.__PVT__core__DOT__alu_op = 0U;
    if ((0x5bU == (IData)(__PVT__core__DOT__decoder__DOT__opcode))) {
        vlSelfRef.__PVT__core__DOT__vector_write = 1U;
        if ((4U & (IData)(__PVT__core__DOT__decoder__DOT__funct3))) {
            if ((2U & (IData)(__PVT__core__DOT__decoder__DOT__funct3))) {
                vlSelfRef.__PVT__core__DOT__vector_write = 0U;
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
    vlSelfRef.__PVT__dbg_rf_we = ((IData)(vlSelfRef.__PVT__core__DOT__vector_write) 
                                  | (IData)(vlSymsp->TOP__tb_gpu_exec.__PVT__we_init));
}
