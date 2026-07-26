// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_active_thread_mask__pch.h"

//============================================================
// Constructors

Vtb_active_thread_mask::Vtb_active_thread_mask(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_active_thread_mask__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_active_thread_mask::Vtb_active_thread_mask(const char* _vcname__)
    : Vtb_active_thread_mask(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_active_thread_mask::~Vtb_active_thread_mask() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_active_thread_mask___024root___eval_debug_assertions(Vtb_active_thread_mask___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_active_thread_mask___024root___eval_static(Vtb_active_thread_mask___024root* vlSelf);
void Vtb_active_thread_mask___024root___eval_initial(Vtb_active_thread_mask___024root* vlSelf);
void Vtb_active_thread_mask___024root___eval_settle(Vtb_active_thread_mask___024root* vlSelf);
void Vtb_active_thread_mask___024root___eval(Vtb_active_thread_mask___024root* vlSelf);

void Vtb_active_thread_mask::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_active_thread_mask::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_active_thread_mask___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_active_thread_mask___024root___eval_static(&(vlSymsp->TOP));
        Vtb_active_thread_mask___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_active_thread_mask___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_active_thread_mask___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_active_thread_mask::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_active_thread_mask::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_active_thread_mask::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_active_thread_mask___024root___eval_final(Vtb_active_thread_mask___024root* vlSelf);

VL_ATTR_COLD void Vtb_active_thread_mask::final() {
    Vtb_active_thread_mask___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_active_thread_mask::hierName() const { return vlSymsp->name(); }
const char* Vtb_active_thread_mask::modelName() const { return "Vtb_active_thread_mask"; }
unsigned Vtb_active_thread_mask::threads() const { return 1; }
void Vtb_active_thread_mask::prepareClone() const { contextp()->prepareClone(); }
void Vtb_active_thread_mask::atClone() const {
    contextp()->threadPoolpOnClone();
}
