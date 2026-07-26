// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vvector_core__pch.h"

//============================================================
// Constructors

Vvector_core::Vvector_core(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vvector_core__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , we_init{vlSymsp->TOP.we_init}
    , init_addr{vlSymsp->TOP.init_addr}
    , active_mask{vlSymsp->TOP.active_mask}
    , rf_rd{vlSymsp->TOP.rf_rd}
    , rf_we{vlSymsp->TOP.rf_we}
    , rf_rs1{vlSymsp->TOP.rf_rs1}
    , rf_rs2{vlSymsp->TOP.rf_rs2}
    , instr{vlSymsp->TOP.instr}
    , rs1_data{vlSymsp->TOP.rs1_data}
    , rs2_data{vlSymsp->TOP.rs2_data}
    , init_data{vlSymsp->TOP.init_data}
    , debug_v0_in{vlSymsp->TOP.debug_v0_in}
    , debug_v1_in{vlSymsp->TOP.debug_v1_in}
    , debug_v2_in{vlSymsp->TOP.debug_v2_in}
    , debug_v3_in{vlSymsp->TOP.debug_v3_in}
    , rf_wdata{vlSymsp->TOP.rf_wdata}
    , debug_v0{vlSymsp->TOP.debug_v0}
    , debug_v1{vlSymsp->TOP.debug_v1}
    , debug_v2{vlSymsp->TOP.debug_v2}
    , debug_v3{vlSymsp->TOP.debug_v3}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vvector_core::Vvector_core(const char* _vcname__)
    : Vvector_core(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vvector_core::~Vvector_core() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vvector_core___024root___eval_debug_assertions(Vvector_core___024root* vlSelf);
#endif  // VL_DEBUG
void Vvector_core___024root___eval_static(Vvector_core___024root* vlSelf);
void Vvector_core___024root___eval_initial(Vvector_core___024root* vlSelf);
void Vvector_core___024root___eval_settle(Vvector_core___024root* vlSelf);
void Vvector_core___024root___eval(Vvector_core___024root* vlSelf);

void Vvector_core::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vvector_core::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vvector_core___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vvector_core___024root___eval_static(&(vlSymsp->TOP));
        Vvector_core___024root___eval_initial(&(vlSymsp->TOP));
        Vvector_core___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vvector_core___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vvector_core::eventsPending() { return false; }

uint64_t Vvector_core::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vvector_core::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vvector_core___024root___eval_final(Vvector_core___024root* vlSelf);

VL_ATTR_COLD void Vvector_core::final() {
    Vvector_core___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vvector_core::hierName() const { return vlSymsp->name(); }
const char* Vvector_core::modelName() const { return "Vvector_core"; }
unsigned Vvector_core::threads() const { return 1; }
void Vvector_core::prepareClone() const { contextp()->prepareClone(); }
void Vvector_core::atClone() const {
    contextp()->threadPoolpOnClone();
}
