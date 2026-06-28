// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vvector_pc__pch.h"

//============================================================
// Constructors

Vvector_pc::Vvector_pc(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vvector_pc__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , enable{vlSymsp->TOP.enable}
    , pc{vlSymsp->TOP.pc}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vvector_pc::Vvector_pc(const char* _vcname__)
    : Vvector_pc(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vvector_pc::~Vvector_pc() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vvector_pc___024root___eval_debug_assertions(Vvector_pc___024root* vlSelf);
#endif  // VL_DEBUG
void Vvector_pc___024root___eval_static(Vvector_pc___024root* vlSelf);
void Vvector_pc___024root___eval_initial(Vvector_pc___024root* vlSelf);
void Vvector_pc___024root___eval_settle(Vvector_pc___024root* vlSelf);
void Vvector_pc___024root___eval(Vvector_pc___024root* vlSelf);

void Vvector_pc::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vvector_pc::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vvector_pc___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vvector_pc___024root___eval_static(&(vlSymsp->TOP));
        Vvector_pc___024root___eval_initial(&(vlSymsp->TOP));
        Vvector_pc___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vvector_pc___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vvector_pc::eventsPending() { return false; }

uint64_t Vvector_pc::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vvector_pc::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vvector_pc___024root___eval_final(Vvector_pc___024root* vlSelf);

VL_ATTR_COLD void Vvector_pc::final() {
    Vvector_pc___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vvector_pc::hierName() const { return vlSymsp->name(); }
const char* Vvector_pc::modelName() const { return "Vvector_pc"; }
unsigned Vvector_pc::threads() const { return 1; }
void Vvector_pc::prepareClone() const { contextp()->prepareClone(); }
void Vvector_pc::atClone() const {
    contextp()->threadPoolpOnClone();
}
