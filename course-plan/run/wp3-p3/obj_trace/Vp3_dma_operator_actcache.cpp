// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vp3_dma_operator_actcache__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vp3_dma_operator_actcache::Vp3_dma_operator_actcache(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vp3_dma_operator_actcache__Syms(contextp(), _vcname__, this)}
    , clk_i{vlSymsp->TOP.clk_i}
    , rst_ni{vlSymsp->TOP.rst_ni}
    , cmd_valid_i{vlSymsp->TOP.cmd_valid_i}
    , cmd_ready_o{vlSymsp->TOP.cmd_ready_o}
    , dma_req_valid_o{vlSymsp->TOP.dma_req_valid_o}
    , dma_req_ready_i{vlSymsp->TOP.dma_req_ready_i}
    , dma_req_write_o{vlSymsp->TOP.dma_req_write_o}
    , dma_rsp_valid_i{vlSymsp->TOP.dma_rsp_valid_i}
    , dma_rsp_ready_o{vlSymsp->TOP.dma_rsp_ready_o}
    , dma_rsp_error_i{vlSymsp->TOP.dma_rsp_error_i}
    , rsp_valid_o{vlSymsp->TOP.rsp_valid_o}
    , rsp_ready_i{vlSymsp->TOP.rsp_ready_i}
    , rsp_status_o{vlSymsp->TOP.rsp_status_o}
    , tile_start_o{vlSymsp->TOP.tile_start_o}
    , weight_switch_o{vlSymsp->TOP.weight_switch_o}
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
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vp3_dma_operator_actcache::Vp3_dma_operator_actcache(const char* _vcname__)
    : Vp3_dma_operator_actcache(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vp3_dma_operator_actcache::~Vp3_dma_operator_actcache() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vp3_dma_operator_actcache___024root___eval_debug_assertions(Vp3_dma_operator_actcache___024root* vlSelf);
#endif  // VL_DEBUG
void Vp3_dma_operator_actcache___024root___eval_static(Vp3_dma_operator_actcache___024root* vlSelf);
void Vp3_dma_operator_actcache___024root___eval_initial(Vp3_dma_operator_actcache___024root* vlSelf);
void Vp3_dma_operator_actcache___024root___eval_settle(Vp3_dma_operator_actcache___024root* vlSelf);
void Vp3_dma_operator_actcache___024root___eval(Vp3_dma_operator_actcache___024root* vlSelf);

void Vp3_dma_operator_actcache::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vp3_dma_operator_actcache::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vp3_dma_operator_actcache___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vp3_dma_operator_actcache___024root___eval_static(&(vlSymsp->TOP));
        Vp3_dma_operator_actcache___024root___eval_initial(&(vlSymsp->TOP));
        Vp3_dma_operator_actcache___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vp3_dma_operator_actcache___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vp3_dma_operator_actcache::eventsPending() { return false; }

uint64_t Vp3_dma_operator_actcache::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vp3_dma_operator_actcache::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vp3_dma_operator_actcache___024root___eval_final(Vp3_dma_operator_actcache___024root* vlSelf);

VL_ATTR_COLD void Vp3_dma_operator_actcache::final() {
    Vp3_dma_operator_actcache___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vp3_dma_operator_actcache::hierName() const { return vlSymsp->name(); }
const char* Vp3_dma_operator_actcache::modelName() const { return "Vp3_dma_operator_actcache"; }
unsigned Vp3_dma_operator_actcache::threads() const { return 1; }
void Vp3_dma_operator_actcache::prepareClone() const { contextp()->prepareClone(); }
void Vp3_dma_operator_actcache::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vp3_dma_operator_actcache::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vp3_dma_operator_actcache___024root__trace_decl_types(VerilatedVcd* tracep);

void Vp3_dma_operator_actcache___024root__trace_init_top(Vp3_dma_operator_actcache___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vp3_dma_operator_actcache___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vp3_dma_operator_actcache___024root*>(voidSelf);
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vp3_dma_operator_actcache___024root__trace_decl_types(tracep);
    Vp3_dma_operator_actcache___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_register(Vp3_dma_operator_actcache___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vp3_dma_operator_actcache::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vp3_dma_operator_actcache::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vp3_dma_operator_actcache___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
