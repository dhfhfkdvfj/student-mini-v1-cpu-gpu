// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfp32_pow2_mul.h for the primary calling header

#include "Vfp32_pow2_mul__pch.h"

bool Vfp32_pow2_mul___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((2U > n));
    return (0U);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfp32_pow2_mul___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vfp32_pow2_mul___024root___eval_phase__ico(Vfp32_pow2_mul___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___eval_phase__ico\n"); );
    Vfp32_pow2_mul__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__ico
        vlSelfRef.__VicoTriggered[0U] = (QData)((IData)(
                                                        (((vlSelfRef.b_i 
                                                           != vlSelfRef.__Vtrigprevexpr___TOP__b_i__0) 
                                                          << 1U) 
                                                         | (vlSelfRef.a_i 
                                                            != vlSelfRef.__Vtrigprevexpr___TOP__a_i__0))));
        vlSelfRef.__Vtrigprevexpr___TOP__a_i__0 = vlSelfRef.a_i;
        vlSelfRef.__Vtrigprevexpr___TOP__b_i__0 = vlSelfRef.b_i;
        if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VicoDidInit)))))) {
            vlSelfRef.__VicoDidInit = 1U;
            vlSelfRef.__VicoTriggered[0U] = (1ULL | vlSelfRef.__VicoTriggered[0U]);
            vlSelfRef.__VicoTriggered[0U] = (2ULL | vlSelfRef.__VicoTriggered[0U]);
        }
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vfp32_pow2_mul___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vfp32_pow2_mul___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        {
            // Inlined CFunc: _eval_ico
            if ((3ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_comb__TOP__0
                    SData/*8:0*/ __Vinline_0__eval_ico___Vinline_1__ico_comb__TOP__0_fp32_pow2_mul__DOT__e_sum;
                    __Vinline_0__eval_ico___Vinline_1__ico_comb__TOP__0_fp32_pow2_mul__DOT__e_sum = 0;
                    __Vinline_0__eval_ico___Vinline_1__ico_comb__TOP__0_fp32_pow2_mul__DOT__e_sum 
                        = (0x000001ffU & (((0x000000ffU 
                                            & (vlSelfRef.b_i 
                                               >> 0x00000017U)) 
                                           + (0x000000ffU 
                                              & (vlSelfRef.a_i 
                                                 >> 0x00000017U))) 
                                          - (IData)(0x007fU)));
                    vlSelfRef.product_o = ((IData)(
                                                   ((((0U 
                                                       != 
                                                       (0x007fffffU 
                                                        & vlSelfRef.a_i)) 
                                                      | (0U 
                                                         != 
                                                         (0x007fffffU 
                                                          & vlSelfRef.b_i))) 
                                                     | (__Vinline_0__eval_ico___Vinline_1__ico_comb__TOP__0_fp32_pow2_mul__DOT__e_sum 
                                                        >> 8U)) 
                                                    | ((((0U 
                                                          == 
                                                          (0x000000ffU 
                                                           & (vlSelfRef.a_i 
                                                              >> 0x00000017U))) 
                                                         | (0xffU 
                                                            == 
                                                            (0x000000ffU 
                                                             & (vlSelfRef.a_i 
                                                                >> 0x00000017U)))) 
                                                        | (0U 
                                                           == 
                                                           (0x000000ffU 
                                                            & (vlSelfRef.b_i 
                                                               >> 0x00000017U)))) 
                                                       | (0xffU 
                                                          == 
                                                          (0x000000ffU 
                                                           & (vlSelfRef.b_i 
                                                              >> 0x00000017U))))))
                                            ? 0x7fc00000U
                                            : (0x7f800000U 
                                               & ((IData)(__Vinline_0__eval_ico___Vinline_1__ico_comb__TOP__0_fp32_pow2_mul__DOT__e_sum) 
                                                  << 0x00000017U)));
                }
            }
        }
    }
    return (__VicoExecute);
}

void Vfp32_pow2_mul___024root___eval(Vfp32_pow2_mul___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___eval\n"); );
    Vfp32_pow2_mul__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    // Body
    __VicoIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vfp32_pow2_mul___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("fp32_pow2_mul.sv", 4, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 10000 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        vlSelfRef.__VicoPhaseResult = Vfp32_pow2_mul___024root___eval_phase__ico(vlSelf);
    } while (vlSelfRef.__VicoPhaseResult);
}

#ifdef VL_DEBUG
void Vfp32_pow2_mul___024root___eval_debug_assertions(Vfp32_pow2_mul___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___eval_debug_assertions\n"); );
    Vfp32_pow2_mul__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
