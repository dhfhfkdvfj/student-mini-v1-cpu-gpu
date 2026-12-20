// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vp3_dma_operator_actcache.h for the primary calling header

#include "Vp3_dma_operator_actcache__pch.h"
#include "Vp3_dma_operator_actcache__Syms.h"
#include "Vp3_dma_operator_actcache___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___dump_triggers__stl(Vp3_dma_operator_actcache___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___eval_triggers__stl(Vp3_dma_operator_actcache___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vp3_dma_operator_actcache___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
