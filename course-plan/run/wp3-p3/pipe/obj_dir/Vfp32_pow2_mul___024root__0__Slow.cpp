// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfp32_pow2_mul.h for the primary calling header

#include "Vfp32_pow2_mul__pch.h"

VL_ATTR_COLD void Vfp32_pow2_mul___024root___eval_static(Vfp32_pow2_mul___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___eval_static\n"); );
    Vfp32_pow2_mul__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__a_i__0 = vlSelfRef.a_i;
    vlSelfRef.__Vtrigprevexpr___TOP__b_i__0 = vlSelfRef.b_i;
}

VL_ATTR_COLD void Vfp32_pow2_mul___024root___eval_initial(Vfp32_pow2_mul___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___eval_initial\n"); );
    Vfp32_pow2_mul__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vfp32_pow2_mul___024root___eval_final(Vfp32_pow2_mul___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___eval_final\n"); );
    Vfp32_pow2_mul__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfp32_pow2_mul___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vfp32_pow2_mul___024root___eval_phase__stl(Vfp32_pow2_mul___024root* vlSelf);

VL_ATTR_COLD void Vfp32_pow2_mul___024root___eval_settle(Vfp32_pow2_mul___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___eval_settle\n"); );
    Vfp32_pow2_mul__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vfp32_pow2_mul___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("fp32_pow2_mul.sv", 4, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vfp32_pow2_mul___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vfp32_pow2_mul___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfp32_pow2_mul___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vfp32_pow2_mul___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vfp32_pow2_mul___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

VL_ATTR_COLD bool Vfp32_pow2_mul___024root___eval_phase__stl(Vfp32_pow2_mul___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___eval_phase__stl\n"); );
    Vfp32_pow2_mul__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__stl
        vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                          & vlSelfRef.__VstlTriggered[0U]) 
                                         | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vfp32_pow2_mul___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vfp32_pow2_mul___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_comb__TOP__0
                    SData/*8:0*/ __Vinline_0__eval_stl___Vinline_0__ico_comb__TOP__0_fp32_pow2_mul__DOT__e_sum;
                    __Vinline_0__eval_stl___Vinline_0__ico_comb__TOP__0_fp32_pow2_mul__DOT__e_sum = 0;
                    __Vinline_0__eval_stl___Vinline_0__ico_comb__TOP__0_fp32_pow2_mul__DOT__e_sum 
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
                                                     | (__Vinline_0__eval_stl___Vinline_0__ico_comb__TOP__0_fp32_pow2_mul__DOT__e_sum 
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
                                               & ((IData)(__Vinline_0__eval_stl___Vinline_0__ico_comb__TOP__0_fp32_pow2_mul__DOT__e_sum) 
                                                  << 0x00000017U)));
                }
            }
        }
    }
    return (__VstlExecute);
}

bool Vfp32_pow2_mul___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vfp32_pow2_mul___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vfp32_pow2_mul___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @( a_i)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @( b_i)\n");
    }
    if ((1U & (IData)(triggers[1U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 64 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vfp32_pow2_mul___024root___ctor_var_reset(Vfp32_pow2_mul___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vfp32_pow2_mul___024root___ctor_var_reset\n"); );
    Vfp32_pow2_mul__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->a_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12042468572559684522ull);
    vlSelf->b_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15122488259574687123ull);
    vlSelf->product_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10435110996753400136ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__a_i__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__b_i__0 = 0;
    vlSelf->__VicoDidInit = 0;
}
