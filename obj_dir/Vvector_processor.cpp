// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vvector_processor__pch.h"

//============================================================
// Constructors

Vvector_processor::Vvector_processor(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vvector_processor__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , start{vlSymsp->TOP.start}
    , active_mask{vlSymsp->TOP.active_mask}
    , warp_id{vlSymsp->TOP.warp_id}
    , we_init{vlSymsp->TOP.we_init}
    , init_addr{vlSymsp->TOP.init_addr}
    , use_external_pc{vlSymsp->TOP.use_external_pc}
    , init_data{vlSymsp->TOP.init_data}
    , external_pc{vlSymsp->TOP.external_pc}
    , pc{vlSymsp->TOP.pc}
    , next_pc{vlSymsp->TOP.next_pc}
    , current_instruction{vlSymsp->TOP.current_instruction}
    , debug_v0{vlSymsp->TOP.debug_v0}
    , debug_v1{vlSymsp->TOP.debug_v1}
    , debug_v2{vlSymsp->TOP.debug_v2}
    , debug_v3{vlSymsp->TOP.debug_v3}
    , vector_processor{vlSymsp->TOP.vector_processor}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vvector_processor::Vvector_processor(const char* _vcname__)
    : Vvector_processor(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vvector_processor::~Vvector_processor() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vvector_processor___024root___eval_debug_assertions(Vvector_processor___024root* vlSelf);
#endif  // VL_DEBUG
void Vvector_processor___024root___eval_static(Vvector_processor___024root* vlSelf);
void Vvector_processor___024root___eval_initial(Vvector_processor___024root* vlSelf);
void Vvector_processor___024root___eval_settle(Vvector_processor___024root* vlSelf);
void Vvector_processor___024root___eval(Vvector_processor___024root* vlSelf);

void Vvector_processor::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vvector_processor::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vvector_processor___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vvector_processor___024root___eval_static(&(vlSymsp->TOP));
        Vvector_processor___024root___eval_initial(&(vlSymsp->TOP));
        Vvector_processor___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vvector_processor___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vvector_processor::eventsPending() { return false; }

uint64_t Vvector_processor::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vvector_processor::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vvector_processor___024root___eval_final(Vvector_processor___024root* vlSelf);

VL_ATTR_COLD void Vvector_processor::final() {
    Vvector_processor___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vvector_processor::hierName() const { return vlSymsp->name(); }
const char* Vvector_processor::modelName() const { return "Vvector_processor"; }
unsigned Vvector_processor::threads() const { return 1; }
void Vvector_processor::prepareClone() const { contextp()->prepareClone(); }
void Vvector_processor::atClone() const {
    contextp()->threadPoolpOnClone();
}
