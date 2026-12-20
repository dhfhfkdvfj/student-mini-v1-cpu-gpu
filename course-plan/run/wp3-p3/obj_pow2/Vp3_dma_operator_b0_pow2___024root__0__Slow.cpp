// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vp3_dma_operator_b0_pow2.h for the primary calling header

#include "Vp3_dma_operator_b0_pow2__pch.h"

VL_ATTR_COLD void Vp3_dma_operator_b0_pow2___024root___eval_static(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___eval_static\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0 = vlSelfRef.rst_ni;
}

VL_ATTR_COLD void Vp3_dma_operator_b0_pow2___024root___eval_initial(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___eval_initial\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_initial__TOP
        VL_READMEM_N(true, 16, 2049, 0, "shared/rtl/silu_q11_q6.mem"s
                     ,  &(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_silu__DOT__rom)
                     , 0, ~0ULL);
    }
}

VL_ATTR_COLD void Vp3_dma_operator_b0_pow2___024root___eval_final(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___eval_final\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_b0_pow2___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vp3_dma_operator_b0_pow2___024root___eval_phase__stl(Vp3_dma_operator_b0_pow2___024root* vlSelf);

VL_ATTR_COLD void Vp3_dma_operator_b0_pow2___024root___eval_settle(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___eval_settle\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vp3_dma_operator_b0_pow2___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("rtl10ns/p3_dma_operator_b0_pow2.sv", 16, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vp3_dma_operator_b0_pow2___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vp3_dma_operator_b0_pow2___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_b0_pow2___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vp3_dma_operator_b0_pow2___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vp3_dma_operator_b0_pow2___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vp3_dma_operator_b0_pow2___024root___stl_sequent__TOP__0(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___stl_sequent__TOP__0\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_0_w;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_0_w = 0;
    IData/*31:0*/ p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i;
    p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i = 0;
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
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    SData/*8:0*/ __VdfgRegularize_h6e95ff9d_0_6;
    __VdfgRegularize_h6e95ff9d_0_6 = 0;
    SData/*11:0*/ __VdfgRegularize_h6e95ff9d_0_12;
    __VdfgRegularize_h6e95ff9d_0_12 = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    vlSelfRef.dma_req_valid_o = 0U;
    vlSelfRef.dma_rsp_ready_o = 0U;
    vlSelfRef.dma_req_write_o = 0U;
    vlSelfRef.cmd_ready_o = (0U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q));
    vlSelfRef.rsp_valid_o = (0x16U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__state_q));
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
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_pipe_product_w 
        = (0x0000ffffU & VL_MULS_III(16, (0x0000ffffU 
                                          & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_operand_q))), 
                                     (0x0000ffffU & 
                                      VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_weight_q)))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus 
        = (0x000001ffU & ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__round_up_q) 
                          + (0x000000ffU & (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q))));
    vlSelfRef.dma_req_wstrb_o = 0U;
    vlSelfRef.dma_req_wdata_o[0U] = 0U;
    vlSelfRef.dma_req_wdata_o[1U] = 0U;
    vlSelfRef.dma_req_wdata_o[2U] = 0U;
    vlSelfRef.dma_req_wdata_o[3U] = 0U;
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_offset_w 
        = ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__req_hidden_q)) 
           + ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__req_intermediate_q)) 
              * (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i 
        = (((- (IData)((1U & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q 
                              >> 0x00000015U)))) << 0x00000016U) 
           | vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q);
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i 
        = (((- (IData)((1U & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q 
                              >> 0x00000015U)))) << 0x00000016U) 
           | vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q);
    __VdfgRegularize_h6e95ff9d_0_3 = ((1U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q)) 
                                      | (8U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q)));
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
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q22_w 
        = (((QData)((IData)((0x0000ffffU & (- (IData)(
                                                      (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q 
                                                       >> 0x0000001fU)))))) 
            << 0x00000020U) | (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q)));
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
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_hidden 
        = ((1U == (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q))
            ? (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q)
            : (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q));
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
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 = ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_q)) 
                                                * (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q)));
    p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i 
        = (((- (IData)((1U & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q 
                              >> 0x00000015U)))) << 0x00000016U) 
           | vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q);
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
    __VdfgRegularize_h6e95ff9d_0_6 = (0x000001ffU & 
                                      (((0x000000ffU 
                                         & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_scale_q 
                                            >> 0x00000017U)) 
                                        + (0x000000ffU 
                                           & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_scale_q 
                                              >> 0x00000017U))) 
                                       - (IData)(0x007fU)));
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
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_valid 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__waiting_q)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_rsp_ready 
        = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__waiting_q) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_3));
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
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
        = (0x0000ffffffffffffULL & ((vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q 
                                     >> 0x0000001fU)
                                     ? (1ULL + (~ vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q22_w))
                                     : vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q22_w));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__activation_request_offset_w 
        = ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_hidden)) 
           + ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__absolute_row_q)) 
              * (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__hidden_q))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__up_offset_w 
        = (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
           + vlSelfRef.p3_dma_operator_b0_pow2__DOT__gate_offset_w);
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_base_w 
        = ((3ULL * ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__expert_q)) 
                    * vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0)) 
           + (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__weight_addr_q)));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__down_request_offset_w 
        = ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_0 
            << 1U) + ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q)) 
                      + ((QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__core_data_req_hidden)) 
                         * (QData)((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__intermediate_q)))));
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
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_combined_w 
        = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_mul_bad)
            ? 0x7fc00000U : (0x7f800000U & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7) 
                                            << 0x00000017U)));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_combined_w 
        = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_mul_bad)
            ? 0x7fc00000U : (0x7f800000U & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8) 
                                            << 0x00000017U)));
    p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_0_w 
        = ((IData)(vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_mul_0_bad)
            ? 0x7fc00000U : (0x7f800000U & ((IData)(__VdfgRegularize_h6e95ff9d_0_6) 
                                            << 0x00000017U)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_11 = (0x00000fffU 
                                                 & ((VL_LTS_III(12, 0x0400U, (IData)(__VdfgRegularize_h6e95ff9d_0_2))
                                                      ? 0x0800U
                                                      : 
                                                     ((IData)(0x0400U) 
                                                      + (IData)(__VdfgRegularize_h6e95ff9d_0_2))) 
                                                    & (- (IData)(
                                                                 VL_LTES_III(12, 0x0c00U, (IData)(__VdfgRegularize_h6e95ff9d_0_2))))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_w 
        = (IData)(((0U == (0x807fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_combined_w)) 
                   & ((0U != (0x000000ffU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_combined_w 
                                             >> 0x00000017U))) 
                      & (0xffU != (0x000000ffU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_combined_w 
                                                  >> 0x00000017U))))));
    vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_w 
        = (IData)(((0U == (0x807fffffU & vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_combined_w)) 
                   & ((0U != (0x000000ffU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_combined_w 
                                             >> 0x00000017U))) 
                      & (0xffU != (0x000000ffU & (vlSelfRef.p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_combined_w 
                                                  >> 0x00000017U))))));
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

VL_ATTR_COLD bool Vp3_dma_operator_b0_pow2___024root___eval_phase__stl(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___eval_phase__stl\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
        Vp3_dma_operator_b0_pow2___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vp3_dma_operator_b0_pow2___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vp3_dma_operator_b0_pow2___024root___stl_sequent__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

bool Vp3_dma_operator_b0_pow2___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_b0_pow2___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vp3_dma_operator_b0_pow2___024root___trigger_anySet__act(triggers))))) {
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

VL_ATTR_COLD void Vp3_dma_operator_b0_pow2___024root___ctor_var_reset(Vp3_dma_operator_b0_pow2___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_b0_pow2___024root___ctor_var_reset\n"); );
    Vp3_dma_operator_b0_pow2__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
    vlSelf->p3_dma_operator_b0_pow2__DOT__state_q = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11393998157736291255ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__tile_count_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16140425925946709079ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__total_rows_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4478562904865126395ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__hidden_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7275666787608320034ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__intermediate_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14020843591920628300ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__experts_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2232719171589219274ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__q_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1391402750388268531ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__tile_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9720811677304082248ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__route_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17188890300298123036ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__weight_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12619962814058301003ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__scale_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11309732971749365603ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__output_addr_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12319270904186470782ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__tile_index_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4987199967858878527ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__row_in_tile_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6402124887483001959ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__row_count_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15771839533575415204ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__expert_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5763205750478253276ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__absolute_row_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8456005331036434520ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__previous_expert_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16847745984836858116ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__previous_expert_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5646737409511559976ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__input_scale_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11952745821979794617ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__gate_scale_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1234649083969507491ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__up_scale_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14405958227044028695ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__intermediate_scale_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 489550550867912678ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__down_scale_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1314410284721466566ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__route_weight_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2630182136344020831ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__data_address_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7239676434460836298ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__data_lane_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14146375468376421197ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__activation_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8245025005864778011ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__gate_weight_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14028959689515690823ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__up_weight_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10235351825045960018ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__down_weight_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1452143155244914584ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__req_hidden_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1856894262608964957ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__req_intermediate_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3169495259475983770ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__output_index_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14684883017367167645ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__output_bf16_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4369565531344642364ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__status_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3418674538086373510ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__cycles_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 14033220860173964274ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__result_cycles_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 16991056455431323931ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__core_data_req_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17091059295323757909ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__core_data_req_hidden = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14874842969157442676ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__core_data_rsp_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16637201839857321487ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__core_output_bf16 = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13776352145911418951ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__expert_base_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 12923694351188718392ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__gate_offset_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 13649680647263612475ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__up_offset_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 195981572357047155ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__activation_request_offset_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 1673541718367688246ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__down_request_offset_w = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 17322755825557845807ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17869902648693322887ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9763180132424244403ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_count_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8205978553411851369ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__hidden_index_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12268006021271343008ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_index_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 10921309241699153430ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_index_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 855766209472064291ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__waiting_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5021753476376298852ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_acc_q = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 4455363103647773386ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_acc_q = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 6156756187949739272ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_acc_q = VL_SCOPED_RAND_RESET_I(22, __VscopeHash, 13024839836611962494ull);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 607086116875739757ull);
    }
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__status_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7577085713615147347ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__cycles_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 1381407363677946431ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__result_cycles_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 5427590936893629084ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_product_w = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2470408534272530717ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_product_w = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 12710234334023890532ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_operand_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15204694473607113852ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_weight_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6696359303821427614ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__down_pipe_product_w = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13143539454996343303ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_combined_w = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9593339754925295599ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_combined_w = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3679014579811632801ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_mul_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14133841536924857994ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_mul_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11469443551771291191ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_w = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11555806142880847872ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q11_w = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 5993927052524560067ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q_out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2627263714785027559ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q_out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1121181432644777364ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__requant_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14205637891806000814ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__intermediate_i8_w = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1011870678159391413ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i = 0;
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i = 0;
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__gate_q11_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17035824094052936468ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__up_q11_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2593141182710757051ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__silu_q11_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1995739930988188718ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12166638936194609633ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__activated_q22_w = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 8147439022065954514ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__requant_out_valid_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1913319062161091124ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_scale_w = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14222549466072154762ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_mul_0_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14721293896986256570ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_mul_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15126403440763147485ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__bf16_out_bad_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3841208898681697323ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__output_bf16_final_w = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9399530081528157046ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_w = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9999424068861840743ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17130311201353943779ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13200741242686504741ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7068571230248548324ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2666995466390474438ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 12494912843819222246ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16123935191073175932ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 992789739068937745ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13294164621270484319ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6507046012547048366ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 1648661784567561828ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7485006695754033390ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5186645993808297667ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1980833985245438532ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_w = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10564315254065199492ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4316180329113031482ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 12533287574343861782ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7700694262253465586ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18361419114016117532ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8111772684091968880ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4751800768291027821ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 9917194310999334054ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16658644198176848940ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__nonzero = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6235788687050197340ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 1650400249022002303ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 16809916413480997421ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__guard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13031314450669995688ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2688737611161409000ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5629867755279659952ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__bad_fmt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8779054404240758732ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4308357895448805606ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13743913263941552244ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_bad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4498525301356072749ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_nonzero = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2709433548350699159ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_guard = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9398375590888431782ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sticky = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2203179800660842569ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_exponent = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2543850085450791572ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_pos = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 12322748498796497164ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_mantissa = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 15010867506156384835ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__v1_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7732636618603269672ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 4158008222504529461ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__round_up_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8511542319038918795ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__negative_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2998420521621176121ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__invalid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15506066742616633658ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 10878629866912218386ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__shifted0 = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 9131542313113038264ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5896479837903376508ull);
    vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 541305981061091633ull);
    for (int __Vi0 = 0; __Vi0 < 2049; ++__Vi0) {
        vlSelf->p3_dma_operator_b0_pow2__DOT__u_core__DOT__u_silu__DOT__rom[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 3549213017596954272ull);
    }
    vlSelf->__VdfgRegularize_h6e95ff9d_0_0 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_7 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_8 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_11 = 0;
    vlSelf->__Vdly__p3_dma_operator_b0_pow2__DOT__u_core__DOT__state_q = 0;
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
