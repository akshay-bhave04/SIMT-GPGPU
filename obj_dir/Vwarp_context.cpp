// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vwarp_context__pch.h"

//============================================================
// Constructors

Vwarp_context::Vwarp_context(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vwarp_context__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , write_enable{vlSymsp->TOP.write_enable}
    , context_in{vlSymsp->TOP.context_in}
    , context_out{vlSymsp->TOP.context_out}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vwarp_context::Vwarp_context(const char* _vcname__)
    : Vwarp_context(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vwarp_context::~Vwarp_context() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vwarp_context___024root___eval_debug_assertions(Vwarp_context___024root* vlSelf);
#endif  // VL_DEBUG
void Vwarp_context___024root___eval_static(Vwarp_context___024root* vlSelf);
void Vwarp_context___024root___eval_initial(Vwarp_context___024root* vlSelf);
void Vwarp_context___024root___eval_settle(Vwarp_context___024root* vlSelf);
void Vwarp_context___024root___eval(Vwarp_context___024root* vlSelf);

void Vwarp_context::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vwarp_context::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vwarp_context___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vwarp_context___024root___eval_static(&(vlSymsp->TOP));
        Vwarp_context___024root___eval_initial(&(vlSymsp->TOP));
        Vwarp_context___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vwarp_context___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vwarp_context::eventsPending() { return false; }

uint64_t Vwarp_context::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vwarp_context::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vwarp_context___024root___eval_final(Vwarp_context___024root* vlSelf);

VL_ATTR_COLD void Vwarp_context::final() {
    Vwarp_context___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vwarp_context::hierName() const { return vlSymsp->name(); }
const char* Vwarp_context::modelName() const { return "Vwarp_context"; }
unsigned Vwarp_context::threads() const { return 1; }
void Vwarp_context::prepareClone() const { contextp()->prepareClone(); }
void Vwarp_context::atClone() const {
    contextp()->threadPoolpOnClone();
}
