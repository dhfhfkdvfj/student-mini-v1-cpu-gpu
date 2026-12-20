// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vp3_dma_operator_b0_pow2.h for the primary calling header

#include "Vp3_dma_operator_b0_pow2__pch.h"

bool Vp3_dma_operator_b0_pow2___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___trigger_anySet__act\n"); );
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

void Vp3_dma_operator_b0_pow2___024root___nba_sequent__TOP__0(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___nba_sequent__TOP__0\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_0_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_0_w = 0;
    IData/*31:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i = 0;
    IData/*31:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude = 0;
    SData/*8:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2 = 0;
    SData/*8:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out = 0;
    CData/*7:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea = 0;
    CData/*7:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb = 0;
    SData/*8:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum = 0;
    SData/*15:0*/ __VdfgRegularize_h6e95ff9d_0_1;
    __VdfgRegularize_h6e95ff9d_0_1 = 0;
    SData/*11:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    SData/*8:0*/ __VdfgRegularize_h6e95ff9d_0_6;
    __VdfgRegularize_h6e95ff9d_0_6 = 0;
    SData/*11:0*/ __VdfgRegularize_h6e95ff9d_0_12;
    __VdfgRegularize_h6e95ff9d_0_12 = 0;
    QData/*63:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__cycles_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__cycles_q = 0;
    CData/*4:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__state_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0;
    CData/*3:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__data_lane_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__data_lane_q = 0;
    IData/*31:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__absolute_row_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__absolute_row_q = 0;
    IData/*31:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__tile_index_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__tile_index_q = 0;
    QData/*63:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q = 0;
    QData/*63:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q = 0;
    SData/*15:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q = 0;
    SData/*15:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q = 0;
    IData/*21:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q = 0;
    SData/*15:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__core_output_bf16;
    __Vdly__p3_dma_operator_b0_pow2__DOT__core_output_bf16 = 0;
    CData/*7:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q = 0;
    SData/*15:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q = 0;
    IData/*21:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q = 0;
    IData/*21:0*/ __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q = 0;
    CData/*7:0*/ __VdlyVal__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0;
    __VdlyVal__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0 = 0;
    CData/*5:0*/ __VdlyDim0__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0;
    __VdlyDim0__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0;
    __VdlySet__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v1;
    __VdlySet__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v1 = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    IData/*31:0*/ __Vilp1;
    // Body
    __Vdly__p3_dma_operator_b0_pow2__DOT__cycles_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__data_lane_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__tile_index_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_index_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__absolute_row_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__absolute_row_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__core_output_bf16 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_output_bf16;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q;
    __VdlySet__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0 = 0U;
    __VdlySet__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v1 = 0U;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q;
    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q;
    vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__round_up_q 
        = ((IData)(vlSelfRef.rst_ni) && ((0U != (0x0000003fU 
                                                 & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                                     >> 0x00000017U) 
                                                    - (IData)(0x29U)))) 
                                         & (((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                                             | (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__shifted0)) 
                                            & ((0x2fU 
                                                >= 
                                                (0x0000003fU 
                                                 & (((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                                      >> 0x00000017U) 
                                                     - (IData)(0x29U)) 
                                                    - (IData)(1U)))) 
                                               & (IData)(
                                                         (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                                          >> 
                                                          (0x0000003fU 
                                                           & (((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                                                >> 0x00000017U) 
                                                               - (IData)(0x29U)) 
                                                              - (IData)(1U)))))))));
    if (vlSelfRef.rst_ni) {
        if ((0x0aU == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_nonzero 
                = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__nonzero;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_guard 
                = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__guard;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign 
                = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sign;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_bad 
                = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__bad_fmt;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sticky 
                = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_exponent 
                = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_pos 
                = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_mantissa 
                = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa;
        }
        if (((0U != (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q)) 
             & (0x0dU != (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q)))) {
            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q 
                = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q);
        }
        if ((8U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
            if ((4U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                    vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0U;
                } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                    if ((0x0aU == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                        vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0U;
                    }
                } else if (((0x0cU == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q)) 
                            & (0x0aU == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)))) {
                    if (((0U != (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q)) 
                         | ((0x0000ffffU & ((IData)(1U) 
                                            + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q))) 
                            == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_q)))) {
                        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q 
                            = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q);
                        vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0x0dU;
                    } else {
                        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q 
                            = (0x0000ffffU & ((IData)(1U) 
                                              + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q)));
                        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q = 0U;
                        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q = 0U;
                        vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 8U;
                    }
                }
            } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                    if (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_valid) {
                        __Vdly__p3_dma_operator_b0_pow2__DOT__core_output_bf16 
                            = ((0U == vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_weight_q)
                                ? 0U : (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_bf16_final_w));
                        if (((0U != vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_weight_q) 
                             & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__bf16_out_bad_w))) {
                            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q = 4U;
                        }
                        vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0x0cU;
                    }
                } else {
                    vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0x0bU;
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q 
                    = (0x003fffffU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q 
                                      + ((0x003f0000U 
                                          & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_pipe_product_w) 
                                                            >> 0x0fU)))) 
                                             << 0x00000010U)) 
                                         | (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_pipe_product_w))));
                if (((0x0000ffffU & ((IData)(1U) + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q))) 
                     == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_count_q))) {
                    vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0x0aU;
                } else {
                    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q 
                        = (0x0000ffffU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q)));
                    vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 8U;
                }
            } else {
                if (((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_valid) 
                     & (0x0aU == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)))) {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__waiting_q = 1U;
                }
                if (((0x13U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)) 
                     & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_rsp_ready))) {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__waiting_q = 0U;
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_operand_q 
                        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem
                        [(0x0000003fU & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q))];
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_weight_q 
                        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_weight_q;
                    vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 9U;
                }
            }
        } else if ((4U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
            if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                    if (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__requant_out_valid_w) {
                        if (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__requant_bad) {
                            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q = 4U;
                            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q 
                                = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q);
                            vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0x0dU;
                        } else {
                            __VdlyVal__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0 
                                = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_i8_w;
                            __VdlyDim0__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0 
                                = (0x0000003fU & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q));
                            __VdlySet__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0 = 1U;
                            if (((0x0000ffffU & ((IData)(1U) 
                                                 + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q))) 
                                 == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_count_q))) {
                                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q = 0U;
                                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q = 0U;
                                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q = 0U;
                                vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 8U;
                            } else {
                                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q 
                                    = (0x0000ffffU 
                                       & ((IData)(1U) 
                                          + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q)));
                                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q = 0U;
                                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q = 0U;
                                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q = 0U;
                                vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 1U;
                            }
                        }
                    }
                } else {
                    vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 7U;
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q 
                    = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__silu_q11_q)), 
                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q11_q)));
                vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 6U;
            } else {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__silu_q11_q 
                    = (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_silu__DOT__rom
                       [vlSelfRef.__VdfgRegularize_h6e95ff9d_0_11] 
                       & (- (IData)((0x0800U >= (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_11)))));
                vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 5U;
            }
        } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
            if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                if (((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q_out_valid) 
                     & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q_out_valid))) {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_q 
                        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_w;
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q11_q 
                        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q11_w;
                    vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 4U;
                }
            } else if ((1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_mul_bad)) 
                                  & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_w))) 
                              | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_mul_bad)) 
                                    & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_w)))))) {
                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q = 4U;
                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q 
                    = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q);
                vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0x0dU;
            } else {
                vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
            if (((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_valid) 
                 & (0x0aU == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__waiting_q = 1U;
            }
            if (((0x13U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)) 
                 & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_rsp_ready))) {
                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q 
                    = (0x003fffffU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q 
                                      + ((0x003f0000U 
                                          & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_product_w) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                                         | (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_product_w))));
                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q 
                    = (0x003fffffU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q 
                                      + ((0x003f0000U 
                                          & ((- (IData)(
                                                        (1U 
                                                         & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_product_w) 
                                                            >> 0x0000000fU)))) 
                                             << 0x00000010U)) 
                                         | (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_product_w))));
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__waiting_q = 0U;
                if (((0x0000ffffU & ((IData)(1U) + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q))) 
                     == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_q))) {
                    vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 2U;
                } else {
                    __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q 
                        = (0x0000ffffU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q)));
                }
            }
        } else if ((9U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q = 0U;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_q 
                = (0x0000ffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q);
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_count_q 
                = (0x0000ffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_q);
            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q = 0U;
            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q = 0U;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__waiting_q = 0U;
            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q = 0U;
            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q = 0U;
            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q = 0U;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_q = 0U;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q11_q = 0U;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__silu_q11_q = 0U;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q = 0U;
            __Vdly__p3_dma_operator_b0_pow2__DOT__core_output_bf16 = 0U;
            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q = 0U;
            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q = 0ULL;
            __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q = 0ULL;
            if (((((0U == (0x0000ffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q)) 
                   | (0x0100U < (0x0000ffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q))) 
                  | (0U == (0x0000ffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_q))) 
                 | (0x0040U < (0x0000ffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_q)))) {
                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q = 1U;
                vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0x0dU;
            } else if (((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_mul_bad)) 
                        & ((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_mul_bad)) 
                           & ((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_mul_0_bad)) 
                              & ((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_mul_bad)) 
                                 & ((~ (vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_weight_q 
                                        >> 0x0000001fU)) 
                                    & (0x3f800000U 
                                       >= vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_weight_q))))))) {
                vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 1U;
            } else {
                __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q = 4U;
                vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0x0dU;
            }
        }
    } else {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_nonzero = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_guard = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_bad = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sticky = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_exponent = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_pos = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_mantissa = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q = 0U;
        vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_count_q = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__waiting_q = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_operand_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_weight_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q11_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__silu_q11_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__core_output_bf16 = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q = 0ULL;
        __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q = 0ULL;
        __VdlySet__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v1 = 1U;
    }
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q;
    if (__VdlySet__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem[__VdlyDim0__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0] 
            = __VdlyVal__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v0;
    }
    if (__VdlySet__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem__v1) {
        __Vilp1 = 0U;
        while ((__Vilp1 <= 0x0000003fU)) {
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem[__Vilp1] = 0U;
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
    }
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_pipe_product_w 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_operand_q))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_weight_q)))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i 
        = (((- (IData)((1U & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q 
                              >> 0x00000015U)))) << 0x00000016U) 
           | vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q);
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i 
        = (((- (IData)((1U & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q 
                              >> 0x00000015U)))) << 0x00000016U) 
           | vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q);
    p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i 
        = (((- (IData)((1U & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q 
                              >> 0x00000015U)))) << 0x00000016U) 
           | vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q);
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_valid 
        = ((IData)(vlSelfRef.rst_ni) && (0x0aU == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q)));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__requant_out_valid_w 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__v1_q));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__requant_bad 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__invalid_q));
    __VdfgRegularize_h6e95ff9d_0_1 = (0x0000ffffU & 
                                      ((0x00008000U 
                                        & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_q))
                                        ? ((IData)(1U) 
                                           + (~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_q)))
                                        : (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_q)));
    __VdfgRegularize_h6e95ff9d_0_12 = (0x000007ffU 
                                       & (((IData)(__VdfgRegularize_h6e95ff9d_0_1) 
                                           >> 5U) + 
                                          ((0x10U < 
                                            (0x0000001fU 
                                             & (IData)(__VdfgRegularize_h6e95ff9d_0_1))) 
                                           | (IData)(
                                                     (0x0030U 
                                                      == 
                                                      (0x003fU 
                                                       & (IData)(__VdfgRegularize_h6e95ff9d_0_1)))))));
    __VdfgRegularize_h6e95ff9d_0_2 = (0x00000fffU & 
                                      ((0x00008000U 
                                        & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_q))
                                        ? (- (IData)(__VdfgRegularize_h6e95ff9d_0_12))
                                        : (IData)(__VdfgRegularize_h6e95ff9d_0_12)));
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2 
        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_mantissa;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out 
        = (0x000001ffU & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_exponent) 
                          + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_pos)));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__bf16_out_bad_w = 0U;
    if (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_valid) {
        if (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_bad) {
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__bf16_out_bad_w = 1U;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_bf16_final_w 
                = (0x7f7fU | ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign) 
                              << 0x0000000fU));
        } else if (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_nonzero) {
            if (((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_guard) 
                 & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sticky) 
                    | (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2)))) {
                p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2 
                    = (0x000001ffU & ((IData)(1U) + (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2)));
            }
            if ((0x00000100U & (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2))) {
                p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2 
                    = ((IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2) 
                       >> 1U);
                p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out 
                    = (0x000001ffU & ((IData)(1U) + (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out)));
            }
            if (((0U >= (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out)) 
                 | (0x00ffU <= (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__bf16_out_bad_w = 1U;
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_bf16_final_w 
                    = (0x7f7fU | ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign) 
                                  << 0x0000000fU));
            } else {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_bf16_final_w 
                    = (((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign) 
                        << 0x0000000fU) | ((0x00007f80U 
                                            & ((IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out) 
                                               << 7U)) 
                                           | (0x0000007fU 
                                              & (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2))));
            }
        } else {
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_bf16_final_w 
                = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign) 
                   << 0x0000000fU);
        }
    } else {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_bf16_final_w = 0U;
    }
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__v1_q 
        = ((IData)(vlSelfRef.rst_ni) && (6U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q)));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_i8_w 
        = ((IData)(vlSelfRef.rst_ni) ? (0x000000ffU 
                                        & (((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__negative_q)
                                             ? ((IData)(
                                                        ((0ULL 
                                                          != 
                                                          (0x0000ffffffffff00ULL 
                                                           & vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q)) 
                                                         | (0x0080U 
                                                            <= (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus))))
                                                 ? 0x80U
                                                 : 
                                                (- (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus)))
                                             : ((IData)(
                                                        ((0ULL 
                                                          != 
                                                          (0x0000ffffffffff00ULL 
                                                           & vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q)) 
                                                         | (0x007fU 
                                                            < (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus))))
                                                 ? 0x7fU
                                                 : (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus))) 
                                           & (- (IData)(
                                                        (1U 
                                                         & (~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__invalid_q)))))))
            : 0U);
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__negative_q 
        = ((IData)(vlSelfRef.rst_ni) && (1U & (IData)(
                                                      (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q22_w 
                                                       >> 0x2fU))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__invalid_q 
        = ((IData)(vlSelfRef.rst_ni) && ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                          >> 0x0000001fU) 
                                         | ((((0U == 
                                               (0x000000ffU 
                                                & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                                   >> 0x00000017U))) 
                                              | (0xffU 
                                                 == 
                                                 (0x000000ffU 
                                                  & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                                     >> 0x00000017U)))) 
                                             | (0x37800000U 
                                                > vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q)) 
                                            | (0x47800000U 
                                               < vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q))));
    if (vlSelfRef.rst_ni) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q 
            = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__shifted0;
        vlSelfRef.tile_start_o = 0U;
        vlSelfRef.weight_switch_o = 0U;
        if (((0U != (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)) 
             & (0x16U != (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)))) {
            __Vdly__p3_dma_operator_b0_pow2__DOT__cycles_q 
                = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
        }
        if ((0x00000010U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
            if ((8U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0U;
            } else if ((4U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                    if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0U;
                    } else if (vlSelfRef.rsp_ready_i) {
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0U;
                    }
                } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                    if (vlSelfRef.dma_rsp_valid_i) {
                        if (vlSelfRef.dma_rsp_error_i) {
                            vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 5U;
                            vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                                = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
                            __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                        } else {
                            __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x0aU;
                        }
                    }
                } else if (vlSelfRef.dma_req_ready_i) {
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x15U;
                }
            } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                    if (vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_rsp_ready) {
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x0aU;
                    }
                } else if (vlSelfRef.dma_rsp_valid_i) {
                    if (vlSelfRef.dma_rsp_error_i) {
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 5U;
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                            = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                    } else {
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_weight_q 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                    << 3U)))
                                                ? 0U
                                                : (vlSelfRef.dma_rsp_rdata_i
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x0000007fU 
                                                      & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                         << 3U))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                        << 3U))))) 
                                              | (vlSelfRef.dma_rsp_rdata_i
                                                 [(3U 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                      >> 2U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                     << 3U)))));
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x13U;
                    }
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if (vlSelfRef.dma_req_ready_i) {
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x12U;
                }
            } else if (vlSelfRef.dma_rsp_valid_i) {
                if (vlSelfRef.dma_rsp_error_i) {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 5U;
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                        = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                } else {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_weight_q 
                        = (0x000000ffU & (((0U == (0x0000001fU 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                      << 3U)))
                                            ? 0U : 
                                           (vlSelfRef.dma_rsp_rdata_i
                                            [(((IData)(7U) 
                                               + (0x0000007fU 
                                                  & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                     << 3U))) 
                                              >> 5U)] 
                                            << ((IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                      << 3U))))) 
                                          | (vlSelfRef.dma_rsp_rdata_i
                                             [(3U & 
                                               ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                >> 2U))] 
                                             >> (0x0000001fU 
                                                 & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                    << 3U)))));
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x13U;
                }
            }
        } else if ((8U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
            if ((4U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                    if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                        if (vlSelfRef.dma_req_ready_i) {
                            __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x10U;
                        }
                    } else if (vlSelfRef.dma_rsp_valid_i) {
                        if (vlSelfRef.dma_rsp_error_i) {
                            vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 5U;
                            vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                                = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
                            __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                        } else {
                            vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_weight_q 
                                = (0x000000ffU & ((
                                                   (0U 
                                                    == 
                                                    (0x0000001fU 
                                                     & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                        << 3U)))
                                                    ? 0U
                                                    : 
                                                   (vlSelfRef.dma_rsp_rdata_i
                                                    [
                                                    (((IData)(7U) 
                                                      + 
                                                      (0x0000007fU 
                                                       & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                          << 3U))) 
                                                     >> 5U)] 
                                                    << 
                                                    ((IData)(0x00000020U) 
                                                     - 
                                                     (0x0000001fU 
                                                      & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                         << 3U))))) 
                                                  | (vlSelfRef.dma_rsp_rdata_i
                                                     [
                                                     (3U 
                                                      & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                         >> 2U))] 
                                                     >> 
                                                     (0x0000001fU 
                                                      & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                         << 3U)))));
                            vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_address_q 
                                = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_base_w) 
                                   + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_offset_w));
                            __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x0fU;
                            __Vdly__p3_dma_operator_b0_pow2__DOT__data_lane_q 
                                = (0x0000000fU & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_base_w) 
                                                  + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_offset_w)));
                        }
                    }
                } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                    if (vlSelfRef.dma_req_ready_i) {
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x0eU;
                    }
                } else if (vlSelfRef.dma_rsp_valid_i) {
                    if (vlSelfRef.dma_rsp_error_i) {
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 5U;
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                            = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                    } else {
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__activation_q 
                            = (0x000000ffU & (((0U 
                                                == 
                                                (0x0000001fU 
                                                 & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                    << 3U)))
                                                ? 0U
                                                : (vlSelfRef.dma_rsp_rdata_i
                                                   [
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x0000007fU 
                                                      & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                         << 3U))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x0000001fU 
                                                     & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                        << 3U))))) 
                                              | (vlSelfRef.dma_rsp_rdata_i
                                                 [(3U 
                                                   & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                      >> 2U))] 
                                                 >> 
                                                 (0x0000001fU 
                                                  & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q) 
                                                     << 3U)))));
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_address_q 
                            = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_base_w) 
                               + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_offset_w));
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x0dU;
                        __Vdly__p3_dma_operator_b0_pow2__DOT__data_lane_q 
                            = (0x0000000fU & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_base_w) 
                                              + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_offset_w)));
                    }
                }
            } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                    if (vlSelfRef.dma_req_ready_i) {
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x0cU;
                    }
                } else if (vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_valid) {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__req_hidden_q 
                        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_hidden;
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__req_intermediate_q 
                        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q;
                    if ((8U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_address_q 
                            = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_base_w) 
                               + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_request_offset_w));
                        __Vdly__p3_dma_operator_b0_pow2__DOT__data_lane_q 
                            = (0x0000000fU & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_base_w) 
                                              + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_request_offset_w)));
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x11U;
                    } else {
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_address_q 
                            = (vlSelfRef.p3_dma_operator_b0_pow2__DOT__q_addr_q 
                               + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__activation_request_offset_w));
                        __Vdly__p3_dma_operator_b0_pow2__DOT__data_lane_q 
                            = (0x0000000fU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__q_addr_q 
                                              + (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__activation_request_offset_w)));
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x0bU;
                    }
                } else if ((0x0cU == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_index_q 
                        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q;
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_bf16_q 
                        = vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_output_bf16;
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x14U;
                } else if ((0x0dU == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                    if ((0U != (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q))) {
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q 
                            = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q;
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                            = (1ULL + (vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q 
                                       + vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q));
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                    } else if ((((IData)(1U) + vlSelfRef.p3_dma_operator_b0_pow2__DOT__row_in_tile_q) 
                                < vlSelfRef.p3_dma_operator_b0_pow2__DOT__row_count_q)) {
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__row_in_tile_q 
                            = ((IData)(1U) + vlSelfRef.p3_dma_operator_b0_pow2__DOT__row_in_tile_q);
                        __Vdly__p3_dma_operator_b0_pow2__DOT__absolute_row_q 
                            = ((IData)(1U) + vlSelfRef.p3_dma_operator_b0_pow2__DOT__absolute_row_q);
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 7U;
                    } else if ((((IData)(1U) + vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_index_q) 
                                < vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_count_q)) {
                        __Vdly__p3_dma_operator_b0_pow2__DOT__tile_index_q 
                            = ((IData)(1U) + vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_index_q);
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 5U;
                    } else {
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                            = (1ULL + (vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q 
                                       + vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q));
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                    }
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if ((0U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))) {
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x0aU;
                }
            } else if (vlSelfRef.dma_rsp_valid_i) {
                if (vlSelfRef.dma_rsp_error_i) {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 5U;
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                        = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                } else {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_weight_q 
                        = vlSelfRef.dma_rsp_rdata_i
                        [(3U & ((3U & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_addr_q 
                                       >> 2U)) + (3U 
                                                  & vlSelfRef.p3_dma_operator_b0_pow2__DOT__absolute_row_q)))];
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 9U;
                }
            }
        } else if ((4U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
            if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                    if (vlSelfRef.dma_req_ready_i) {
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 8U;
                    }
                } else if (vlSelfRef.dma_rsp_valid_i) {
                    if (vlSelfRef.dma_rsp_error_i) {
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 5U;
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                            = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
                        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                    } else {
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__row_in_tile_q = 0U;
                        __Vdly__p3_dma_operator_b0_pow2__DOT__absolute_row_q 
                            = vlSelfRef.dma_rsp_rdata_i[0U];
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__row_count_q 
                            = vlSelfRef.dma_rsp_rdata_i[1U];
                        vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_q 
                            = vlSelfRef.dma_rsp_rdata_i[2U];
                        if ((0U == vlSelfRef.dma_rsp_rdata_i[1U])) {
                            if ((((IData)(1U) + vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_index_q) 
                                 == vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_count_q)) {
                                vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                                    = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
                                __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                            } else {
                                __Vdly__p3_dma_operator_b0_pow2__DOT__tile_index_q 
                                    = ((IData)(1U) 
                                       + vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_index_q);
                                __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 5U;
                            }
                        } else if (((((vlSelfRef.dma_rsp_rdata_i[0U] 
                                       + vlSelfRef.dma_rsp_rdata_i[1U]) 
                                      > vlSelfRef.p3_dma_operator_b0_pow2__DOT__total_rows_q) 
                                     | (vlSelfRef.dma_rsp_rdata_i[2U] 
                                        > vlSelfRef.p3_dma_operator_b0_pow2__DOT__experts_q)) 
                                    | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                        == vlSelfRef.p3_dma_operator_b0_pow2__DOT__experts_q) 
                                       & (~ vlSelfRef.dma_rsp_rdata_i[3U])))) {
                            vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 1U;
                            vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                                = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
                            __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                        } else {
                            vlSelfRef.tile_start_o = 1U;
                            vlSelfRef.weight_switch_o 
                                = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__previous_expert_valid_q)) 
                                         | (vlSelfRef.p3_dma_operator_b0_pow2__DOT__previous_expert_q 
                                            != vlSelfRef.dma_rsp_rdata_i[2U])));
                            __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 7U;
                            vlSelfRef.p3_dma_operator_b0_pow2__DOT__previous_expert_q 
                                = vlSelfRef.dma_rsp_rdata_i[2U];
                            vlSelfRef.p3_dma_operator_b0_pow2__DOT__previous_expert_valid_q = 1U;
                        }
                    }
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if (vlSelfRef.dma_req_ready_i) {
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 6U;
                }
            } else if (vlSelfRef.dma_rsp_valid_i) {
                if (vlSelfRef.dma_rsp_error_i) {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 5U;
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                        = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                } else {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_scale_q 
                        = vlSelfRef.dma_rsp_rdata_i[0U];
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 5U;
                }
            }
        } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
            if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if (vlSelfRef.dma_req_ready_i) {
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 4U;
                }
            } else if (vlSelfRef.dma_rsp_valid_i) {
                if (vlSelfRef.dma_rsp_error_i) {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 5U;
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q 
                        = (1ULL + vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q);
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
                } else {
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__input_scale_q 
                        = vlSelfRef.dma_rsp_rdata_i[0U];
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_scale_q 
                        = vlSelfRef.dma_rsp_rdata_i[1U];
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_scale_q 
                        = vlSelfRef.dma_rsp_rdata_i[2U];
                    vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                        = vlSelfRef.dma_rsp_rdata_i[3U];
                    __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 3U;
                }
            }
        } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
            if (vlSelfRef.dma_req_ready_i) {
                __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 2U;
            }
        } else if (vlSelfRef.cmd_valid_i) {
            __Vdly__p3_dma_operator_b0_pow2__DOT__tile_index_q = 0U;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_count_q 
                = vlSelfRef.descriptor_i[1U];
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__total_rows_q 
                = vlSelfRef.descriptor_i[2U];
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q 
                = vlSelfRef.descriptor_i[3U];
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__q_addr_q 
                = vlSelfRef.descriptor_i[4U];
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_addr_q 
                = vlSelfRef.descriptor_i[7U];
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_addr_q 
                = vlSelfRef.descriptor_i[8U];
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__weight_addr_q 
                = vlSelfRef.descriptor_i[10U];
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__scale_addr_q 
                = vlSelfRef.descriptor_i[11U];
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_addr_q 
                = vlSelfRef.descriptor_i[12U];
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_q 
                = (0x0000ffffU & vlSelfRef.descriptor_i[14U]);
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__experts_q 
                = (0x000000ffU & (vlSelfRef.descriptor_i[14U] 
                                  >> 0x00000010U));
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__previous_expert_valid_q = 0U;
            __Vdly__p3_dma_operator_b0_pow2__DOT__cycles_q = 0ULL;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q = 0ULL;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 0U;
            if ((1U & (((((((((((0U == vlSelfRef.descriptor_i[1U]) 
                                | (0U == vlSelfRef.descriptor_i[2U])) 
                               | (0U == vlSelfRef.descriptor_i[3U])) 
                              | (0x00000100U < vlSelfRef.descriptor_i[3U])) 
                             | (0U == (0x0000ffffU 
                                       & vlSelfRef.descriptor_i[14U]))) 
                            | (0x0040U < (0x0000ffffU 
                                          & vlSelfRef.descriptor_i[14U]))) 
                           | (0U == (0x000000ffU & 
                                     (vlSelfRef.descriptor_i[14U] 
                                      >> 0x00000010U)))) 
                          | (0U != (0x0000000fU & vlSelfRef.descriptor_i[7U]))) 
                         | (0U != (3U & vlSelfRef.descriptor_i[8U]))) 
                        | (0U != (0x0000000fU & vlSelfRef.descriptor_i[11U]))) 
                       | vlSelfRef.descriptor_i[12U]))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 1U;
                __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0x16U;
            } else {
                __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 1U;
            }
        }
    } else {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q = 0ULL;
        __Vdly__p3_dma_operator_b0_pow2__DOT__tile_index_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__row_in_tile_q = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__absolute_row_q = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__state_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_count_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__total_rows_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__experts_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__q_addr_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_addr_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_addr_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__weight_addr_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__scale_addr_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_addr_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__row_count_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__previous_expert_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__previous_expert_valid_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__input_scale_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_scale_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_scale_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_scale_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_weight_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_address_q = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__data_lane_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__activation_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_weight_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_weight_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_weight_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__req_hidden_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__req_intermediate_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_index_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_bf16_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q = 0U;
        __Vdly__p3_dma_operator_b0_pow2__DOT__cycles_q = 0ULL;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q = 0ULL;
        vlSelfRef.tile_start_o = 0U;
        vlSelfRef.weight_switch_o = 0U;
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_11 = (0x00000fffU 
                                                 & ((VL_LTS_III(12, 0x0400U, (IData)(__VdfgRegularize_h6e95ff9d_0_2))
                                                      ? 0x0800U
                                                      : 
                                                     ((IData)(0x0400U) 
                                                      + (IData)(__VdfgRegularize_h6e95ff9d_0_2))) 
                                                    & (- (IData)(
                                                                 VL_LTES_III(12, 0x0c00U, (IData)(__VdfgRegularize_h6e95ff9d_0_2))))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q22_w 
        = (((QData)((IData)((0x0000ffffU & (- (IData)(
                                                      (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q 
                                                       >> 0x0000001fU)))))) 
            << 0x00000020U) | (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q)));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus 
        = (0x000001ffU & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__round_up_q) 
                          + (0x000000ffU & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
        = (0x0000ffffffffffffULL & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q 
                                     >> 0x0000001fU)
                                     ? (1ULL + (~ vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q22_w))
                                     : vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q22_w));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_output_bf16 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__core_output_bf16;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__cycles_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__cycles_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_lane_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__data_lane_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_index_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__tile_index_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__absolute_row_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__absolute_row_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q 
        = __Vdly__p3_dma_operator_b0_pow2__DOT__state_q;
    vlSelfRef.rsp_status_o = vlSelfRef.p3_dma_operator_b0_pow2__DOT__status_q;
    vlSelfRef.rsp_cycles_o = vlSelfRef.p3_dma_operator_b0_pow2__DOT__result_cycles_q;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_product_w 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__activation_q))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_weight_q)))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_product_w 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__activation_q))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_weight_q)))));
    vlSelfRef.dma_req_valid_o = 0U;
    vlSelfRef.dma_rsp_ready_o = 0U;
    vlSelfRef.dma_req_write_o = 0U;
    vlSelfRef.cmd_ready_o = (0U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q));
    vlSelfRef.rsp_valid_o = (0x16U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q));
    vlSelfRef.dma_req_wstrb_o = 0U;
    vlSelfRef.dma_req_wdata_o[0U] = 0U;
    vlSelfRef.dma_req_wdata_o[1U] = 0U;
    vlSelfRef.dma_req_wdata_o[2U] = 0U;
    vlSelfRef.dma_req_wdata_o[3U] = 0U;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_offset_w 
        = ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__req_hidden_q)) 
           + ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__req_intermediate_q)) 
              * (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q))));
    vlSelfRef.dma_req_addr_o = 0U;
    if ((0x00000010U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
        if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q) 
                      >> 3U)))) {
            if ((4U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)))) {
                        vlSelfRef.dma_req_valid_o = 1U;
                        vlSelfRef.dma_req_write_o = 1U;
                        vlSelfRef.dma_req_wstrb_o = 
                            (0x0000ffffU & VL_SHIFTL_III(16,16,32, (IData)(3U), 
                                                         (0x0000000fU 
                                                          & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_addr_q 
                                                              + 
                                                              ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__absolute_row_q 
                                                                * vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q) 
                                                               << 1U)) 
                                                             + 
                                                             ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_index_q) 
                                                              << 1U)))));
                        __Vtemp_1[0U] = vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_bf16_q;
                        __Vtemp_1[1U] = 0U;
                        __Vtemp_1[2U] = 0U;
                        __Vtemp_1[3U] = 0U;
                        VL_SHIFTL_WWI(128,128,32, vlSelfRef.dma_req_wdata_o, __Vtemp_1, 
                                      (0x00000078U 
                                       & (((vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_addr_q 
                                            + ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__absolute_row_q 
                                                * vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q) 
                                               << 1U)) 
                                           + ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_index_q) 
                                              << 1U)) 
                                          << 3U)));
                        vlSelfRef.dma_req_addr_o = 
                            (0xfffffff0U & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_addr_q 
                                             + ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__absolute_row_q 
                                                 * vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q) 
                                                << 1U)) 
                                            + ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__output_index_q) 
                                               << 1U)));
                    }
                    if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                        vlSelfRef.dma_rsp_ready_o = 1U;
                    }
                }
            } else {
                if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                        vlSelfRef.dma_req_valid_o = 1U;
                        vlSelfRef.dma_req_addr_o = 
                            (0xfffffff0U & vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_address_q);
                    }
                }
                if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)))) {
                    vlSelfRef.dma_rsp_ready_o = 1U;
                }
            }
        }
    } else if ((8U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
        if ((4U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
            if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                vlSelfRef.dma_req_valid_o = 1U;
                vlSelfRef.dma_req_addr_o = (0xfffffff0U 
                                            & vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_address_q);
            }
            if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)))) {
                vlSelfRef.dma_rsp_ready_o = 1U;
            }
        } else {
            if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                    vlSelfRef.dma_req_valid_o = 1U;
                    vlSelfRef.dma_req_addr_o = (0xfffffff0U 
                                                & vlSelfRef.p3_dma_operator_b0_pow2__DOT__data_address_q);
                }
            }
            if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)))) {
                    vlSelfRef.dma_rsp_ready_o = 1U;
                }
            }
        }
    } else {
        if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
            vlSelfRef.dma_req_valid_o = 1U;
        }
        if ((4U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
            if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)))) {
                vlSelfRef.dma_rsp_ready_o = 1U;
            }
            if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                    vlSelfRef.dma_req_addr_o = (0xfffffff0U 
                                                & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_addr_q 
                                                   + 
                                                   (vlSelfRef.p3_dma_operator_b0_pow2__DOT__absolute_row_q 
                                                    << 2U)));
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                vlSelfRef.dma_req_addr_o = (vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_addr_q 
                                            + (vlSelfRef.p3_dma_operator_b0_pow2__DOT__tile_index_q 
                                               << 4U));
            }
        } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
            if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q)))) {
                vlSelfRef.dma_rsp_ready_o = 1U;
            }
            if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
                vlSelfRef.dma_req_addr_o = ((IData)(0x00000010U) 
                                            + vlSelfRef.p3_dma_operator_b0_pow2__DOT__scale_addr_q);
            }
        } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q))) {
            vlSelfRef.dma_req_addr_o = vlSelfRef.p3_dma_operator_b0_pow2__DOT__scale_addr_q;
        }
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_q)) 
                                                * (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = (0x000001ffU 
                                                & (((0x000000ffU 
                                                     & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_scale_q 
                                                        >> 0x00000017U)) 
                                                    + 
                                                    (0x000000ffU 
                                                     & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__input_scale_q 
                                                        >> 0x00000017U))) 
                                                   - (IData)(0x007fU)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8 = (0x000001ffU 
                                                & (((0x000000ffU 
                                                     & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_scale_q 
                                                        >> 0x00000017U)) 
                                                    + 
                                                    (0x000000ffU 
                                                     & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__input_scale_q 
                                                        >> 0x00000017U))) 
                                                   - (IData)(0x007fU)));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 = 0U;
    if ((0U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                >> 0x00000017U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0)));
    }
    if ((1U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                >> 0x00000017U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 1U))));
    }
    if ((2U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                >> 0x00000017U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 2U))));
    }
    if ((3U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                >> 0x00000017U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 3U))));
    }
    if ((4U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                >> 0x00000017U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 4U))));
    }
    if ((5U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                >> 0x00000017U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 5U))));
    }
    if ((6U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                >> 0x00000017U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 6U))));
    }
    if ((7U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                >> 0x00000017U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 7U))));
    }
    if ((8U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                >> 0x00000017U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 8U))));
    }
    if ((9U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                >> 0x00000017U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 9U))));
    }
    if ((0x0000000aU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x0aU))));
    }
    if ((0x0000000bU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x0bU))));
    }
    if ((0x0000000cU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x0cU))));
    }
    if ((0x0000000dU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x0dU))));
    }
    if ((0x0000000eU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x0eU))));
    }
    if ((0x0000000fU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x0fU))));
    }
    if ((0x00000010U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x10U))));
    }
    if ((0x00000011U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x11U))));
    }
    if ((0x00000012U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x12U))));
    }
    if ((0x00000013U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x13U))));
    }
    if ((0x00000014U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x14U))));
    }
    if ((0x00000015U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x15U))));
    }
    if ((0x00000016U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x16U))));
    }
    if ((0x00000017U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x17U))));
    }
    if ((0x00000018U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x18U))));
    }
    if ((0x00000019U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x19U))));
    }
    if ((0x0000001aU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1aU))));
    }
    if ((0x0000001bU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1bU))));
    }
    if ((0x0000001cU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1cU))));
    }
    if ((0x0000001dU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1dU))));
    }
    if ((0x0000001eU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1eU))));
    }
    if ((0x0000001fU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1fU))));
    }
    if ((0x00000020U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x20U))));
    }
    if ((0x00000021U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x21U))));
    }
    if ((0x00000022U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x22U))));
    }
    if ((0x00000023U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x23U))));
    }
    if ((0x00000024U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x24U))));
    }
    if ((0x00000025U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x25U))));
    }
    if ((0x00000026U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x26U))));
    }
    if ((0x00000027U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x27U))));
    }
    if ((0x00000028U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x28U))));
    }
    if ((0x00000029U < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x29U))));
    }
    if ((0x0000002aU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x2aU))));
    }
    if ((0x0000002bU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x2bU))));
    }
    if ((0x0000002cU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x2cU))));
    }
    if ((0x0000002dU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x2dU))));
    }
    if ((0x0000002eU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x2eU))));
    }
    if ((0x0000002fU < ((0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                         >> 0x00000017U) 
                                        - (IData)(0x29U))) 
                        - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
               | (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                  >> 0x0000002fU));
    }
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__shifted0 
        = (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
           >> (0x0000003fU & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                               >> 0x00000017U) - (IData)(0x29U))));
    __VdfgRegularize_h6e95ff9d_0_6 = (0x000001ffU & 
                                      (((0x000000ffU 
                                         & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_scale_q 
                                            >> 0x00000017U)) 
                                        + (0x000000ffU 
                                           & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                              >> 0x00000017U))) 
                                       - (IData)(0x007fU)));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_offset_w 
        = (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
           + vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_offset_w);
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_base_w 
        = ((3ULL * ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_q)) 
                    * vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)) 
           + (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__weight_addr_q)));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_mul_bad 
        = (1U & (IData)(((((0U != (0x807fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__input_scale_q)) 
                           | (0U != (0x807fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_scale_q))) 
                          | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7) 
                             >> 8U)) | ((((0U == (0x000000ffU 
                                                  & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__input_scale_q 
                                                     >> 0x00000017U))) 
                                          | (0xffU 
                                             == (0x000000ffU 
                                                 & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__input_scale_q 
                                                    >> 0x00000017U)))) 
                                         | (0U == (0x000000ffU 
                                                   & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_scale_q 
                                                      >> 0x00000017U)))) 
                                        | (0xffU == 
                                           (0x000000ffU 
                                            & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_scale_q 
                                               >> 0x00000017U)))))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_mul_bad 
        = (1U & (IData)(((((0U != (0x807fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__input_scale_q)) 
                           | (0U != (0x807fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_scale_q))) 
                          | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8) 
                             >> 8U)) | ((((0U == (0x000000ffU 
                                                  & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__input_scale_q 
                                                     >> 0x00000017U))) 
                                          | (0xffU 
                                             == (0x000000ffU 
                                                 & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__input_scale_q 
                                                    >> 0x00000017U)))) 
                                         | (0U == (0x000000ffU 
                                                   & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_scale_q 
                                                      >> 0x00000017U)))) 
                                        | (0xffU == 
                                           (0x000000ffU 
                                            & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_scale_q 
                                               >> 0x00000017U)))))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_mul_0_bad 
        = (1U & (IData)(((((0U != (0x807fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q)) 
                           | (0U != (0x807fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_scale_q))) 
                          | ((IData)(__VdfgRegularize_h6e95ff9d_0_6) 
                             >> 8U)) | ((((0U == (0x000000ffU 
                                                  & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                                     >> 0x00000017U))) 
                                          | (0xffU 
                                             == (0x000000ffU 
                                                 & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                                    >> 0x00000017U)))) 
                                         | (0U == (0x000000ffU 
                                                   & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_scale_q 
                                                      >> 0x00000017U)))) 
                                        | (0xffU == 
                                           (0x000000ffU 
                                            & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_scale_q 
                                               >> 0x00000017U)))))));
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_0_w 
        = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_mul_0_bad)
            ? 0x7fc00000U : (0x7f800000U & ((IData)(__VdfgRegularize_h6e95ff9d_0_6) 
                                            << 0x00000017U)));
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea 
        = (0x000000ffU & (p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_0_w 
                          >> 0x17U));
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb 
        = (0x000000ffU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_weight_q 
                          >> 0x17U));
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum = 0U;
    if ((IData)((((0U == vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_weight_q) 
                  & (0U == (0x807fffffU & p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_0_w))) 
                 & ((0U != (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea)) 
                    & (0xffU != (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea)))))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_mul_bad = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_w = 0U;
    } else {
        p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum 
            = (0x000001ffU & (((IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea) 
                               + (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb)) 
                              - (IData)(0x007fU)));
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_mul_bad 
            = (IData)(((((0U != (0x007fffffU & p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_0_w)) 
                         | (vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_weight_q 
                            >> 0x0000001fU)) | ((IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum) 
                                                >> 8U)) 
                       | ((((0U == (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea)) 
                            | (0xffU == (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea))) 
                           | (0U == (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb))) 
                          | (0xffU == (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb)))));
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_w 
            = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_mul_bad)
                ? 0x7fc00000U : ((0x7f800000U & ((IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum) 
                                                 << 0x00000017U)) 
                                 | (0x007fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__route_weight_q)));
    }
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent 
        = (0x000000ffU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_w 
                          >> 0x17U));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__bad_fmt 
        = (1U & (IData)(((0U != (0x807fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_w)) 
                         | ((0U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent)) 
                            | (0xffU == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent))))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sign 
        = (p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i 
           >> 0x1fU);
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
        = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sign)
            ? ((IData)(1U) + (~ p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i))
            : p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i);
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__nonzero 
        = (0U != p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude);
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0U;
    if ((1U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0U;
    }
    if ((2U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 1U;
    }
    if ((4U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 2U;
    }
    if ((8U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 3U;
    }
    if ((0x00000010U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 4U;
    }
    if ((0x00000020U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 5U;
    }
    if ((0x00000040U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 6U;
    }
    if ((0x00000080U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 7U;
    }
    if ((0x00000100U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 8U;
    }
    if ((0x00000200U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 9U;
    }
    if ((0x00000400U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x0aU;
    }
    if ((0x00000800U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x0bU;
    }
    if ((0x00001000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x0cU;
    }
    if ((0x00002000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x0dU;
    }
    if ((0x00004000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x0eU;
    }
    if ((0x00008000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x0fU;
    }
    if ((0x00010000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x10U;
    }
    if ((0x00020000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x11U;
    }
    if ((0x00040000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x12U;
    }
    if ((0x00080000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x13U;
    }
    if ((0x00100000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x14U;
    }
    if ((0x00200000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x15U;
    }
    if ((0x00400000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x16U;
    }
    if ((0x00800000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x17U;
    }
    if ((0x01000000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x18U;
    }
    if ((0x02000000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x19U;
    }
    if ((0x04000000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1aU;
    }
    if ((0x08000000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1bU;
    }
    if ((0x10000000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1cU;
    }
    if ((0x20000000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1dU;
    }
    if ((0x40000000U & p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1eU;
    }
    if ((p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
         >> 0x1fU)) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1fU;
    }
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa = 0U;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__guard = 0U;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky = 0U;
    if (((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__bad_fmt)) 
         & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__nonzero))) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa 
            = ((7U <= (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos))
                ? (0x000000ffU & VL_SHIFTR_III(8,32,6, p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude, 
                                               (0x0000003fU 
                                                & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                                   - (IData)(7U)))))
                : (0x000000ffU & VL_SHIFTL_III(8,32,6, p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude, 
                                               (0x0000003fU 
                                                & ((IData)(7U) 
                                                   - (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos))))));
        if ((7U < (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos))) {
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__guard 
                = (1U & (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                         >> (0x0000001fU & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                            - (IData)(8U)))));
            if ((0U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude));
            }
            if ((1U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 1U)));
            }
            if ((2U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 2U)));
            }
            if ((3U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 3U)));
            }
            if ((4U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 4U)));
            }
            if ((5U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 5U)));
            }
            if ((6U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 6U)));
            }
            if ((7U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 7U)));
            }
            if ((8U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 8U)));
            }
            if ((9U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 9U)));
            }
            if ((0x0000000aU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x0aU)));
            }
            if ((0x0000000bU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x0bU)));
            }
            if ((0x0000000cU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x0cU)));
            }
            if ((0x0000000dU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x0dU)));
            }
            if ((0x0000000eU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x0eU)));
            }
            if ((0x0000000fU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x0fU)));
            }
            if ((0x00000010U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x10U)));
            }
            if ((0x00000011U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x11U)));
            }
            if ((0x00000012U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x12U)));
            }
            if ((0x00000013U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x13U)));
            }
            if ((0x00000014U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x14U)));
            }
            if ((0x00000015U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x15U)));
            }
            if ((0x00000016U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x16U)));
            }
            if ((0x00000017U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x17U)));
            }
            if ((0x00000018U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x18U)));
            }
            if ((0x00000019U < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x19U)));
            }
            if ((0x0000001aU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x1aU)));
            }
            if ((0x0000001bU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x1bU)));
            }
            if ((0x0000001cU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x1cU)));
            }
            if ((0x0000001dU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x1dU)));
            }
            if ((0x0000001eU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x1eU)));
            }
            if ((0x0000001fU < ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                       | (p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                          >> 0x0000001fU));
            }
        }
    }
}

void Vp3_dma_operator_b0_pow2___024root___nba_sequent__TOP__1(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___nba_sequent__TOP__1\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    QData/*47:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__extended_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__extended_w = 0;
    QData/*47:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w = 0;
    QData/*47:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w = 0;
    QData/*47:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w = 0;
    CData/*5:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w = 0;
    QData/*47:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__extended_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__extended_w = 0;
    QData/*47:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w = 0;
    QData/*47:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w = 0;
    QData/*47:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w = 0;
    CData/*5:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w = 0;
    // Body
    if (vlSelfRef.rst_ni) {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q 
            = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_w;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q 
            = (0x000001ffU & ((0x000000ffU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_combined_w 
                                              >> 0x00000017U)) 
                              - (IData)(0x0074U)));
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q 
            = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q 
            = (0x000001ffU & ((0x000000ffU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_combined_w 
                                              >> 0x00000017U)) 
                              - (IData)(0x0074U)));
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_w 
            = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_q)
                ? (0x0000ffffU & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_q)
                                   ? ((0x0000000000008000ULL 
                                       <= vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w)
                                       ? 0x8000U : 
                                      (- (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w)))
                                   : ((0x0000000000007fffULL 
                                       <= vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w)
                                       ? 0x7fffU : (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w))))
                : 0U);
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q11_w 
            = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_q)
                ? (0x0000ffffU & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_q)
                                   ? ((0x0000000000008000ULL 
                                       <= vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w)
                                       ? 0x8000U : 
                                      (- (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w)))
                                   : ((0x0000000000007fffULL 
                                       <= vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w)
                                       ? 0x7fffU : (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w))))
                : 0U);
    } else {
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_w = 0U;
        vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q11_w = 0U;
    }
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_w));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_w));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q_out_valid 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__valid_q));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q_out_valid 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__valid_q));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__valid_q 
        = ((IData)(vlSelfRef.rst_ni) && (2U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q)));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__valid_q 
        = ((IData)(vlSelfRef.rst_ni) && (2U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q)));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_w));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_w));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_w));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_w));
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__extended_w = 0ULL;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w = 0ULL;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w = 0ULL;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w = 0ULL;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w = 0ULL;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w = 0U;
    if (((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_q)) 
         & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_q))) {
        if (VL_LTES_III(9, 0x001cU, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q))) {
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w = 0x0000ffffffffffffULL;
        } else if (VL_LTES_III(9, 0U, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q))) {
            p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__extended_w 
                = (0x0000ffffffffffffULL & ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q)) 
                                            << (0x0000001fU 
                                                & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q))));
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w 
                = p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__extended_w;
        } else if (VL_LTS_III(9, 0x01dfU, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q))) {
            p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w 
                = (0x0000003fU & (- (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q)));
            p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w 
                = ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q)) 
                   >> (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w));
            p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w 
                = ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q)) 
                   & ((1ULL << (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w)) 
                      - 1ULL));
            p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w 
                = (0x0000ffffffffffffULL & (1ULL << 
                                            (0x0000003fU 
                                             & ((IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w) 
                                                - (IData)(1U)))));
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w 
                = p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w;
            if (((p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w 
                  > p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w) 
                 | ((p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w 
                     == p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w) 
                    & (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w 
                    = (0x0000ffffffffffffULL & (1ULL 
                                                + p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w));
            }
        }
    }
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__extended_w = 0ULL;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w = 0ULL;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w = 0ULL;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w = 0ULL;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w = 0ULL;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w = 0U;
    if (((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_q)) 
         & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_q))) {
        if (VL_LTES_III(9, 0x001cU, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q))) {
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w = 0x0000ffffffffffffULL;
        } else if (VL_LTES_III(9, 0U, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q))) {
            p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__extended_w 
                = (0x0000ffffffffffffULL & ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q)) 
                                            << (0x0000001fU 
                                                & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q))));
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w 
                = p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__extended_w;
        } else if (VL_LTS_III(9, 0x01dfU, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q))) {
            p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w 
                = (0x0000003fU & (- (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q)));
            p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w 
                = ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q)) 
                   >> (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w));
            p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w 
                = ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q)) 
                   & ((1ULL << (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w)) 
                      - 1ULL));
            p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w 
                = (0x0000ffffffffffffULL & (1ULL << 
                                            (0x0000003fU 
                                             & ((IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w) 
                                                - (IData)(1U)))));
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w 
                = p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w;
            if (((p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w 
                  > p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w) 
                 | ((p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w 
                     == p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w) 
                    & (IData)(p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w)))) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w 
                    = (0x0000ffffffffffffULL & (1ULL 
                                                + p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w));
            }
        }
    }
}

void Vp3_dma_operator_b0_pow2___024root___eval_nba(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___eval_nba\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vp3_dma_operator_b0_pow2___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vp3_dma_operator_b0_pow2___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__2
            CData/*0:0*/ __Vinline_0__nba_sequent__TOP__2___VdfgRegularize_h6e95ff9d_0_3;
            __Vinline_0__nba_sequent__TOP__2___VdfgRegularize_h6e95ff9d_0_3 = 0;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_combined_w 
                = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_mul_bad)
                    ? 0x7fc00000U : (0x7f800000U & 
                                     ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7) 
                                      << 0x00000017U)));
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_combined_w 
                = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_mul_bad)
                    ? 0x7fc00000U : (0x7f800000U & 
                                     ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8) 
                                      << 0x00000017U)));
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q 
                = vlSelfRef.__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q;
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_w 
                = (0U == vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i);
            if (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_w) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w = 0U;
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_w = 0U;
            } else if ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i 
                        >> 0x1fU)) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_w = 1U;
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w 
                    = ((IData)(1U) + (~ vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i));
            } else {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_w = 0U;
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w 
                    = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i;
            }
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_w 
                = (0U == vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i);
            if (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_w) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_w = 0U;
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_w = 0U;
            } else if ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i 
                        >> 0x1fU)) {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_w = 1U;
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_w 
                    = ((IData)(1U) + (~ vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i));
            } else {
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_w = 0U;
                vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_w 
                    = vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i;
            }
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_w 
                = (IData)(((0U == (0x807fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_combined_w)) 
                           & ((0U != (0x000000ffU & 
                                      (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_combined_w 
                                       >> 0x00000017U))) 
                              & (0xffU != (0x000000ffU 
                                           & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_combined_w 
                                              >> 0x00000017U))))));
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_w 
                = (IData)(((0U == (0x807fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_combined_w)) 
                           & ((0U != (0x000000ffU & 
                                      (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_combined_w 
                                       >> 0x00000017U))) 
                              & (0xffU != (0x000000ffU 
                                           & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_combined_w 
                                              >> 0x00000017U))))));
            __Vinline_0__nba_sequent__TOP__2___VdfgRegularize_h6e95ff9d_0_3 
                = ((1U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q)) 
                   | (8U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q)));
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_hidden 
                = ((1U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))
                    ? (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q)
                    : (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q));
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_valid 
                = ((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__waiting_q)) 
                   & __Vinline_0__nba_sequent__TOP__2___VdfgRegularize_h6e95ff9d_0_3);
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_rsp_ready 
                = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__waiting_q) 
                   & __Vinline_0__nba_sequent__TOP__2___VdfgRegularize_h6e95ff9d_0_3);
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__activation_request_offset_w 
                = ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_hidden)) 
                   + ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__absolute_row_q)) 
                      * (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q))));
            vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_request_offset_w 
                = ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
                    << 1U) + ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q)) 
                              + ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_hidden)) 
                                 * (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_q)))));
        }
    }
}

void Vp3_dma_operator_b0_pow2___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_b0_pow2___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vp3_dma_operator_b0_pow2___024root___eval_phase__act(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___eval_phase__act\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((((~ (IData)(vlSelfRef.rst_ni)) 
                                                           & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0)) 
                                                          << 1U) 
                                                         | ((IData)(vlSelfRef.clk_i) 
                                                            & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0))))));
        vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
        vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0 
            = vlSelfRef.rst_ni;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vp3_dma_operator_b0_pow2___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vp3_dma_operator_b0_pow2___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vp3_dma_operator_b0_pow2___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vp3_dma_operator_b0_pow2___024root___eval_phase__nba(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___eval_phase__nba\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vp3_dma_operator_b0_pow2___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vp3_dma_operator_b0_pow2___024root___eval_nba(vlSelf);
        Vp3_dma_operator_b0_pow2___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vp3_dma_operator_b0_pow2___024root___eval(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___eval\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vp3_dma_operator_b0_pow2___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("rtl10ns/p3_dma_operator_b0_pow2.sv", 16, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vp3_dma_operator_b0_pow2___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("rtl10ns/p3_dma_operator_b0_pow2.sv", 16, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactPhaseResult = Vp3_dma_operator_b0_pow2___024root___eval_phase__act(vlSelf);
        } while (vlSelfRef.__VactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vp3_dma_operator_b0_pow2___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vp3_dma_operator_b0_pow2___024root___eval_debug_assertions(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___eval_debug_assertions\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk_i & 0xfeU)))) {
        Verilated::overWidthError("clk_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.rst_ni & 0xfeU)))) {
        Verilated::overWidthError("rst_ni");
    }
    if (VL_UNLIKELY(((vlSelfRef.cmd_valid_i & 0xfeU)))) {
        Verilated::overWidthError("cmd_valid_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.dma_req_ready_i & 0xfeU)))) {
        Verilated::overWidthError("dma_req_ready_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.dma_rsp_valid_i & 0xfeU)))) {
        Verilated::overWidthError("dma_rsp_valid_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.dma_rsp_error_i & 0xfeU)))) {
        Verilated::overWidthError("dma_rsp_error_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.rsp_ready_i & 0xfeU)))) {
        Verilated::overWidthError("rsp_ready_i");
    }
}
#endif  // VL_DEBUG
