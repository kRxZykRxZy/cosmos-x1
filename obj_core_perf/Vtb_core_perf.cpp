// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_core_perf__pch.h"

//============================================================
// Constructors

Vtb_core_perf::Vtb_core_perf(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_core_perf__Syms(contextp(), _vcname__, this)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_core_perf::Vtb_core_perf(const char* _vcname__)
    : Vtb_core_perf(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_core_perf::~Vtb_core_perf() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_core_perf___024root___eval_debug_assertions(Vtb_core_perf___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_core_perf___024root___eval_static(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___eval_initial(Vtb_core_perf___024root* vlSelf);
VL_ATTR_COLD bool Vtb_core_perf___024root___eval_stl(Vtb_core_perf___024root* vlSelf, CData/*0:0*/ firstIteration);
void Vtb_core_perf___024root___eval_sample(Vtb_core_perf___024root* vlSelf);
bool Vtb_core_perf___024root___eval_ico(Vtb_core_perf___024root* vlSelf, CData/*0:0*/ firstIteration);
bool Vtb_core_perf___024root___eval_act(Vtb_core_perf___024root* vlSelf);
bool Vtb_core_perf___024root___eval_inact(Vtb_core_perf___024root* vlSelf);
bool Vtb_core_perf___024root___eval_nba(Vtb_core_perf___024root* vlSelf);
bool Vtb_core_perf___024root___eval_obs(Vtb_core_perf___024root* vlSelf);
bool Vtb_core_perf___024root___eval_react(Vtb_core_perf___024root* vlSelf);
void Vtb_core_perf___024root___eval_postponed(Vtb_core_perf___024root* vlSelf);
VL_ATTR_COLD void Vtb_core_perf___024root___eval_final(Vtb_core_perf___024root* vlSelf);
VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__stl(Vtb_core_perf___024root* vlSelf);
VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__ico(Vtb_core_perf___024root* vlSelf);
VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__act(Vtb_core_perf___024root* vlSelf);
VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__nba(Vtb_core_perf___024root* vlSelf);
VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__obs(Vtb_core_perf___024root* vlSelf);
VL_ATTR_COLD void Vtb_core_perf___024root___eval_dump_triggers__react(Vtb_core_perf___024root* vlSelf);

void Vtb_core_perf::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_core_perf::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_core_perf::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_core_perf___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_core_perf::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->TOP.__VdlySched.cleanupForevered();
}

void Vtb_core_perf::evalStatic() {
    Vtb_core_perf___024root___eval_static(&(vlSymsp->TOP));
}

void Vtb_core_perf::evalInitial() {
    Vtb_core_perf___024root___eval_initial(&(vlSymsp->TOP));
}

bool Vtb_core_perf::evalStl(bool firstIteration) {
    return Vtb_core_perf___024root___eval_stl(&(vlSymsp->TOP), firstIteration);
}

void Vtb_core_perf::evalSample() {
    Vtb_core_perf___024root___eval_sample(&(vlSymsp->TOP));
}

bool Vtb_core_perf::evalIco(bool firstIteration) {
    return Vtb_core_perf___024root___eval_ico(&(vlSymsp->TOP), firstIteration);
}

bool Vtb_core_perf::evalAct() {
    return Vtb_core_perf___024root___eval_act(&(vlSymsp->TOP));
}

bool Vtb_core_perf::evalInact() {
    return Vtb_core_perf___024root___eval_inact(&(vlSymsp->TOP));
}

bool Vtb_core_perf::evalNba() {
    return Vtb_core_perf___024root___eval_nba(&(vlSymsp->TOP));
}

bool Vtb_core_perf::evalObs() {
    return Vtb_core_perf___024root___eval_obs(&(vlSymsp->TOP));
}

bool Vtb_core_perf::evalReact() {
    return Vtb_core_perf___024root___eval_react(&(vlSymsp->TOP));
}

void Vtb_core_perf::evalPostponed() {
    Vtb_core_perf___024root___eval_postponed(&(vlSymsp->TOP));
}

void Vtb_core_perf::evalFinal() {
    Vtb_core_perf___024root___eval_final(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_core_perf::dumpTriggersStl() {
    Vtb_core_perf___024root___eval_dump_triggers__stl(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_core_perf::dumpTriggersIco() {
    Vtb_core_perf___024root___eval_dump_triggers__ico(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_core_perf::dumpTriggersAct() {
    Vtb_core_perf___024root___eval_dump_triggers__act(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_core_perf::dumpTriggersNba() {
    Vtb_core_perf___024root___eval_dump_triggers__nba(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_core_perf::dumpTriggersObs() {
    Vtb_core_perf___024root___eval_dump_triggers__obs(&(vlSymsp->TOP));
}

VL_ATTR_COLD void Vtb_core_perf::dumpTriggersReact() {
    Vtb_core_perf___024root___eval_dump_triggers__react(&(vlSymsp->TOP));
}

//============================================================
// Events and timing
bool Vtb_core_perf::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_core_perf::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_core_perf::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_core_perf::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_core_perf::hierName() const { return vlSymsp->name(); }
const char* Vtb_core_perf::modelName() const { return "Vtb_core_perf"; }
unsigned Vtb_core_perf::threads() const { return 1; }
void Vtb_core_perf::prepareClone() const { contextp()->prepareClone(); }
void Vtb_core_perf::atClone() const {
    contextp()->threadPoolpOnClone();
}
