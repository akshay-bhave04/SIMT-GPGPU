// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_gpu_multiwarp__Syms.h"


void Vtb_gpu_multiwarp___024root__trace_chg_0_sub_0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_gpu_multiwarp___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_chg_0\n"); );
    // Init
    Vtb_gpu_multiwarp___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_gpu_multiwarp___024root*>(voidSelf);
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_gpu_multiwarp___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_gpu_multiwarp___024root__trace_chg_0_sub_0(Vtb_gpu_multiwarp___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[1U])) {
        bufp->chgWData(oldp+0,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__warp0_v0),256);
        bufp->chgWData(oldp+8,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__warp1_v0),256);
        bufp->chgWData(oldp+16,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__warp2_v0),256);
        bufp->chgWData(oldp+24,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__warp3_v0),256);
        bufp->chgIData(oldp+32,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__i),32);
        bufp->chgIData(oldp+33,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__imem__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+34,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.__PVT__i),32);
        bufp->chgIData(oldp+35,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.__PVT__i),32);
        bufp->chgIData(oldp+36,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.__PVT__i),32);
        bufp->chgIData(oldp+37,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.__PVT__i),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [6U]))) {
        bufp->chgBit(oldp+38,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__rst));
        bufp->chgBit(oldp+39,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__schedule_enable));
        bufp->chgBit(oldp+40,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_write_enable));
        bufp->chgCData(oldp+41,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_write_warp),2);
        bufp->chgBit(oldp+42,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_valid));
        bufp->chgBit(oldp+43,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_halted));
        bufp->chgIData(oldp+44,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_pc),32);
        bufp->chgCData(oldp+45,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__ctx_active_mask),8);
        bufp->chgBit(oldp+46,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__start));
        bufp->chgBit(oldp+47,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__we_init));
        bufp->chgCData(oldp+48,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_addr),3);
        bufp->chgWData(oldp+49,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__init_data),256);
        bufp->chgIData(oldp+57,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__unnamedblk1__DOT__w),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[2U] 
                      | vlSelfRef.__Vm_traceActivity
                      [3U]) | vlSelfRef.__Vm_traceActivity
                     [5U]))) {
        bufp->chgWData(oldp+58,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_wdata),256);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U] 
                     | vlSelfRef.__Vm_traceActivity
                     [4U]))) {
        bufp->chgWData(oldp+66,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data),256);
        bufp->chgWData(oldp+74,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w
                                [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp]),256);
        bufp->chgWData(oldp+82,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result),256);
        bufp->chgWData(oldp+90,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data),256);
        bufp->chgIData(oldp+98,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[0U]),32);
        bufp->chgIData(oldp+99,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[1U]),32);
        bufp->chgIData(oldp+100,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[2U]),32);
        bufp->chgIData(oldp+101,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[3U]),32);
        bufp->chgIData(oldp+102,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[4U]),32);
        bufp->chgIData(oldp+103,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[5U]),32);
        bufp->chgIData(oldp+104,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[6U]),32);
        bufp->chgIData(oldp+105,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_result[7U]),32);
        bufp->chgIData(oldp+106,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[0U]),32);
        bufp->chgIData(oldp+107,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[1U]),32);
        bufp->chgIData(oldp+108,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[2U]),32);
        bufp->chgIData(oldp+109,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[3U]),32);
        bufp->chgIData(oldp+110,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[4U]),32);
        bufp->chgIData(oldp+111,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[5U]),32);
        bufp->chgIData(oldp+112,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[6U]),32);
        bufp->chgIData(oldp+113,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data[7U]),32);
        bufp->chgIData(oldp+114,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[0U]),32);
        bufp->chgIData(oldp+115,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[1U]),32);
        bufp->chgIData(oldp+116,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[2U]),32);
        bufp->chgIData(oldp+117,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[3U]),32);
        bufp->chgIData(oldp+118,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[4U]),32);
        bufp->chgIData(oldp+119,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[5U]),32);
        bufp->chgIData(oldp+120,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[6U]),32);
        bufp->chgIData(oldp+121,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.core__DOT____Vcellout__lane_mask__masked_data[7U]),32);
        bufp->chgWData(oldp+122,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data_w[0]),256);
        bufp->chgWData(oldp+130,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data_w[1]),256);
        bufp->chgWData(oldp+138,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data_w[2]),256);
        bufp->chgWData(oldp+146,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs1_data_w[3]),256);
        bufp->chgWData(oldp+154,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w[0]),256);
        bufp->chgWData(oldp+162,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w[1]),256);
        bufp->chgWData(oldp+170,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w[2]),256);
        bufp->chgWData(oldp+178,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank.__PVT__rs2_data_w[3]),256);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgCData(oldp+186,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp),2);
        bufp->chgIData(oldp+187,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__pc_out),32);
        bufp->chgIData(oldp+188,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction),32);
        bufp->chgBit(oldp+189,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__valid_mem
                               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp]));
        bufp->chgBit(oldp+190,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__halted_mem
                               [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp]));
        bufp->chgCData(oldp+191,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem
                                 [vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp]),8);
        bufp->chgIData(oldp+192,(((IData)(4U) + vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__pc_out)),32);
        bufp->chgBit(oldp+193,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__valid_mem[0]));
        bufp->chgBit(oldp+194,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__valid_mem[1]));
        bufp->chgBit(oldp+195,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__valid_mem[2]));
        bufp->chgBit(oldp+196,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__valid_mem[3]));
        bufp->chgBit(oldp+197,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__halted_mem[0]));
        bufp->chgBit(oldp+198,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__halted_mem[1]));
        bufp->chgBit(oldp+199,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__halted_mem[2]));
        bufp->chgBit(oldp+200,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__halted_mem[3]));
        bufp->chgIData(oldp+201,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__pc_mem[0]),32);
        bufp->chgIData(oldp+202,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__pc_mem[1]),32);
        bufp->chgIData(oldp+203,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__pc_mem[2]),32);
        bufp->chgIData(oldp+204,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__pc_mem[3]),32);
        bufp->chgCData(oldp+205,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem[0]),8);
        bufp->chgCData(oldp+206,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem[1]),8);
        bufp->chgCData(oldp+207,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem[2]),8);
        bufp->chgCData(oldp+208,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__active_mask_mem[3]),8);
        bufp->chgIData(oldp+209,(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__context_table__DOT__i),32);
        bufp->chgCData(oldp+210,((7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                        >> 0xfU))),3);
        bufp->chgCData(oldp+211,((7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                        >> 0x14U))),3);
        bufp->chgIData(oldp+212,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__internal_pc),32);
        bufp->chgBit(oldp+213,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__vector_enable));
        bufp->chgBit(oldp+214,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__vector_write));
        bufp->chgCData(oldp+215,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__alu_op),4);
        bufp->chgCData(oldp+216,((0x1fU & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                           >> 0xfU))),5);
        bufp->chgCData(oldp+217,((0x1fU & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                           >> 0x14U))),5);
        bufp->chgCData(oldp+218,((0x1fU & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                           >> 7U))),5);
        bufp->chgCData(oldp+219,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__decoder__DOT__opcode),7);
        bufp->chgCData(oldp+220,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__core__DOT__decoder__DOT__funct3),3);
        bufp->chgCData(oldp+221,((vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                  >> 0x19U)),7);
    }
    bufp->chgBit(oldp+222,(vlSymsp->TOP__tb_gpu_multiwarp.__PVT__clk));
    bufp->chgCData(oldp+223,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_rd),3);
    bufp->chgBit(oldp+224,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_we));
    bufp->chgBit(oldp+225,(((IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_we) 
                            & (0U == (IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp)))));
    bufp->chgWData(oldp+226,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
                             [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                     >> 0xfU))]),256);
    bufp->chgWData(oldp+234,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs
                             [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                     >> 0x14U))]),256);
    bufp->chgWData(oldp+242,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[0]),256);
    bufp->chgWData(oldp+250,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[1]),256);
    bufp->chgWData(oldp+258,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[2]),256);
    bufp->chgWData(oldp+266,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[3]),256);
    bufp->chgWData(oldp+274,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[4]),256);
    bufp->chgWData(oldp+282,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[5]),256);
    bufp->chgWData(oldp+290,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[6]),256);
    bufp->chgWData(oldp+298,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__0__KET____DOT__rf.regs[7]),256);
    bufp->chgBit(oldp+306,(((IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_we) 
                            & (1U == (IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp)))));
    bufp->chgWData(oldp+307,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
                             [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                     >> 0xfU))]),256);
    bufp->chgWData(oldp+315,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs
                             [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                     >> 0x14U))]),256);
    bufp->chgWData(oldp+323,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[0]),256);
    bufp->chgWData(oldp+331,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[1]),256);
    bufp->chgWData(oldp+339,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[2]),256);
    bufp->chgWData(oldp+347,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[3]),256);
    bufp->chgWData(oldp+355,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[4]),256);
    bufp->chgWData(oldp+363,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[5]),256);
    bufp->chgWData(oldp+371,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[6]),256);
    bufp->chgWData(oldp+379,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__1__KET____DOT__rf.regs[7]),256);
    bufp->chgBit(oldp+387,(((IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_we) 
                            & (2U == (IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp)))));
    bufp->chgWData(oldp+388,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
                             [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                     >> 0xfU))]),256);
    bufp->chgWData(oldp+396,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs
                             [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                     >> 0x14U))]),256);
    bufp->chgWData(oldp+404,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[0]),256);
    bufp->chgWData(oldp+412,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[1]),256);
    bufp->chgWData(oldp+420,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[2]),256);
    bufp->chgWData(oldp+428,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[3]),256);
    bufp->chgWData(oldp+436,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[4]),256);
    bufp->chgWData(oldp+444,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[5]),256);
    bufp->chgWData(oldp+452,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[6]),256);
    bufp->chgWData(oldp+460,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__2__KET____DOT__rf.regs[7]),256);
    bufp->chgBit(oldp+468,(((IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__rf_we) 
                            & (3U == (IData)(vlSymsp->TOP__tb_gpu_multiwarp__dut.__PVT__active_warp)))));
    bufp->chgWData(oldp+469,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
                             [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                     >> 0xfU))]),256);
    bufp->chgWData(oldp+477,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs
                             [(7U & (vlSymsp->TOP__tb_gpu_multiwarp__dut__processor.__PVT__current_instruction 
                                     >> 0x14U))]),256);
    bufp->chgWData(oldp+485,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[0]),256);
    bufp->chgWData(oldp+493,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[1]),256);
    bufp->chgWData(oldp+501,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[2]),256);
    bufp->chgWData(oldp+509,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[3]),256);
    bufp->chgWData(oldp+517,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[4]),256);
    bufp->chgWData(oldp+525,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[5]),256);
    bufp->chgWData(oldp+533,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[6]),256);
    bufp->chgWData(oldp+541,(vlSymsp->TOP__tb_gpu_multiwarp__dut__processor__reg_bank__WARP_RF__BRA__3__KET____DOT__rf.regs[7]),256);
}

void Vtb_gpu_multiwarp___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_gpu_multiwarp___024root__trace_cleanup\n"); );
    // Init
    Vtb_gpu_multiwarp___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_gpu_multiwarp___024root*>(voidSelf);
    Vtb_gpu_multiwarp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
}
