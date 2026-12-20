// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vp3_dma_operator_actcache.h for the primary calling header

#include "Vp3_dma_operator_actcache__pch.h"

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___eval_static(Vp3_dma_operator_actcache___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval_static\n"); );
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0 = vlSelfRef.rst_ni;
}

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___eval_initial(Vp3_dma_operator_actcache___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval_initial\n"); );
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        VL_READMEM_N(true, 16, 2049, 0, "shared/rtl/silu_q11_q6.mem"s
                     ,  &(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu_sync__DOT__rom)
                     , 0, ~0ULL);
        VL_READMEM_N(true, 16, 2049, 0, "shared/rtl/silu_q11_q6.mem"s
                     ,  &(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__rom)
                     , 0, ~0ULL);
    }
}

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___eval_final(Vp3_dma_operator_actcache___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval_final\n"); );
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vp3_dma_operator_actcache___024root___eval_phase__stl(Vp3_dma_operator_actcache___024root* vlSelf);

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___eval_settle(Vp3_dma_operator_actcache___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval_settle\n"); );
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vp3_dma_operator_actcache___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/mnt/c/1/course-plan/run/wp3-p3/p3_dma_operator_actcache.sv", 16, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vp3_dma_operator_actcache___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vp3_dma_operator_actcache___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vp3_dma_operator_actcache___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vp3_dma_operator_actcache___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___stl_sequent__TOP__0(Vp3_dma_operator_actcache___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___stl_sequent__TOP__0\n"); );
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    SData/*15:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__down_product_w;
    p3_dma_operator_actcache__DOT__u_core__DOT__down_product_w = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w;
    p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w;
    p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w = 0;
    SData/*15:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__gate_q11_w;
    p3_dma_operator_actcache__DOT__u_core__DOT__gate_q11_w = 0;
    SData/*15:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__up_q11_w;
    p3_dma_operator_actcache__DOT__u_core__DOT__up_q11_w = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_narrow_w;
    p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_narrow_w = 0;
    QData/*47:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_w;
    p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_w = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_0_w;
    p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_0_w = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w;
    p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w = 0;
    CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__exponent;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__exponent = 0;
    IData/*23:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__significand;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__significand = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__magnitude;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__magnitude = 0;
    QData/*55:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__product;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__product = 0;
    VlWide<3>/*95:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__extended;
    VL_ZERO_W(96, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__extended);
    VlWide<3>/*95:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient;
    VL_ZERO_W(96, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient);
    VlWide<3>/*95:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder;
    VL_ZERO_W(96, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder);
    VlWide<3>/*95:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half;
    VL_ZERO_W(96, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half);
    VlWide<3>/*95:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude;
    VL_ZERO_W(96, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude);
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__right_shift;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__right_shift = 0;
    CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__exponent;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__exponent = 0;
    IData/*23:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__significand;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__significand = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__magnitude;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__magnitude = 0;
    QData/*55:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__product;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__product = 0;
    VlWide<3>/*95:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__extended;
    VL_ZERO_W(96, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__extended);
    VlWide<3>/*95:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient;
    VL_ZERO_W(96, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient);
    VlWide<3>/*95:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder;
    VL_ZERO_W(96, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder);
    VlWide<3>/*95:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half;
    VL_ZERO_W(96, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half);
    VlWide<3>/*95:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude;
    VL_ZERO_W(96, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude);
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__right_shift;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__right_shift = 0;
    CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_exp;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_exp = 0;
    CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_exp;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_exp = 0;
    IData/*22:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_frac;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_frac = 0;
    IData/*22:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_frac;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_frac = 0;
    QData/*47:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__raw;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__raw = 0;
    IData/*24:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__rounded;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__rounded = 0;
    IData/*23:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__kept;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__kept = 0;
    CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__guard;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__guard = 0;
    CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__sticky;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__sticky = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__exponent;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__exponent = 0;
    CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_exp;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_exp = 0;
    CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_exp;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_exp = 0;
    IData/*22:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_frac;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_frac = 0;
    IData/*22:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_frac;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_frac = 0;
    QData/*47:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__raw;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__raw = 0;
    IData/*24:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__rounded;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__rounded = 0;
    IData/*23:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__kept;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__kept = 0;
    CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__guard;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__guard = 0;
    CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__sticky;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__sticky = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__exponent;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__exponent = 0;
    CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_exp;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_exp = 0;
    CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_exp;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_exp = 0;
    IData/*22:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_frac;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_frac = 0;
    IData/*22:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_frac;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_frac = 0;
    QData/*47:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__raw;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__raw = 0;
    IData/*24:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__rounded;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__rounded = 0;
    IData/*23:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__kept;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__kept = 0;
    CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__guard;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__guard = 0;
    CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__sticky;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__sticky = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__exponent;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__exponent = 0;
    CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_exp;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_exp = 0;
    CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_exp;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_exp = 0;
    IData/*22:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_frac;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_frac = 0;
    IData/*22:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_frac;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_frac = 0;
    QData/*47:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__raw;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__raw = 0;
    IData/*24:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__rounded;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__rounded = 0;
    IData/*23:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__kept;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__kept = 0;
    CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__guard;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__guard = 0;
    CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__sticky;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__sticky = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__exponent;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__exponent = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__magnitude;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__magnitude = 0;
    IData/*23:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__significand;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__significand = 0;
    QData/*55:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product = 0;
    SData/*8:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__retained;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__retained = 0;
    CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__guard;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__guard = 0;
    CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift = 0;
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__exponent;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__exponent = 0;
    CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__exponent;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__exponent = 0;
    IData/*23:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand = 0;
    QData/*47:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude = 0;
    VlWide<3>/*80:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__numerator;
    VL_ZERO_W(81, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__numerator);
    VlWide<3>/*80:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__quotient;
    VL_ZERO_W(81, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__quotient);
    VlWide<3>/*80:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__remainder;
    VL_ZERO_W(81, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__remainder);
    VlWide<3>/*80:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded;
    VL_ZERO_W(81, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded);
    VlWide<3>/*80:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand_wide;
    VL_ZERO_W(81, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand_wide);
    IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shift;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shift = 0;
    QData/*63:0*/ __VdfgRegularize_h6e95ff9d_0_0;
    __VdfgRegularize_h6e95ff9d_0_0 = 0;
    SData/*15:0*/ __VdfgRegularize_h6e95ff9d_0_1;
    __VdfgRegularize_h6e95ff9d_0_1 = 0;
    SData/*11:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    SData/*11:0*/ __VdfgRegularize_h6e95ff9d_0_5;
    __VdfgRegularize_h6e95ff9d_0_5 = 0;
    SData/*11:0*/ __VdfgRegularize_h6e95ff9d_0_6;
    __VdfgRegularize_h6e95ff9d_0_6 = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_4;
    VlWide<3>/*95:0*/ __Vtemp_5;
    VlWide<3>/*95:0*/ __Vtemp_6;
    VlWide<3>/*95:0*/ __Vtemp_7;
    VlWide<3>/*95:0*/ __Vtemp_8;
    VlWide<3>/*95:0*/ __Vtemp_9;
    VlWide<3>/*95:0*/ __Vtemp_10;
    VlWide<3>/*95:0*/ __Vtemp_11;
    VlWide<3>/*95:0*/ __Vtemp_13;
    VlWide<3>/*95:0*/ __Vtemp_14;
    VlWide<3>/*95:0*/ __Vtemp_15;
    VlWide<3>/*95:0*/ __Vtemp_17;
    VlWide<3>/*95:0*/ __Vtemp_19;
    VlWide<3>/*95:0*/ __Vtemp_22;
    VlWide<3>/*95:0*/ __Vtemp_23;
    VlWide<3>/*95:0*/ __Vtemp_25;
    VlWide<3>/*95:0*/ __Vtemp_27;
    VlWide<3>/*95:0*/ __Vtemp_28;
    VlWide<3>/*95:0*/ __Vtemp_29;
    VlWide<3>/*95:0*/ __Vtemp_30;
    // Body
    vlSelfRef.dma_rsp_ready_o = 0U;
    vlSelfRef.dma_req_write_o = 0U;
    vlSelfRef.cmd_ready_o = (0U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q));
    vlSelfRef.rsp_valid_o = (0x16U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q));
    vlSelfRef.rsp_status_o = vlSelfRef.p3_dma_operator_actcache__DOT__status_q;
    vlSelfRef.rsp_cycles_o = vlSelfRef.p3_dma_operator_actcache__DOT__result_cycles_q;
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_product_w 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__activation_q))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__gate_weight_q)))));
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_product_w 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__activation_q))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__up_weight_q)))));
    vlSelfRef.dma_req_wstrb_o = 0U;
    vlSelfRef.dma_req_wdata_o[0U] = 0U;
    vlSelfRef.dma_req_wdata_o[1U] = 0U;
    vlSelfRef.dma_req_wdata_o[2U] = 0U;
    vlSelfRef.dma_req_wdata_o[3U] = 0U;
    vlSelfRef.p3_dma_operator_actcache__DOT__gate_offset_w 
        = ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__req_hidden_q)) 
           + ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__req_intermediate_q)) 
              * (QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__hidden_q))));
    __VdfgRegularize_h6e95ff9d_0_3 = ((1U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q)) 
                                      | (4U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q)));
    vlSelfRef.dma_req_addr_o = 0U;
    vlSelfRef.p3_dma_operator_actcache__DOT__act_hit_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__act_cache_valid_q) 
           & (vlSelfRef.p3_dma_operator_actcache__DOT__act_cache_tag_q 
              == (vlSelfRef.p3_dma_operator_actcache__DOT__data_address_q 
                  >> 4U)));
    vlSelfRef.p3_dma_operator_actcache__DOT__gate_hit_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__gate_cache_valid_q) 
           & (vlSelfRef.p3_dma_operator_actcache__DOT__gate_cache_tag_q 
              == (vlSelfRef.p3_dma_operator_actcache__DOT__data_address_q 
                  >> 4U)));
    vlSelfRef.p3_dma_operator_actcache__DOT__up_hit_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__up_cache_valid_q) 
           & (vlSelfRef.p3_dma_operator_actcache__DOT__up_cache_tag_q 
              == (vlSelfRef.p3_dma_operator_actcache__DOT__data_address_q 
                  >> 4U)));
    vlSelfRef.p3_dma_operator_actcache__DOT__down_hit_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__down_cache_valid_q) 
           & (vlSelfRef.p3_dma_operator_actcache__DOT__down_cache_tag_q 
              == (vlSelfRef.p3_dma_operator_actcache__DOT__data_address_q 
                  >> 4U)));
    vlSelfRef.p3_dma_operator_actcache__DOT__core_data_req_hidden 
        = ((1U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))
            ? (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__hidden_index_q)
            : (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_index_q));
    __VdfgRegularize_h6e95ff9d_0_0 = ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_q)) 
                                      * (QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__hidden_q)));
    p3_dma_operator_actcache__DOT__u_core__DOT__down_product_w 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_mem
                                                          [
                                                          (0x0000003fU 
                                                           & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_index_q))])), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__down_weight_q)))));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_exp 
        = (0x000000ffU & (vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                          >> 0x17U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_exp 
        = (0x000000ffU & (vlSelfRef.p3_dma_operator_actcache__DOT__down_scale_q 
                          >> 0x17U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_frac 
        = (0x007fffffU & vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q);
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_frac 
        = (0x007fffffU & vlSelfRef.p3_dma_operator_actcache__DOT__down_scale_q);
    p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_0_w = 0U;
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_0_bad 
        = (1U & ((((((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                      | vlSelfRef.p3_dma_operator_actcache__DOT__down_scale_q) 
                     >> 0x1fU) | (0xffU == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_exp))) 
                   | (0xffU == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_exp))) 
                  | ((0U == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_exp)) 
                     & (0U != p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_frac))) 
                 | ((0U == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_exp)) 
                    & (0U != p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_frac))));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__raw = 0ULL;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__rounded = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__kept = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__guard = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__sticky = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__exponent = 0U;
    if ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_0_bad)) 
          & (0U != (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_exp))) 
         & (0U != (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_exp)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__raw 
            = (0x0000ffffffffffffULL & ((QData)((IData)(
                                                        (0x00800000U 
                                                         | p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_frac))) 
                                        * (QData)((IData)(
                                                          (0x00800000U 
                                                           | p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_frac)))));
        if ((1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__raw 
                           >> 0x2fU)))) {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__kept 
                = (0x00ffffffU & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__raw 
                                          >> 0x18U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__exponent 
                = (((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_exp) 
                    + (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_exp)) 
                   - (IData)(0x0000007eU));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__guard 
                = (1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__raw 
                                 >> 0x17U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__sticky 
                = (0U != (0x007fffffU & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__raw)));
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__kept 
                = (0x00ffffffU & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__raw 
                                          >> 0x17U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__exponent 
                = (((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__a_exp) 
                    + (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__b_exp)) 
                   - (IData)(0x0000007fU));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__guard 
                = (1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__raw 
                                 >> 0x16U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__sticky 
                = (0U != (0x003fffffU & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__raw)));
        }
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__rounded 
            = (0x01ffffffU & (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__kept 
                              + ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__guard) 
                                 & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__sticky) 
                                    | p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__kept))));
        if ((0x01000000U & p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__rounded)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__exponent 
                = ((IData)(1U) + p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__exponent);
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__kept 
                = (0x00ffffffU & (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__rounded 
                                  >> 1U));
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__kept 
                = (0x00ffffffU & p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__rounded);
        }
        if (VL_LTES_III(32, 0x000000ffU, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__exponent)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_0_w = 0x7f7fffffU;
            vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_0_bad = 1U;
        } else if (VL_GTES_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__exponent)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_0_w = 0U;
            vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_0_bad = 1U;
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_0_w 
                = ((0x7f800000U & (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__exponent 
                                   << 0x00000017U)) 
                   | (0x007fffffU & p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__kept));
        }
    }
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_exp 
        = (0x000000ffU & (vlSelfRef.p3_dma_operator_actcache__DOT__input_scale_q 
                          >> 0x17U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_exp 
        = (0x000000ffU & (vlSelfRef.p3_dma_operator_actcache__DOT__up_scale_q 
                          >> 0x17U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_frac 
        = (0x007fffffU & vlSelfRef.p3_dma_operator_actcache__DOT__input_scale_q);
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_frac 
        = (0x007fffffU & vlSelfRef.p3_dma_operator_actcache__DOT__up_scale_q);
    p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w = 0U;
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad 
        = (1U & ((((((vlSelfRef.p3_dma_operator_actcache__DOT__input_scale_q 
                      | vlSelfRef.p3_dma_operator_actcache__DOT__up_scale_q) 
                     >> 0x1fU) | (0xffU == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_exp))) 
                   | (0xffU == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_exp))) 
                  | ((0U == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_exp)) 
                     & (0U != p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_frac))) 
                 | ((0U == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_exp)) 
                    & (0U != p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_frac))));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__raw = 0ULL;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__rounded = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__kept = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__guard = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__sticky = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__exponent = 0U;
    if ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad)) 
          & (0U != (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_exp))) 
         & (0U != (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_exp)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__raw 
            = (0x0000ffffffffffffULL & ((QData)((IData)(
                                                        (0x00800000U 
                                                         | p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_frac))) 
                                        * (QData)((IData)(
                                                          (0x00800000U 
                                                           | p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_frac)))));
        if ((1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__raw 
                           >> 0x2fU)))) {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__kept 
                = (0x00ffffffU & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__raw 
                                          >> 0x18U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__exponent 
                = (((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_exp) 
                    + (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_exp)) 
                   - (IData)(0x0000007eU));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__guard 
                = (1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__raw 
                                 >> 0x17U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__sticky 
                = (0U != (0x007fffffU & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__raw)));
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__kept 
                = (0x00ffffffU & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__raw 
                                          >> 0x17U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__exponent 
                = (((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__a_exp) 
                    + (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__b_exp)) 
                   - (IData)(0x0000007fU));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__guard 
                = (1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__raw 
                                 >> 0x16U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__sticky 
                = (0U != (0x003fffffU & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__raw)));
        }
        p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__rounded 
            = (0x01ffffffU & (p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__kept 
                              + ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__guard) 
                                 & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__sticky) 
                                    | p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__kept))));
        if ((0x01000000U & p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__rounded)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__exponent 
                = ((IData)(1U) + p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__exponent);
            p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__kept 
                = (0x00ffffffU & (p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__rounded 
                                  >> 1U));
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__kept 
                = (0x00ffffffU & p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__rounded);
        }
        if (VL_LTES_III(32, 0x000000ffU, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__exponent)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w = 0x7f7fffffU;
            vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad = 1U;
        } else if (VL_GTES_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__exponent)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w = 0U;
            vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad = 1U;
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w 
                = ((0x7f800000U & (p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__exponent 
                                   << 0x00000017U)) 
                   | (0x007fffffU & p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__kept));
        }
    }
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_exp 
        = (0x000000ffU & (vlSelfRef.p3_dma_operator_actcache__DOT__input_scale_q 
                          >> 0x17U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_exp 
        = (0x000000ffU & (vlSelfRef.p3_dma_operator_actcache__DOT__gate_scale_q 
                          >> 0x17U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_frac 
        = (0x007fffffU & vlSelfRef.p3_dma_operator_actcache__DOT__input_scale_q);
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_frac 
        = (0x007fffffU & vlSelfRef.p3_dma_operator_actcache__DOT__gate_scale_q);
    p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w = 0U;
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad 
        = (1U & ((((((vlSelfRef.p3_dma_operator_actcache__DOT__input_scale_q 
                      | vlSelfRef.p3_dma_operator_actcache__DOT__gate_scale_q) 
                     >> 0x1fU) | (0xffU == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_exp))) 
                   | (0xffU == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_exp))) 
                  | ((0U == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_exp)) 
                     & (0U != p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_frac))) 
                 | ((0U == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_exp)) 
                    & (0U != p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_frac))));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__raw = 0ULL;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__rounded = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__kept = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__guard = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__sticky = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__exponent = 0U;
    if ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad)) 
          & (0U != (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_exp))) 
         & (0U != (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_exp)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__raw 
            = (0x0000ffffffffffffULL & ((QData)((IData)(
                                                        (0x00800000U 
                                                         | p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_frac))) 
                                        * (QData)((IData)(
                                                          (0x00800000U 
                                                           | p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_frac)))));
        if ((1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__raw 
                           >> 0x2fU)))) {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__kept 
                = (0x00ffffffU & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__raw 
                                          >> 0x18U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__exponent 
                = (((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_exp) 
                    + (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_exp)) 
                   - (IData)(0x0000007eU));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__guard 
                = (1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__raw 
                                 >> 0x17U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__sticky 
                = (0U != (0x007fffffU & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__raw)));
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__kept 
                = (0x00ffffffU & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__raw 
                                          >> 0x17U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__exponent 
                = (((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__a_exp) 
                    + (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__b_exp)) 
                   - (IData)(0x0000007fU));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__guard 
                = (1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__raw 
                                 >> 0x16U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__sticky 
                = (0U != (0x003fffffU & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__raw)));
        }
        p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__rounded 
            = (0x01ffffffU & (p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__kept 
                              + ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__guard) 
                                 & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__sticky) 
                                    | p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__kept))));
        if ((0x01000000U & p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__rounded)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__exponent 
                = ((IData)(1U) + p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__exponent);
            p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__kept 
                = (0x00ffffffU & (p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__rounded 
                                  >> 1U));
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__kept 
                = (0x00ffffffU & p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__rounded);
        }
        if (VL_LTES_III(32, 0x000000ffU, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__exponent)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w = 0x7f7fffffU;
            vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad = 1U;
        } else if (VL_GTES_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__exponent)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w = 0U;
            vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad = 1U;
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w 
                = ((0x7f800000U & (p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__exponent 
                                   << 0x00000017U)) 
                   | (0x007fffffU & p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__kept));
        }
    }
    vlSelfRef.p3_dma_operator_actcache__DOT__core_data_req_valid 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__waiting_q)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    vlSelfRef.p3_dma_operator_actcache__DOT__core_data_rsp_ready 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__waiting_q) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    vlSelfRef.dma_req_valid_o = 0U;
    if ((0x00000010U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
        if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q) 
                      >> 3U)))) {
            if ((4U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                        vlSelfRef.dma_rsp_ready_o = 1U;
                    }
                    if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q)))) {
                        vlSelfRef.dma_req_write_o = 1U;
                        vlSelfRef.dma_req_wstrb_o = 
                            (0x0000ffffU & VL_SHIFTL_III(16,16,32, (IData)(3U), 
                                                         (0x0000000fU 
                                                          & ((vlSelfRef.p3_dma_operator_actcache__DOT__output_addr_q 
                                                              + 
                                                              ((vlSelfRef.p3_dma_operator_actcache__DOT__absolute_row_q 
                                                                * vlSelfRef.p3_dma_operator_actcache__DOT__hidden_q) 
                                                               << 1U)) 
                                                             + 
                                                             ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__output_index_q) 
                                                              << 1U)))));
                        __Vtemp_1[0U] = vlSelfRef.p3_dma_operator_actcache__DOT__output_bf16_q;
                        __Vtemp_1[1U] = 0U;
                        __Vtemp_1[2U] = 0U;
                        __Vtemp_1[3U] = 0U;
                        VL_SHIFTL_WWI(128,128,32, vlSelfRef.dma_req_wdata_o, __Vtemp_1, 
                                      (0x00000078U 
                                       & (((vlSelfRef.p3_dma_operator_actcache__DOT__output_addr_q 
                                            + ((vlSelfRef.p3_dma_operator_actcache__DOT__absolute_row_q 
                                                * vlSelfRef.p3_dma_operator_actcache__DOT__hidden_q) 
                                               << 1U)) 
                                           + ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__output_index_q) 
                                              << 1U)) 
                                          << 3U)));
                        vlSelfRef.dma_req_addr_o = 
                            (0xfffffff0U & ((vlSelfRef.p3_dma_operator_actcache__DOT__output_addr_q 
                                             + ((vlSelfRef.p3_dma_operator_actcache__DOT__absolute_row_q 
                                                 * vlSelfRef.p3_dma_operator_actcache__DOT__hidden_q) 
                                                << 1U)) 
                                            + ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__output_index_q) 
                                               << 1U)));
                        vlSelfRef.dma_req_valid_o = 1U;
                    }
                }
            } else {
                if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q)))) {
                    vlSelfRef.dma_rsp_ready_o = 1U;
                }
                if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                        vlSelfRef.dma_req_addr_o = 
                            (0xfffffff0U & vlSelfRef.p3_dma_operator_actcache__DOT__data_address_q);
                        vlSelfRef.dma_req_valid_o = 
                            (1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__down_hit_w)));
                    }
                }
            }
        }
    } else if ((8U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
        if ((4U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
            if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q)))) {
                vlSelfRef.dma_rsp_ready_o = 1U;
            }
            if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                vlSelfRef.dma_req_addr_o = (0xfffffff0U 
                                            & vlSelfRef.p3_dma_operator_actcache__DOT__data_address_q);
            }
            if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                    vlSelfRef.dma_req_valid_o = (1U 
                                                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__up_hit_w)));
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                vlSelfRef.dma_req_valid_o = (1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__gate_hit_w)));
            }
        } else {
            if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q)))) {
                    vlSelfRef.dma_rsp_ready_o = 1U;
                }
            }
            if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                    vlSelfRef.dma_req_addr_o = (0xfffffff0U 
                                                & vlSelfRef.p3_dma_operator_actcache__DOT__data_address_q);
                    vlSelfRef.dma_req_valid_o = (1U 
                                                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__act_hit_w)));
                }
            }
        }
    } else {
        if ((4U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
            if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q)))) {
                vlSelfRef.dma_rsp_ready_o = 1U;
            }
            if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                    vlSelfRef.dma_req_addr_o = (0xfffffff0U 
                                                & (vlSelfRef.p3_dma_operator_actcache__DOT__route_addr_q 
                                                   + 
                                                   (vlSelfRef.p3_dma_operator_actcache__DOT__absolute_row_q 
                                                    << 2U)));
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                vlSelfRef.dma_req_addr_o = (vlSelfRef.p3_dma_operator_actcache__DOT__tile_addr_q 
                                            + (vlSelfRef.p3_dma_operator_actcache__DOT__tile_index_q 
                                               << 4U));
            }
        } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
            if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q)))) {
                vlSelfRef.dma_rsp_ready_o = 1U;
            }
            if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
                vlSelfRef.dma_req_addr_o = ((IData)(0x00000010U) 
                                            + vlSelfRef.p3_dma_operator_actcache__DOT__scale_addr_q);
            }
        } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
            vlSelfRef.dma_req_addr_o = vlSelfRef.p3_dma_operator_actcache__DOT__scale_addr_q;
        }
        if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))) {
            vlSelfRef.dma_req_valid_o = 1U;
        }
    }
    vlSelfRef.p3_dma_operator_actcache__DOT__activation_request_offset_w 
        = ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__core_data_req_hidden)) 
           + ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__absolute_row_q)) 
              * (QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__hidden_q))));
    vlSelfRef.p3_dma_operator_actcache__DOT__up_offset_w 
        = (__VdfgRegularize_h6e95ff9d_0_0 + vlSelfRef.p3_dma_operator_actcache__DOT__gate_offset_w);
    vlSelfRef.p3_dma_operator_actcache__DOT__expert_base_w 
        = ((3ULL * ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__expert_q)) 
                    * __VdfgRegularize_h6e95ff9d_0_0)) 
           + (QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__weight_addr_q)));
    vlSelfRef.p3_dma_operator_actcache__DOT__down_request_offset_w 
        = ((__VdfgRegularize_h6e95ff9d_0_0 << 1U) + 
           ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_index_q)) 
            + ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__core_data_req_hidden)) 
               * (QData)((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_q)))));
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_next_w 
        = (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_q 
           + (((- (IData)((1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__down_product_w) 
                                 >> 0x0000000fU)))) 
               << 0x00000010U) | (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__down_product_w)));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_exp 
        = (0x000000ffU & (p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_0_w 
                          >> 0x17U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_exp 
        = (0x000000ffU & (vlSelfRef.p3_dma_operator_actcache__DOT__route_weight_q 
                          >> 0x17U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_frac 
        = (0x007fffffU & p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_0_w);
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_frac 
        = (0x007fffffU & vlSelfRef.p3_dma_operator_actcache__DOT__route_weight_q);
    p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w = 0U;
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_bad 
        = (1U & ((((((p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_0_w 
                      | vlSelfRef.p3_dma_operator_actcache__DOT__route_weight_q) 
                     >> 0x1fU) | (0xffU == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_exp))) 
                   | (0xffU == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_exp))) 
                  | ((0U == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_exp)) 
                     & (0U != p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_frac))) 
                 | ((0U == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_exp)) 
                    & (0U != p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_frac))));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__raw = 0ULL;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__rounded = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__kept = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__guard = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__sticky = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__exponent = 0U;
    if ((((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_bad)) 
          & (0U != (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_exp))) 
         & (0U != (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_exp)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__raw 
            = (0x0000ffffffffffffULL & ((QData)((IData)(
                                                        (0x00800000U 
                                                         | p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_frac))) 
                                        * (QData)((IData)(
                                                          (0x00800000U 
                                                           | p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_frac)))));
        if ((1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__raw 
                           >> 0x2fU)))) {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__kept 
                = (0x00ffffffU & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__raw 
                                          >> 0x18U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__exponent 
                = (((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_exp) 
                    + (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_exp)) 
                   - (IData)(0x0000007eU));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__guard 
                = (1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__raw 
                                 >> 0x17U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__sticky 
                = (0U != (0x007fffffU & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__raw)));
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__kept 
                = (0x00ffffffU & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__raw 
                                          >> 0x17U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__exponent 
                = (((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__a_exp) 
                    + (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__b_exp)) 
                   - (IData)(0x0000007fU));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__guard 
                = (1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__raw 
                                 >> 0x16U)));
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__sticky 
                = (0U != (0x003fffffU & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__raw)));
        }
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__rounded 
            = (0x01ffffffU & (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__kept 
                              + ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__guard) 
                                 & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__sticky) 
                                    | p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__kept))));
        if ((0x01000000U & p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__rounded)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__exponent 
                = ((IData)(1U) + p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__exponent);
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__kept 
                = (0x00ffffffU & (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__rounded 
                                  >> 1U));
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__kept 
                = (0x00ffffffU & p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__rounded);
        }
        if (VL_LTES_III(32, 0x000000ffU, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__exponent)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w = 0x7f7fffffU;
            vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_bad = 1U;
        } else if (VL_GTES_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__exponent)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w = 0U;
            vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_bad = 1U;
        } else {
            p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w 
                = ((0x7f800000U & (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__exponent 
                                   << 0x00000017U)) 
                   | (0x007fffffU & p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__kept));
        }
    }
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_q_valid 
        = ((~ (p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w 
               >> 0x0000001fU)) & ((0U != (0x000000ffU 
                                           & (p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w 
                                              >> 0x00000017U))) 
                                   & (0xffU != (0x000000ffU 
                                                & (p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w 
                                                   >> 0x00000017U)))));
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_q_valid 
        = ((~ (p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w 
               >> 0x0000001fU)) & ((0U != (0x000000ffU 
                                           & (p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w 
                                              >> 0x00000017U))) 
                                   & (0xffU != (0x000000ffU 
                                                & (p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w 
                                                   >> 0x00000017U)))));
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_bad 
        = ((p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w 
            >> 0x0000001fU) | ((0U == (0x000000ffU 
                                       & (p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w 
                                          >> 0x17U))) 
                               | (0xffU == (0x000000ffU 
                                            & (p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w 
                                               >> 0x17U)))));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__magnitude 
        = ((vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_next_w 
            >> 0x1fU) ? ((IData)(1U) + (~ vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_next_w))
            : vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_next_w);
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__significand 
        = (0x00800000U | (0x007fffffU & p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
        = (0x00ffffffffffffffULL & ((QData)((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__magnitude)) 
                                    * (QData)((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__significand))));
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_w = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__retained = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__guard = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0xffffffffU;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__exponent = 0U;
    if ((1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                       >> 0x37U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000037U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x36U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000036U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x35U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000035U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x34U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000034U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x33U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000033U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x32U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000032U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x31U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000031U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x30U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000030U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x2fU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000002fU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x2eU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000002eU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x2dU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000002dU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x2cU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000002cU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x2bU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000002bU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x2aU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000002aU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x29U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000029U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x28U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000028U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x27U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000027U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x26U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000026U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x25U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000025U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x24U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000024U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x23U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000023U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x22U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000022U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x21U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000021U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x20U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000020U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x1fU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000001fU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x1eU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000001eU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x1dU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000001dU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x1cU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000001cU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x1bU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000001bU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x1aU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000001aU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x19U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000019U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x18U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000018U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x17U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000017U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x16U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000016U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x15U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000015U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x14U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000014U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x13U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000013U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x12U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000012U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x11U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000011U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x10U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x00000010U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x0fU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000000fU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x0eU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000000eU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x0dU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000000dU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x0cU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000000cU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x0bU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000000bU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 0x0aU)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0x0000000aU;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 9U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 9U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 8U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 8U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 7U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 7U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 6U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 6U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 5U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 5U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 4U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 4U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 3U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 3U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 2U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 2U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                    >> 1U)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 1U;
    }
    if ((VL_GTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb) 
         & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb = 0U;
    }
    if (((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_bad)) 
         & (0U != p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__magnitude))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
            = (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb 
               - (IData)(7U));
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__retained 
            = (VL_LTES_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift)
                ? (0x000000ffU & (IData)(VL_SHIFTR_QQI(56,56,32, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift)))
                : (0x000000ffU & (IData)((0x00ffffffffffffffULL 
                                          & VL_SHIFTL_QQI(56,56,32, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product, 
                                                          (- p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift))))));
        if (VL_LTS_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift)) {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__guard 
                = ((0x37U >= (0x0000003fU & (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) 
                   && (1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                     >> (0x0000003fU 
                                         & (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                            - (IData)(1U)))))));
            if (VL_LTS_III(32, 0U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                    - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product)));
            }
            if (VL_LTS_III(32, 1U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                    - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 1U))));
            }
            if (VL_LTS_III(32, 2U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                    - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 2U))));
            }
            if (VL_LTS_III(32, 3U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                    - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 3U))));
            }
            if (VL_LTS_III(32, 4U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                    - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 4U))));
            }
            if (VL_LTS_III(32, 5U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                    - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 5U))));
            }
            if (VL_LTS_III(32, 6U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                    - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 6U))));
            }
            if (VL_LTS_III(32, 7U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                    - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 7U))));
            }
            if (VL_LTS_III(32, 8U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                    - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 8U))));
            }
            if (VL_LTS_III(32, 9U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                    - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 9U))));
            }
            if (VL_LTS_III(32, 0x0000000aU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x0aU))));
            }
            if (VL_LTS_III(32, 0x0000000bU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x0bU))));
            }
            if (VL_LTS_III(32, 0x0000000cU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x0cU))));
            }
            if (VL_LTS_III(32, 0x0000000dU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x0dU))));
            }
            if (VL_LTS_III(32, 0x0000000eU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x0eU))));
            }
            if (VL_LTS_III(32, 0x0000000fU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x0fU))));
            }
            if (VL_LTS_III(32, 0x00000010U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x10U))));
            }
            if (VL_LTS_III(32, 0x00000011U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x11U))));
            }
            if (VL_LTS_III(32, 0x00000012U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x12U))));
            }
            if (VL_LTS_III(32, 0x00000013U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x13U))));
            }
            if (VL_LTS_III(32, 0x00000014U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x14U))));
            }
            if (VL_LTS_III(32, 0x00000015U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x15U))));
            }
            if (VL_LTS_III(32, 0x00000016U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x16U))));
            }
            if (VL_LTS_III(32, 0x00000017U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x17U))));
            }
            if (VL_LTS_III(32, 0x00000018U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x18U))));
            }
            if (VL_LTS_III(32, 0x00000019U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x19U))));
            }
            if (VL_LTS_III(32, 0x0000001aU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x1aU))));
            }
            if (VL_LTS_III(32, 0x0000001bU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x1bU))));
            }
            if (VL_LTS_III(32, 0x0000001cU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x1cU))));
            }
            if (VL_LTS_III(32, 0x0000001dU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x1dU))));
            }
            if (VL_LTS_III(32, 0x0000001eU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x1eU))));
            }
            if (VL_LTS_III(32, 0x0000001fU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x1fU))));
            }
            if (VL_LTS_III(32, 0x00000020U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x20U))));
            }
            if (VL_LTS_III(32, 0x00000021U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x21U))));
            }
            if (VL_LTS_III(32, 0x00000022U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x22U))));
            }
            if (VL_LTS_III(32, 0x00000023U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x23U))));
            }
            if (VL_LTS_III(32, 0x00000024U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x24U))));
            }
            if (VL_LTS_III(32, 0x00000025U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x25U))));
            }
            if (VL_LTS_III(32, 0x00000026U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x26U))));
            }
            if (VL_LTS_III(32, 0x00000027U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x27U))));
            }
            if (VL_LTS_III(32, 0x00000028U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x28U))));
            }
            if (VL_LTS_III(32, 0x00000029U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x29U))));
            }
            if (VL_LTS_III(32, 0x0000002aU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x2aU))));
            }
            if (VL_LTS_III(32, 0x0000002bU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x2bU))));
            }
            if (VL_LTS_III(32, 0x0000002cU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x2cU))));
            }
            if (VL_LTS_III(32, 0x0000002dU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x2dU))));
            }
            if (VL_LTS_III(32, 0x0000002eU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x2eU))));
            }
            if (VL_LTS_III(32, 0x0000002fU, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x2fU))));
            }
            if (VL_LTS_III(32, 0x00000030U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x30U))));
            }
            if (VL_LTS_III(32, 0x00000031U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x31U))));
            }
            if (VL_LTS_III(32, 0x00000032U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x32U))));
            }
            if (VL_LTS_III(32, 0x00000033U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x33U))));
            }
            if (VL_LTS_III(32, 0x00000034U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x34U))));
            }
            if (VL_LTS_III(32, 0x00000035U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x35U))));
            }
            if (VL_LTS_III(32, 0x00000036U, (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__shift 
                                             - (IData)(1U)))) {
                p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky 
                    = (1U & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                             | (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__product 
                                        >> 0x36U))));
            }
        }
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__retained 
            = (0x000001ffU & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__retained) 
                              + ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__guard) 
                                 & ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__sticky) 
                                    | (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__retained)))));
        p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__exponent 
            = (((0x000000ffU & (p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w 
                                >> 0x17U)) - (IData)(0x00000017U)) 
               + p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__msb);
        if ((0x00000100U & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__retained))) {
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__retained 
                = ((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__retained) 
                   >> 1U);
            p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__exponent 
                = ((IData)(1U) + p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__exponent);
        }
        if ((VL_GTES_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__exponent) 
             | VL_LTES_III(32, 0x000000ffU, p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__exponent))) {
            vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_bad = 1U;
            vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_w 
                = (0x7f7fU | (0x00008000U & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_next_w 
                                             >> 0x00000010U)));
        } else {
            vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_w 
                = ((0x00008000U & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_next_w 
                                   >> 0x00000010U)) 
                   | ((0x00007f80U & (p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__exponent 
                                      << 7U)) | (0x0000007fU 
                                                 & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16__DOT__retained))));
        }
    }
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__exponent 
        = (0x000000ffU & (p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w 
                          >> 0x17U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__significand 
        = (0x00800000U | (0x007fffffU & p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__magnitude 
        = ((vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_acc_q 
            >> 0x1fU) ? ((IData)(1U) + (~ vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_acc_q))
            : vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_acc_q);
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__product 
        = (0x00ffffffffffffffULL & ((QData)((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__magnitude)) 
                                    * (QData)((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__significand))));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift 
        = p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__exponent;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift 
        = (p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift 
           - (IData)(0x0000008bU));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__right_shift = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__extended[0U] 
        = (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__product);
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__extended[1U] 
        = (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__product 
                   >> 0x00000020U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__extended[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude[2U] = 0U;
    if ((1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_q_valid)) 
               | (0U == vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_acc_q)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude[0U] = 0U;
        p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude[1U] = 0U;
        p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude[2U] = 0U;
    } else if (VL_LTES_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift)) {
        VL_SHIFTL_WWI(96,96,32, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__extended, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift);
    } else {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__right_shift 
            = (- p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift);
        VL_SHIFTR_WWI(96,96,32, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__extended, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__right_shift);
        VL_SHIFTL_WWI(96,96,32, __Vtemp_2, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__right_shift);
        VL_SUB_W(3, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__extended, __Vtemp_2);
        __Vtemp_3[0U] = 1U;
        __Vtemp_3[1U] = 0U;
        __Vtemp_3[2U] = 0U;
        VL_SHIFTL_WWI(96,96,32, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half, __Vtemp_3, 
                      (p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__right_shift 
                       - (IData)(1U)));
        p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude[0U] 
            = p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient[0U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude[1U] 
            = p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient[1U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude[2U] 
            = p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient[2U];
        if ((VL_GT_W(3, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half) 
             | ((0U == (((p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder[0U] 
                          ^ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half[0U]) 
                         | (p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder[1U] 
                            ^ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half[1U])) 
                        | (p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder[2U] 
                           ^ p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half[2U]))) 
                & p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient[0U]))) {
            __Vtemp_4[0U] = 1U;
            __Vtemp_4[1U] = 0U;
            __Vtemp_4[2U] = 0U;
            VL_ADD_W(3, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude, __Vtemp_4, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient);
        }
    }
    __Vtemp_5[0U] = 0x00008000U;
    __Vtemp_5[1U] = 0U;
    __Vtemp_5[2U] = 0U;
    __Vtemp_6[0U] = 0x00007fffU;
    __Vtemp_6[1U] = 0U;
    __Vtemp_6[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__up_q11_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_q_valid)
            ? (0x0000ffffU & ((vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_acc_q 
                               >> 0x1fU) ? (VL_LTE_W(3, __Vtemp_5, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude)
                                             ? 0x8000U
                                             : (- p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude[0U]))
                               : (VL_LTE_W(3, __Vtemp_6, p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude)
                                   ? 0x7fffU : p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_magnitude[0U])))
            : 0U);
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__exponent 
        = (0x000000ffU & (p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w 
                          >> 0x17U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__significand 
        = (0x00800000U | (0x007fffffU & p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__magnitude 
        = ((vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_acc_q 
            >> 0x1fU) ? ((IData)(1U) + (~ vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_acc_q))
            : vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_acc_q);
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__product 
        = (0x00ffffffffffffffULL & ((QData)((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__magnitude)) 
                                    * (QData)((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__significand))));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift 
        = p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__exponent;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift 
        = (p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift 
           - (IData)(0x0000008bU));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__right_shift = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__extended[0U] 
        = (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__product);
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__extended[1U] 
        = (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__product 
                   >> 0x00000020U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__extended[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude[2U] = 0U;
    if ((1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_q_valid)) 
               | (0U == vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_acc_q)))) {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude[0U] = 0U;
        p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude[1U] = 0U;
        p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude[2U] = 0U;
    } else if (VL_LTES_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift)) {
        VL_SHIFTL_WWI(96,96,32, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__extended, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift);
    } else {
        p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__right_shift 
            = (- p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift);
        VL_SHIFTR_WWI(96,96,32, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__extended, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__right_shift);
        VL_SHIFTL_WWI(96,96,32, __Vtemp_7, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__right_shift);
        VL_SUB_W(3, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__extended, __Vtemp_7);
        __Vtemp_8[0U] = 1U;
        __Vtemp_8[1U] = 0U;
        __Vtemp_8[2U] = 0U;
        VL_SHIFTL_WWI(96,96,32, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half, __Vtemp_8, 
                      (p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__right_shift 
                       - (IData)(1U)));
        p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude[0U] 
            = p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient[0U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude[1U] 
            = p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient[1U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude[2U] 
            = p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient[2U];
        if ((VL_GT_W(3, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half) 
             | ((0U == (((p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder[0U] 
                          ^ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half[0U]) 
                         | (p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder[1U] 
                            ^ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half[1U])) 
                        | (p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder[2U] 
                           ^ p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half[2U]))) 
                & p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient[0U]))) {
            __Vtemp_9[0U] = 1U;
            __Vtemp_9[1U] = 0U;
            __Vtemp_9[2U] = 0U;
            VL_ADD_W(3, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude, __Vtemp_9, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient);
        }
    }
    __Vtemp_10[0U] = 0x00008000U;
    __Vtemp_10[1U] = 0U;
    __Vtemp_10[2U] = 0U;
    __Vtemp_11[0U] = 0x00007fffU;
    __Vtemp_11[1U] = 0U;
    __Vtemp_11[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__gate_q11_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_q_valid)
            ? (0x0000ffffU & ((vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_acc_q 
                               >> 0x1fU) ? (VL_LTE_W(3, __Vtemp_10, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude)
                                             ? 0x8000U
                                             : (- p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude[0U]))
                               : (VL_LTE_W(3, __Vtemp_11, p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude)
                                   ? 0x7fffU : p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_magnitude[0U])))
            : 0U);
    __VdfgRegularize_h6e95ff9d_0_1 = (0x0000ffffU & 
                                      ((0x00008000U 
                                        & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__gate_q11_w))
                                        ? ((IData)(1U) 
                                           + (~ (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__gate_q11_w)))
                                        : (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__gate_q11_w)));
    __VdfgRegularize_h6e95ff9d_0_6 = (0x000007ffU & 
                                      (((IData)(__VdfgRegularize_h6e95ff9d_0_1) 
                                        >> 5U) + ((0x10U 
                                                   < 
                                                   (0x0000001fU 
                                                    & (IData)(__VdfgRegularize_h6e95ff9d_0_1))) 
                                                  | (IData)(
                                                            (0x0030U 
                                                             == 
                                                             (0x003fU 
                                                              & (IData)(__VdfgRegularize_h6e95ff9d_0_1)))))));
    __VdfgRegularize_h6e95ff9d_0_2 = (0x00000fffU & 
                                      ((0x00008000U 
                                        & (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__gate_q11_w))
                                        ? (- (IData)(__VdfgRegularize_h6e95ff9d_0_6))
                                        : (IData)(__VdfgRegularize_h6e95ff9d_0_6)));
    __VdfgRegularize_h6e95ff9d_0_5 = (0x00000fffU & 
                                      ((VL_LTS_III(12, 0x0400U, (IData)(__VdfgRegularize_h6e95ff9d_0_2))
                                         ? 0x0800U : 
                                        ((IData)(0x0400U) 
                                         + (IData)(__VdfgRegularize_h6e95ff9d_0_2))) 
                                       & (- (IData)(
                                                    VL_LTES_III(12, 0x0c00U, (IData)(__VdfgRegularize_h6e95ff9d_0_2))))));
    p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_narrow_w 
        = VL_MULS_III(32, VL_EXTENDS_II(32,16, (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__rom
                                                [__VdfgRegularize_h6e95ff9d_0_5] 
                                                & (- (IData)(
                                                             (0x0800U 
                                                              >= (IData)(__VdfgRegularize_h6e95ff9d_0_5)))))), 
                      VL_EXTENDS_II(32,16, (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__up_q11_w)));
    p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_w 
        = (((QData)((IData)((0x0000ffffU & (- (IData)(
                                                      (p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_narrow_w 
                                                       >> 0x0000001fU)))))) 
            << 0x00000020U) | (QData)((IData)(p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_narrow_w)));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__exponent 
        = (0x000000ffU & (vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                          >> 0x17U));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand 
        = (0x00800000U | (0x007fffffU & vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q));
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__requant_bad 
        = ((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
            >> 0x0000001fU) | ((((0U == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__exponent)) 
                                 | (0xffU == (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__exponent))) 
                                | (0x37800000U > vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q)) 
                               | (0x47800000U < vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q)));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude 
        = (0x0000ffffffffffffULL & ((1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_w 
                                                   >> 0x2fU)))
                                     ? (1ULL + (~ p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_w))
                                     : p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_w));
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand_wide[0U] 
        = p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand_wide[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand_wide[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__numerator[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__numerator[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__numerator[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__quotient[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__quotient[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__quotient[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__remainder[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__remainder[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__remainder[2U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded[0U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded[1U] = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded[2U] = 0U;
    vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_i8_w = 0U;
    p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shift 
        = ((IData)(0x00000080U) - (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__exponent));
    if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__requant_bad)))) {
        if (VL_LTES_III(32, 0U, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shift)) {
            __Vtemp_14[0U] = (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude);
            __Vtemp_14[1U] = (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude 
                                      >> 0x00000020U));
            __Vtemp_14[2U] = 0U;
            VL_SHIFTL_WWI(81,81,32, __Vtemp_13, __Vtemp_14, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shift);
        } else {
            __Vtemp_15[0U] = (IData)(p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude);
            __Vtemp_15[1U] = (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude 
                                      >> 0x00000020U));
            __Vtemp_15[2U] = 0U;
            VL_SHIFTR_WWI(81,81,32, __Vtemp_13, __Vtemp_15, 
                          (- p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shift));
        }
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__numerator[0U] 
            = __Vtemp_13[0U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__numerator[1U] 
            = __Vtemp_13[1U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__numerator[2U] 
            = (0x0001ffffU & __Vtemp_13[2U]);
        VL_DIV_WWW(81, __Vtemp_17, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__numerator, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand_wide);
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__quotient[0U] 
            = __Vtemp_17[0U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__quotient[1U] 
            = __Vtemp_17[1U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__quotient[2U] 
            = (0x0001ffffU & __Vtemp_17[2U]);
        VL_MODDIV_WWW(81, __Vtemp_19, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__numerator, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand_wide);
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__remainder[0U] 
            = __Vtemp_19[0U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__remainder[1U] 
            = __Vtemp_19[1U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__remainder[2U] 
            = (0x0001ffffU & __Vtemp_19[2U]);
        VL_SHIFTL_WWI(81,81,32, __Vtemp_22, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__remainder, 1U);
        __Vtemp_23[0U] = __Vtemp_22[0U];
        __Vtemp_23[1U] = __Vtemp_22[1U];
        __Vtemp_23[2U] = (0x0001ffffU & __Vtemp_22[2U]);
        VL_SHIFTL_WWI(81,81,32, __Vtemp_25, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__remainder, 1U);
        __Vtemp_27[0U] = (VL_GT_W(3, __Vtemp_23, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand_wide) 
                          | ((0U == (((__Vtemp_25[0U] 
                                       ^ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand_wide[0U]) 
                                      | (__Vtemp_25[1U] 
                                         ^ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand_wide[1U])) 
                                     | ((0x0001ffffU 
                                         & __Vtemp_25[2U]) 
                                        ^ p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__significand_wide[2U]))) 
                             & p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__quotient[0U]));
        __Vtemp_27[1U] = 0U;
        __Vtemp_27[2U] = 0U;
        VL_ADD_W(3, __Vtemp_28, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__quotient, __Vtemp_27);
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded[0U] 
            = __Vtemp_28[0U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded[1U] 
            = __Vtemp_28[1U];
        p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded[2U] 
            = (0x0001ffffU & __Vtemp_28[2U]);
        __Vtemp_29[0U] = 0x00000080U;
        __Vtemp_29[1U] = 0U;
        __Vtemp_29[2U] = 0U;
        __Vtemp_30[0U] = 0x0000007fU;
        __Vtemp_30[1U] = 0U;
        __Vtemp_30[2U] = 0U;
        vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_i8_w 
            = (0x000000ffU & ((1U & (IData)((p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_w 
                                             >> 0x2fU)))
                               ? (VL_LTE_W(3, __Vtemp_29, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded)
                                   ? 0x80U : (- p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded[0U]))
                               : (VL_LT_W(3, __Vtemp_30, p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded)
                                   ? 0x7fU : p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__rounded[0U])));
    }
}

VL_ATTR_COLD bool Vp3_dma_operator_actcache___024root___eval_phase__stl(Vp3_dma_operator_actcache___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval_phase__stl\n"); );
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vp3_dma_operator_actcache___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vp3_dma_operator_actcache___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vp3_dma_operator_actcache___024root___stl_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

bool Vp3_dma_operator_actcache___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vp3_dma_operator_actcache___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clk_i)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge rst_ni)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___ctor_var_reset(Vp3_dma_operator_actcache___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___ctor_var_reset\n"); );
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11908517815223722933ull);
    vlSelf->rst_ni = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3161515032326629241ull);
    vlSelf->cmd_valid_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13615274234544937760ull);
    vlSelf->cmd_ready_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6587435957315579710ull);
    VL_SCOPED_RAND_RESET_W(512, vlSelf->descriptor_i, __VscopeHash, 9990694510919745927ull);
    vlSelf->dma_req_valid_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17930004594193116398ull);
    vlSelf->dma_req_ready_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17971659957246622183ull);
    vlSelf->dma_req_write_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11836609382944473374ull);
    vlSelf->dma_req_addr_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12648744645397865657ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->dma_req_wdata_o, __VscopeHash, 12035103723533674070ull);
    vlSelf->dma_req_wstrb_o = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10129304658418686852ull);
    vlSelf->dma_rsp_valid_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2117129806141166890ull);
    vlSelf->dma_rsp_ready_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9841799830325680776ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->dma_rsp_rdata_i, __VscopeHash, 6822413164451213045ull);
    vlSelf->dma_rsp_error_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15403695439199541469ull);
    vlSelf->rsp_valid_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17542693135069254250ull);
    vlSelf->rsp_ready_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10253276155514819003ull);
    vlSelf->rsp_status_o = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18323983560823713567ull);
    vlSelf->rsp_cycles_o = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 6260562788569717002ull);
    vlSelf->tile_start_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 559752908246997713ull);
    vlSelf->weight_switch_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1980376793727106006ull);
    vlSelf->p3_dma_operator_actcache__DOT__state_q = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2326298654979462159ull);
    vlSelf->p3_dma_operator_actcache__DOT__tile_count_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17947796297307987144ull);
    vlSelf->p3_dma_operator_actcache__DOT__total_rows_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1041481672172388956ull);
    vlSelf->p3_dma_operator_actcache__DOT__hidden_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15986345150103735146ull);
    vlSelf->p3_dma_operator_actcache__DOT__intermediate_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15491115235225034244ull);
    vlSelf->p3_dma_operator_actcache__DOT__experts_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6200348042827662889ull);
    vlSelf->p3_dma_operator_actcache__DOT__q_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12677138084149025620ull);
    vlSelf->p3_dma_operator_actcache__DOT__tile_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7460879023277846097ull);
    vlSelf->p3_dma_operator_actcache__DOT__route_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3253266785301708434ull);
    vlSelf->p3_dma_operator_actcache__DOT__weight_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3304566604675584082ull);
    vlSelf->p3_dma_operator_actcache__DOT__scale_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7286608112133046347ull);
    vlSelf->p3_dma_operator_actcache__DOT__output_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13405609456592256620ull);
    vlSelf->p3_dma_operator_actcache__DOT__tile_index_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6993294039640835735ull);
    vlSelf->p3_dma_operator_actcache__DOT__row_in_tile_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11212375152506643514ull);
    vlSelf->p3_dma_operator_actcache__DOT__row_count_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14703342293051481787ull);
    vlSelf->p3_dma_operator_actcache__DOT__expert_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10103009878111295284ull);
    vlSelf->p3_dma_operator_actcache__DOT__absolute_row_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14296077306856888422ull);
    vlSelf->p3_dma_operator_actcache__DOT__previous_expert_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18259339891653036487ull);
    vlSelf->p3_dma_operator_actcache__DOT__previous_expert_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13646562854082742005ull);
    vlSelf->p3_dma_operator_actcache__DOT__input_scale_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14595072756381279022ull);
    vlSelf->p3_dma_operator_actcache__DOT__gate_scale_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4216838413083537673ull);
    vlSelf->p3_dma_operator_actcache__DOT__up_scale_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13246080078437829056ull);
    vlSelf->p3_dma_operator_actcache__DOT__intermediate_scale_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3454440488857715255ull);
    vlSelf->p3_dma_operator_actcache__DOT__down_scale_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12018985372129774405ull);
    vlSelf->p3_dma_operator_actcache__DOT__route_weight_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16271421393080984624ull);
    vlSelf->p3_dma_operator_actcache__DOT__data_address_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13556334192856674412ull);
    vlSelf->p3_dma_operator_actcache__DOT__data_lane_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13278726876204022604ull);
    vlSelf->p3_dma_operator_actcache__DOT__act_cache_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6933886933252296826ull);
    vlSelf->p3_dma_operator_actcache__DOT__gate_cache_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2662505774198238217ull);
    vlSelf->p3_dma_operator_actcache__DOT__up_cache_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4991878546605151300ull);
    vlSelf->p3_dma_operator_actcache__DOT__down_cache_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4744372558481017302ull);
    vlSelf->p3_dma_operator_actcache__DOT__act_cache_tag_q = VL_SCOPED_RAND_RESET_I(28, __VscopeHash, 649991343340675780ull);
    vlSelf->p3_dma_operator_actcache__DOT__gate_cache_tag_q = VL_SCOPED_RAND_RESET_I(28, __VscopeHash, 1607007093226164190ull);
    vlSelf->p3_dma_operator_actcache__DOT__up_cache_tag_q = VL_SCOPED_RAND_RESET_I(28, __VscopeHash, 7228767867681247871ull);
    vlSelf->p3_dma_operator_actcache__DOT__down_cache_tag_q = VL_SCOPED_RAND_RESET_I(28, __VscopeHash, 9296638042000631860ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->p3_dma_operator_actcache__DOT__act_cache_data_q, __VscopeHash, 9314732496218174060ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->p3_dma_operator_actcache__DOT__gate_cache_data_q, __VscopeHash, 6503517736145472043ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->p3_dma_operator_actcache__DOT__up_cache_data_q, __VscopeHash, 17866909016112155010ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->p3_dma_operator_actcache__DOT__down_cache_data_q, __VscopeHash, 9422896545697300576ull);
    vlSelf->p3_dma_operator_actcache__DOT__act_hit_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14929572656698710017ull);
    vlSelf->p3_dma_operator_actcache__DOT__gate_hit_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2252221300991900389ull);
    vlSelf->p3_dma_operator_actcache__DOT__up_hit_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11781181420890192192ull);
    vlSelf->p3_dma_operator_actcache__DOT__down_hit_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13019394715511547561ull);
    vlSelf->p3_dma_operator_actcache__DOT__activation_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9371990616464151258ull);
    vlSelf->p3_dma_operator_actcache__DOT__gate_weight_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8386832773168065270ull);
    vlSelf->p3_dma_operator_actcache__DOT__up_weight_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16001366740230426348ull);
    vlSelf->p3_dma_operator_actcache__DOT__down_weight_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3214173730600674509ull);
    vlSelf->p3_dma_operator_actcache__DOT__req_hidden_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2129547417546970858ull);
    vlSelf->p3_dma_operator_actcache__DOT__req_intermediate_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14384260696693646498ull);
    vlSelf->p3_dma_operator_actcache__DOT__output_index_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3542681699371645841ull);
    vlSelf->p3_dma_operator_actcache__DOT__output_bf16_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4313175403238599351ull);
    vlSelf->p3_dma_operator_actcache__DOT__status_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16506999277959988642ull);
    vlSelf->p3_dma_operator_actcache__DOT__cycles_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11702528021124737757ull);
    vlSelf->p3_dma_operator_actcache__DOT__result_cycles_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 13277989572139162053ull);
    vlSelf->p3_dma_operator_actcache__DOT__core_data_req_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11178479922410720945ull);
    vlSelf->p3_dma_operator_actcache__DOT__core_data_req_hidden = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17606777874114709633ull);
    vlSelf->p3_dma_operator_actcache__DOT__core_data_rsp_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14878242767403146963ull);
    vlSelf->p3_dma_operator_actcache__DOT__core_output_bf16 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 15367133904923689923ull);
    vlSelf->p3_dma_operator_actcache__DOT__expert_base_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 499707696749184668ull);
    vlSelf->p3_dma_operator_actcache__DOT__gate_offset_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 17084751898987357955ull);
    vlSelf->p3_dma_operator_actcache__DOT__up_offset_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 2529382925792356226ull);
    vlSelf->p3_dma_operator_actcache__DOT__activation_request_offset_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 6143106632112128972ull);
    vlSelf->p3_dma_operator_actcache__DOT__down_request_offset_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 4983638087835395724ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__state_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8732593619846780582ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__hidden_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3105104069018699294ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_count_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2924445364131109233ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__hidden_index_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17790180506170480503ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_index_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4994344042963183746ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__output_index_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14148065785480837664ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__waiting_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4441351676016808362ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__gate_acc_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7027575719113424740ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__up_acc_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 352831174715666322ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10102191585543490479ull);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4376161423112905475ull);
    }
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__status_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4869343409258045903ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__cycles_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 534125972623207339ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__result_cycles_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 5193053198892437875ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__gate_product_w = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 532375149128415194ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__up_product_w = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11502364339332028035ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_next_w = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17227825024900900222ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11879329174201048491ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6942743944033691257ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__silu_sync_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7248607224869982016ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__gate_q_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8259482069567163144ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__up_q_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12216172840483403782ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__requant_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11265200766042812260ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_i8_w = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1692009171212161392ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_0_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7425701648713092209ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9561876283110970553ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7614686235387501166ull);
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_w = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9845705345434644352ull);
    for (int __Vi0 = 0; __Vi0 < 2049; ++__Vi0) {
        vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__u_silu_sync__DOT__rom[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17609677612915491628ull);
    }
    vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__u_silu_sync__DOT__stage1_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3986131953147788263ull);
    for (int __Vi0 = 0; __Vi0 < 2049; ++__Vi0) {
        vlSelf->p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__rom[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 18103992808544052874ull);
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__clk_i__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__rst_ni__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
}
