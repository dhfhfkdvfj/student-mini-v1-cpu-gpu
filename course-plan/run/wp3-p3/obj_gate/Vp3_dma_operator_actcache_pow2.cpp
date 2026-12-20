// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vp3_dma_operator_actcache_pow2__pch.h"

//============================================================
// Constructors

Vp3_dma_operator_actcache_pow2::Vp3_dma_operator_actcache_pow2(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vp3_dma_operator_actcache_pow2__Syms(contextp(), _vcname__, this)}
    , clk_i{vlSymsp->TOP.clk_i}
    , rst_ni{vlSymsp->TOP.rst_ni}
    , cmd_ready_o{vlSymsp->TOP.cmd_ready_o}
    , cmd_valid_i{vlSymsp->TOP.cmd_valid_i}
    , dma_req_ready_i{vlSymsp->TOP.dma_req_ready_i}
    , dma_req_valid_o{vlSymsp->TOP.dma_req_valid_o}
    , dma_req_write_o{vlSymsp->TOP.dma_req_write_o}
    , dma_rsp_error_i{vlSymsp->TOP.dma_rsp_error_i}
    , dma_rsp_ready_o{vlSymsp->TOP.dma_rsp_ready_o}
    , dma_rsp_valid_i{vlSymsp->TOP.dma_rsp_valid_i}
    , rsp_ready_i{vlSymsp->TOP.rsp_ready_i}
    , rsp_valid_o{vlSymsp->TOP.rsp_valid_o}
    , tile_start_o{vlSymsp->TOP.tile_start_o}
    , weight_switch_o{vlSymsp->TOP.weight_switch_o}
    , rsp_status_o{vlSymsp->TOP.rsp_status_o}
    , dma_req_wstrb_o{vlSymsp->TOP.dma_req_wstrb_o}
    , descriptor_i{vlSymsp->TOP.descriptor_i}
    , dma_req_addr_o{vlSymsp->TOP.dma_req_addr_o}
    , dma_req_wdata_o{vlSymsp->TOP.dma_req_wdata_o}
    , dma_rsp_rdata_i{vlSymsp->TOP.dma_rsp_rdata_i}
    , rsp_cycles_o{vlSymsp->TOP.rsp_cycles_o}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vp3_dma_operator_actcache_pow2::Vp3_dma_operator_actcache_pow2(const char* _vcname__)
    : Vp3_dma_operator_actcache_pow2(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vp3_dma_operator_actcache_pow2::~Vp3_dma_operator_actcache_pow2() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vp3_dma_operator_actcache_pow2___024root___eval_debug_assertions(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
#endif  // VL_DEBUG
void Vp3_dma_operator_actcache_pow2___024root___eval_static(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
void Vp3_dma_operator_actcache_pow2___024root___eval_initial(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
void Vp3_dma_operator_actcache_pow2___024root___eval_settle(Vp3_dma_operator_actcache_pow2___024root* vlSelf);
void Vp3_dma_operator_actcache_pow2___024root___eval(Vp3_dma_operator_actcache_pow2___024root* vlSelf);

void Vp3_dma_operator_actcache_pow2::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vp3_dma_operator_actcache_pow2::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vp3_dma_operator_actcache_pow2___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vp3_dma_operator_actcache_pow2___024root___eval_static(&(vlSymsp->TOP));
        Vp3_dma_operator_actcache_pow2___024root___eval_initial(&(vlSymsp->TOP));
        Vp3_dma_operator_actcache_pow2___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vp3_dma_operator_actcache_pow2___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vp3_dma_operator_actcache_pow2::eventsPending() { return false; }

uint64_t Vp3_dma_operator_actcache_pow2::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vp3_dma_operator_actcache_pow2::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vp3_dma_operator_actcache_pow2___024root___eval_final(Vp3_dma_operator_actcache_pow2___024root* vlSelf);

VL_ATTR_COLD void Vp3_dma_operator_actcache_pow2::final() {
    Vp3_dma_operator_actcache_pow2___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vp3_dma_operator_actcache_pow2::hierName() const { return vlSymsp->name(); }
const char* Vp3_dma_operator_actcache_pow2::modelName() const { return "Vp3_dma_operator_actcache_pow2"; }
unsigned Vp3_dma_operator_actcache_pow2::threads() const { return 1; }
void Vp3_dma_operator_actcache_pow2::prepareClone() const { contextp()->prepareClone(); }
void Vp3_dma_operator_actcache_pow2::atClone() const {
    contextp()->threadPoolpOnClone();
}
