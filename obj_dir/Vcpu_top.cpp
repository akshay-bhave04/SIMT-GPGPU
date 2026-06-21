// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vcpu_top__pch.h"

//============================================================
// Constructors

Vcpu_top::Vcpu_top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vcpu_top__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , debug_rd{vlSymsp->TOP.debug_rd}
    , debug_reg_write{vlSymsp->TOP.debug_reg_write}
    , debug_pc{vlSymsp->TOP.debug_pc}
    , debug_instr{vlSymsp->TOP.debug_instr}
    , debug_alu_result{vlSymsp->TOP.debug_alu_result}
    , debug_x1{vlSymsp->TOP.debug_x1}
    , debug_x2{vlSymsp->TOP.debug_x2}
    , debug_x3{vlSymsp->TOP.debug_x3}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vcpu_top::Vcpu_top(const char* _vcname__)
    : Vcpu_top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vcpu_top::~Vcpu_top() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vcpu_top___024root___eval_debug_assertions(Vcpu_top___024root* vlSelf);
#endif  // VL_DEBUG
void Vcpu_top___024root___eval_static(Vcpu_top___024root* vlSelf);
void Vcpu_top___024root___eval_initial(Vcpu_top___024root* vlSelf);
void Vcpu_top___024root___eval_settle(Vcpu_top___024root* vlSelf);
void Vcpu_top___024root___eval(Vcpu_top___024root* vlSelf);

void Vcpu_top::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vcpu_top::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vcpu_top___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vcpu_top___024root___eval_static(&(vlSymsp->TOP));
        Vcpu_top___024root___eval_initial(&(vlSymsp->TOP));
        Vcpu_top___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vcpu_top___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vcpu_top::eventsPending() { return false; }

uint64_t Vcpu_top::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vcpu_top::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vcpu_top___024root___eval_final(Vcpu_top___024root* vlSelf);

VL_ATTR_COLD void Vcpu_top::final() {
    Vcpu_top___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vcpu_top::hierName() const { return vlSymsp->name(); }
const char* Vcpu_top::modelName() const { return "Vcpu_top"; }
unsigned Vcpu_top::threads() const { return 1; }
void Vcpu_top::prepareClone() const { contextp()->prepareClone(); }
void Vcpu_top::atClone() const {
    contextp()->threadPoolpOnClone();
}
