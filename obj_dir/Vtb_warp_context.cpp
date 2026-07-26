// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_warp_context__pch.h"

//============================================================
// Constructors

Vtb_warp_context::Vtb_warp_context(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_warp_context__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_warp_context::Vtb_warp_context(const char* _vcname__)
    : Vtb_warp_context(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_warp_context::~Vtb_warp_context() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_warp_context___024root___eval_debug_assertions(Vtb_warp_context___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_warp_context___024root___eval_static(Vtb_warp_context___024root* vlSelf);
void Vtb_warp_context___024root___eval_initial(Vtb_warp_context___024root* vlSelf);
void Vtb_warp_context___024root___eval_settle(Vtb_warp_context___024root* vlSelf);
void Vtb_warp_context___024root___eval(Vtb_warp_context___024root* vlSelf);

void Vtb_warp_context::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_warp_context::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_warp_context___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_warp_context___024root___eval_static(&(vlSymsp->TOP));
        Vtb_warp_context___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_warp_context___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_warp_context___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_warp_context::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_warp_context::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_warp_context::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_warp_context___024root___eval_final(Vtb_warp_context___024root* vlSelf);

VL_ATTR_COLD void Vtb_warp_context::final() {
    Vtb_warp_context___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_warp_context::hierName() const { return vlSymsp->name(); }
const char* Vtb_warp_context::modelName() const { return "Vtb_warp_context"; }
unsigned Vtb_warp_context::threads() const { return 1; }
void Vtb_warp_context::prepareClone() const { contextp()->prepareClone(); }
void Vtb_warp_context::atClone() const {
    contextp()->threadPoolpOnClone();
}
