// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vp3_dma_operator_actcache.h for the primary calling header

#include "Vp3_dma_operator_actcache__pch.h"
#include "Vp3_dma_operator_actcache___024root.h"

void Vp3_dma_operator_actcache___024root___eval_act(Vp3_dma_operator_actcache___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vp3_dma_operator_actcache___024root___nba_sequent__TOP__0(Vp3_dma_operator_actcache___024root* vlSelf);
void Vp3_dma_operator_actcache___024root___nba_sequent__TOP__1(Vp3_dma_operator_actcache___024root* vlSelf);
void Vp3_dma_operator_actcache___024root___nba_sequent__TOP__2(Vp3_dma_operator_actcache___024root* vlSelf);

void Vp3_dma_operator_actcache___024root___eval_nba(Vp3_dma_operator_actcache___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vp3_dma_operator_actcache___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vp3_dma_operator_actcache___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vp3_dma_operator_actcache___024root___nba_sequent__TOP__2(vlSelf);
    }
}

VL_INLINE_OPT void Vp3_dma_operator_actcache___024root___nba_sequent__TOP__0(Vp3_dma_operator_actcache___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_product_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_product_w = 0;
    SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_product_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_product_w = 0;
    IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_scale_0_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_scale_0_w = 0;
    IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i = 0;
    CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__ea;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__ea = 0;
    CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__eb;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__eb = 0;
    SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__e_sum;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__e_sum = 0;
    CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__ea;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__ea = 0;
    CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__eb;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__eb = 0;
    SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__e_sum;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__e_sum = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__negative;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__negative = 0;
    SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__magnitude;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__magnitude = 0;
    SData/*10:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__quotient;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__quotient = 0;
    CData/*4:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__remainder;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__remainder = 0;
    SData/*10:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__rounded_magnitude;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__rounded_magnitude = 0;
    SData/*11:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__index_q6;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__index_q6 = 0;
    SData/*11:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__address;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__address = 0;
    CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__ea;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__ea = 0;
    CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__eb;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__eb = 0;
    SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__e_sum;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__e_sum = 0;
    CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea = 0;
    CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb = 0;
    SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum = 0;
    IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude = 0;
    SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2 = 0;
    SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out = 0;
    QData/*63:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__cycles_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__cycles_q = 0;
    CData/*4:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0;
    VlWide<4>/*127:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q;
    VL_ZERO_W(128, __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q);
    VlWide<4>/*127:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q;
    VL_ZERO_W(128, __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q);
    VlWide<4>/*127:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q;
    VL_ZERO_W(128, __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q);
    IData/*31:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__data_address_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__data_address_q = 0;
    CData/*3:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__data_lane_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__data_lane_q = 0;
    VlWide<4>/*127:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q;
    VL_ZERO_W(128, __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q);
    SData/*15:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__absolute_row_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__absolute_row_q = 0;
    IData/*31:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_index_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_index_q = 0;
    IData/*31:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q = 0;
    QData/*63:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q = 0;
    QData/*63:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q = 0;
    SData/*15:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q = 0;
    SData/*15:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q = 0;
    IData/*21:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q = 0;
    SData/*15:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__core_output_bf16;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__core_output_bf16 = 0;
    CData/*7:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q = 0;
    SData/*15:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q = 0;
    CData/*7:0*/ __VdlyVal__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0;
    __VdlyVal__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0 = 0;
    CData/*5:0*/ __VdlyDim0__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0;
    __VdlyDim0__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0;
    __VdlySet__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v1;
    __VdlySet__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v1 = 0;
    VlWide<4>/*127:0*/ __Vtemp_7;
    // Body
    __Vdly__p3_dma_operator_actcache_pow2__DOT__cycles_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[0U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[0U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[1U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[1U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[2U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[2U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[3U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[3U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[0U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[0U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[1U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[1U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[2U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[2U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[3U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[3U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[0U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[0U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[1U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[1U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[2U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[2U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[3U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[3U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__data_lane_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[0U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[0U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[1U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[1U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[2U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[2U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[3U] 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[3U];
    __Vdly__p3_dma_operator_actcache_pow2__DOT__absolute_row_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_index_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__data_address_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__core_output_bf16 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_bf16;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q;
    __VdlySet__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0 = 0U;
    __VdlySet__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v1 = 0U;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q;
    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q;
    vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__round_up_q 
        = ((IData)(vlSelfRef.rst_ni) && ((0U != (0x3fU 
                                                 & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                                                     >> 0x17U) 
                                                    - (IData)(0x29U)))) 
                                         & (((0x2fU 
                                              >= (0x3fU 
                                                  & (((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                                                       >> 0x17U) 
                                                      - (IData)(0x29U)) 
                                                     - (IData)(1U)))) 
                                             && (1U 
                                                 & (IData)(
                                                           (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                                            >> 
                                                            (0x3fU 
                                                             & (((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                                                                  >> 0x17U) 
                                                                 - (IData)(0x29U)) 
                                                                - (IData)(1U))))))) 
                                            & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                                               | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__shifted0)))));
    if (vlSelfRef.rst_ni) {
        if ((0xaU == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_nonzero 
                = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__nonzero;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_guard 
                = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__guard;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign 
                = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sign;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_bad 
                = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__bad_fmt;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sticky 
                = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_exponent 
                = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_pos 
                = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_mantissa 
                = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa;
        }
        if (((0U != (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q)) 
             & (0xdU != (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q)))) {
            __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q 
                = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q);
        }
        if ((8U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
            if ((4U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                    vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 0U;
                } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                    if ((0xbU == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                        vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 0U;
                    }
                } else if (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_valid) 
                            & (0xbU == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
                    if (((0U != (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q)) 
                         | ((0xffffU & ((IData)(1U) 
                                        + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q))) 
                            == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_q)))) {
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q 
                            = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q);
                        vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 0xdU;
                    } else {
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q 
                            = (0xffffU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q)));
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q = 0U;
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q = 0U;
                        vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 8U;
                    }
                }
            } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                    if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_valid) {
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__core_output_bf16 
                            = ((0U == vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q)
                                ? 0U : (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_bf16_final_w));
                        if (((0U != vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q) 
                             & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__bf16_out_bad_w))) {
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q = 4U;
                        }
                        vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 0xcU;
                    }
                } else {
                    vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 0xbU;
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q 
                    = (0x3fffffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q 
                                    + ((0x3f0000U & 
                                        ((- (IData)(
                                                    (1U 
                                                     & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_pipe_product_w) 
                                                        >> 0xfU)))) 
                                         << 0x10U)) 
                                       | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_pipe_product_w))));
                if (((0xffffU & ((IData)(1U) + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q))) 
                     == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_count_q))) {
                    vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 0xaU;
                } else {
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q 
                        = (0xffffU & ((IData)(1U) + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q)));
                    vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 8U;
                }
            } else {
                if (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_valid) 
                     & (0xbU == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__waiting_q = 1U;
                }
                if (((0x14U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_rsp_ready))) {
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__waiting_q = 0U;
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_operand_q 
                        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem
                        [(0x3fU & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q))];
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_weight_q 
                        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q;
                    vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 9U;
                }
            }
        } else if ((4U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
            if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                    if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__requant_out_valid_w) {
                        if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__requant_bad) {
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q = 4U;
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q 
                                = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q);
                            vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 0xdU;
                        } else {
                            __VdlyVal__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0 
                                = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_i8_w;
                            __VdlyDim0__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0 
                                = (0x3fU & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q));
                            __VdlySet__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0 = 1U;
                            if (((0xffffU & ((IData)(1U) 
                                             + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q))) 
                                 == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_count_q))) {
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q = 0U;
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q = 0U;
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q = 0U;
                                vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 8U;
                            } else {
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q 
                                    = (0xffffU & ((IData)(1U) 
                                                  + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q)));
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q = 0U;
                                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_acc_q = 0U;
                                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_acc_q = 0U;
                                vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 1U;
                            }
                        }
                    }
                } else {
                    vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 7U;
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q 
                    = VL_MULS_III(32, VL_EXTENDS_II(32,16, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__silu_q11_q)), 
                                  VL_EXTENDS_II(32,16, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q11_q)));
                vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 6U;
            } else {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__silu_q11_q 
                    = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__silu_q11_w;
                vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 5U;
            }
        } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
            if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                if (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q_out_valid) 
                     & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q_out_valid))) {
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q11_q 
                        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q11_w;
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q11_q 
                        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q11_w;
                    vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 4U;
                }
            } else if ((1U & ((~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_mul_bad)) 
                                  & (IData)(((0U == 
                                              (0x807fffffU 
                                               & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_combined_w)) 
                                             & ((0U 
                                                 != 
                                                 (0xffU 
                                                  & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_combined_w 
                                                     >> 0x17U))) 
                                                & (0xffU 
                                                   != 
                                                   (0xffU 
                                                    & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_combined_w 
                                                       >> 0x17U)))))))) 
                              | (~ ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_mul_bad)) 
                                    & (IData)(((0U 
                                                == 
                                                (0x807fffffU 
                                                 & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_combined_w)) 
                                               & ((0U 
                                                   != 
                                                   (0xffU 
                                                    & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_combined_w 
                                                       >> 0x17U))) 
                                                  & (0xffU 
                                                     != 
                                                     (0xffU 
                                                      & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_combined_w 
                                                         >> 0x17U))))))))))) {
                __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q = 4U;
                __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q 
                    = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q);
                vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 0xdU;
            } else {
                vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 3U;
            }
        } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
            if (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_valid) 
                 & (0xbU == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__waiting_q = 1U;
            }
            if (((0x14U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)) 
                 & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_rsp_ready))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__waiting_q = 0U;
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_acc_q 
                    = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_acc_next_w;
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_acc_q 
                    = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_acc_next_w;
                if (((0xffffU & ((IData)(1U) + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q))) 
                     == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_q))) {
                    vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 2U;
                } else {
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q 
                        = (0xffffU & ((IData)(1U) + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q)));
                }
            }
        } else if ((0xaU == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
            __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_q 
                = (0xffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q);
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_count_q 
                = (0xffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q);
            __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q = 0U;
            __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__waiting_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_acc_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_acc_q = 0U;
            __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q11_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q11_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__silu_q11_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q = 0U;
            __Vdly__p3_dma_operator_actcache_pow2__DOT__core_output_bf16 = 0U;
            __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q = 0U;
            __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q = 0ULL;
            __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q = 0ULL;
            if (((((0U == (0xffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q)) 
                   | (0x100U < (0xffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q))) 
                  | (0U == (0xffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q))) 
                 | (0x40U < (0xffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q)))) {
                __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q = 1U;
                vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 0xdU;
            } else if (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_mul_bad)) 
                        & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_mul_bad)) 
                           & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_mul_0_bad)) 
                              & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_mul_bad)) 
                                 & ((~ (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q 
                                        >> 0x1fU)) 
                                    & (0x3f800000U 
                                       >= vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q))))))) {
                vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 1U;
            } else {
                __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q = 4U;
                vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 0xdU;
            }
        }
    } else {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_nonzero = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_guard = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_bad = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sticky = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_exponent = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_pos = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_mantissa = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q = 0U;
        vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_count_q = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__waiting_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_acc_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_acc_q = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_operand_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_weight_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q11_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q11_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__silu_q11_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__core_output_bf16 = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q = 0ULL;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q = 0ULL;
        __VdlySet__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v1 = 1U;
    }
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q;
    if (__VdlySet__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem[__VdlyDim0__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0] 
            = __VdlyVal__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v0;
    }
    if (__VdlySet__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem__v1) {
        IData/*31:0*/ __Vilp1;
        __Vilp1 = 0U;
        while ((__Vilp1 <= 0x3fU)) {
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem[__Vilp1] = 0U;
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
    }
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_pipe_product_w 
        = (0xffffU & VL_MULS_III(16, (0xffffU & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_operand_q))), 
                                 (0xffffU & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_weight_q)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i 
        = (((- (IData)((1U & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_acc_q 
                              >> 0x15U)))) << 0x16U) 
           | vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_acc_q);
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i 
        = (((- (IData)((1U & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_acc_q 
                              >> 0x15U)))) << 0x16U) 
           | vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_acc_q);
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__negative 
        = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q11_q) 
                 >> 0xfU));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__magnitude 
        = (0xffffU & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__negative)
                       ? ((IData)(1U) + (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q11_q)))
                       : (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q11_q)));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__quotient 
        = (0x7ffU & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__magnitude) 
                     >> 5U));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__remainder 
        = (0x1fU & (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__magnitude));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__rounded_magnitude 
        = (0x7ffU & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__quotient) 
                     + ((0x10U < (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__remainder)) 
                        | ((0x10U == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__remainder)) 
                           & (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__quotient)))));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__index_q6 
        = (0xfffU & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__negative)
                      ? (- (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__rounded_magnitude))
                      : (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__rounded_magnitude)));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__address 
        = (VL_GTS_III(12, 0xc00U, (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__index_q6))
            ? 0U : (VL_LTS_III(12, 0x400U, (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__index_q6))
                     ? 0x800U : (0xfffU & ((IData)(0x400U) 
                                           + (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__index_q6)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__silu_q11_w 
        = ((0x800U >= (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__address))
            ? vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__rom
           [p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__address]
            : 0U);
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i 
        = (((- (IData)((1U & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q 
                              >> 0x15U)))) << 0x16U) 
           | vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q);
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_valid 
        = ((IData)(vlSelfRef.rst_ni) && (0xaU == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__requant_out_valid_w 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__v1_q));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__requant_bad 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__invalid_q));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2 
        = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_mantissa;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out 
        = (0x1ffU & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_exponent) 
                     + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_pos)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__bf16_out_bad_w = 0U;
    if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_valid) {
        if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_bad) {
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__bf16_out_bad_w = 1U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_bf16_final_w 
                = (0x7f7fU | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign) 
                              << 0xfU));
        } else if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_nonzero) {
            if (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_guard) 
                 & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sticky) 
                    | (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2)))) {
                p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2 
                    = (0x1ffU & ((IData)(1U) + (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2)));
            }
            if ((0x100U & (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2))) {
                p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2 
                    = (0x1ffU & VL_SHIFTR_III(9,9,32, (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2), 1U));
                p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out 
                    = (0x1ffU & ((IData)(1U) + (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out)));
            }
            if (((0U >= (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out)) 
                 | (0xffU <= (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__bf16_out_bad_w = 1U;
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_bf16_final_w 
                    = (0x7f7fU | ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign) 
                                  << 0xfU));
            } else {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_bf16_final_w 
                    = (((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign) 
                        << 0xfU) | ((0x7f80U & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out) 
                                                << 7U)) 
                                    | (0x7fU & (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2))));
            }
        } else {
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_bf16_final_w 
                = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign) 
                   << 0xfU);
        }
    } else {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_bf16_final_w = 0U;
    }
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__v1_q 
        = ((IData)(vlSelfRef.rst_ni) && (6U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_i8_w 
        = ((IData)(vlSelfRef.rst_ni) ? ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__invalid_q)
                                         ? 0U : (0xffU 
                                                 & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__negative_q)
                                                     ? 
                                                    ((IData)(
                                                             ((0ULL 
                                                               != 
                                                               (0xffffffffff00ULL 
                                                                & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q)) 
                                                              | (0x80U 
                                                                 <= (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus))))
                                                      ? 0x80U
                                                      : 
                                                     (- (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus)))
                                                     : 
                                                    ((IData)(
                                                             ((0ULL 
                                                               != 
                                                               (0xffffffffff00ULL 
                                                                & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q)) 
                                                              | (0x7fU 
                                                                 < (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus))))
                                                      ? 0x7fU
                                                      : (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus)))))
            : 0U);
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__negative_q 
        = ((IData)(vlSelfRef.rst_ni) && (1U & (IData)(
                                                      (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q22_w 
                                                       >> 0x2fU))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__invalid_q 
        = ((IData)(vlSelfRef.rst_ni) && ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                                          >> 0x1fU) 
                                         | ((((0U == 
                                               (0xffU 
                                                & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                                                   >> 0x17U))) 
                                              | (0xffU 
                                                 == 
                                                 (0xffU 
                                                  & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                                                     >> 0x17U)))) 
                                             | (0x37800000U 
                                                > vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q)) 
                                            | (0x47800000U 
                                               < vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q))));
    if (vlSelfRef.rst_ni) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q 
            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__shifted0;
        vlSelfRef.tile_start_o = 0U;
        vlSelfRef.weight_switch_o = 0U;
        if (((0U != (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)) 
             & (0x17U != (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
            __Vdly__p3_dma_operator_actcache_pow2__DOT__cycles_q 
                = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
        }
        if ((0x10U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
            if ((8U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0U;
            } else if ((4U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                        if (vlSelfRef.rsp_ready_i) {
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0U;
                        }
                    } else if (vlSelfRef.dma_rsp_valid_i) {
                        if (vlSelfRef.dma_rsp_error_i) {
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 5U;
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                                = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                        } else {
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0xbU;
                        }
                    }
                } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    if (vlSelfRef.dma_req_ready_i) {
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x16U;
                    }
                } else if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_rsp_ready) {
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0xbU;
                }
            } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    if (vlSelfRef.dma_rsp_valid_i) {
                        if (vlSelfRef.dma_rsp_error_i) {
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 5U;
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                                = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                        } else {
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[0U] 
                                = vlSelfRef.dma_rsp_rdata_i[0U];
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[1U] 
                                = vlSelfRef.dma_rsp_rdata_i[1U];
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[2U] 
                                = vlSelfRef.dma_rsp_rdata_i[2U];
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[3U] 
                                = vlSelfRef.dma_rsp_rdata_i[3U];
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q 
                                = (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q 
                                   >> 4U);
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_valid_q = 1U;
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q 
                                = (0xffU & (((0U == 
                                              (0x1fU 
                                               & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))
                                              ? 0U : 
                                             (vlSelfRef.dma_rsp_rdata_i[
                                              (((IData)(7U) 
                                                + (0x7fU 
                                                   & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))) 
                                               >> 5U)] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))))) 
                                            | (vlSelfRef.dma_rsp_rdata_i[
                                               (3U 
                                                & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U) 
                                                   >> 5U))] 
                                               >> (0x1fU 
                                                   & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))));
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x14U;
                        }
                    }
                } else if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_hit_w) {
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q 
                        = (0xffU & (((0U == (0x1fU 
                                             & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))
                                      ? 0U : (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[
                                              (((IData)(7U) 
                                                + (0x7fU 
                                                   & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))) 
                                               >> 5U)] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))))) 
                                    | (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[
                                       (3U & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U) 
                                              >> 5U))] 
                                       >> (0x1fU & 
                                           VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))));
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x14U;
                } else if (vlSelfRef.dma_req_ready_i) {
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x13U;
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                if (vlSelfRef.dma_rsp_valid_i) {
                    if (vlSelfRef.dma_rsp_error_i) {
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 5U;
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                            = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                    } else {
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[0U] 
                            = vlSelfRef.dma_rsp_rdata_i[0U];
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[1U] 
                            = vlSelfRef.dma_rsp_rdata_i[1U];
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[2U] 
                            = vlSelfRef.dma_rsp_rdata_i[2U];
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[3U] 
                            = vlSelfRef.dma_rsp_rdata_i[3U];
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q 
                            = (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q 
                               >> 4U);
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_valid_q = 1U;
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_weight_q 
                            = (0xffU & (((0U == (0x1fU 
                                                 & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))
                                          ? 0U : (vlSelfRef.dma_rsp_rdata_i[
                                                  (((IData)(7U) 
                                                    + 
                                                    (0x7fU 
                                                     & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))))) 
                                        | (vlSelfRef.dma_rsp_rdata_i[
                                           (3U & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U) 
                                                  >> 5U))] 
                                           >> (0x1fU 
                                               & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))));
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x14U;
                    }
                }
            } else if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_hit_w) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_weight_q 
                    = (0xffU & (((0U == (0x1fU & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))
                                  ? 0U : (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[
                                          (((IData)(7U) 
                                            + (0x7fU 
                                               & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))) 
                                           >> 5U)] 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))))) 
                                | (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[
                                   (3U & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U) 
                                          >> 5U))] 
                                   >> (0x1fU & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))));
                __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x14U;
            } else if (vlSelfRef.dma_req_ready_i) {
                __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x11U;
            }
        } else if ((8U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
            if ((4U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                        if (vlSelfRef.dma_rsp_valid_i) {
                            if (vlSelfRef.dma_rsp_error_i) {
                                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 5U;
                                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                                    = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                            } else {
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[0U] 
                                    = vlSelfRef.dma_rsp_rdata_i[0U];
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[1U] 
                                    = vlSelfRef.dma_rsp_rdata_i[1U];
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[2U] 
                                    = vlSelfRef.dma_rsp_rdata_i[2U];
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[3U] 
                                    = vlSelfRef.dma_rsp_rdata_i[3U];
                                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q 
                                    = (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q 
                                       >> 4U);
                                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_valid_q = 1U;
                                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q 
                                    = (0xffU & (((0U 
                                                  == 
                                                  (0x1fU 
                                                   & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))
                                                  ? 0U
                                                  : 
                                                 (vlSelfRef.dma_rsp_rdata_i[
                                                  (((IData)(7U) 
                                                    + 
                                                    (0x7fU 
                                                     & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))))) 
                                                | (vlSelfRef.dma_rsp_rdata_i[
                                                   (3U 
                                                    & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U) 
                                                       >> 5U))] 
                                                   >> 
                                                   (0x1fU 
                                                    & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))));
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x10U;
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__data_address_q 
                                    = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q) 
                                       + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_offset_w));
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__data_lane_q 
                                    = (0xfU & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q) 
                                               + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_offset_w)));
                            }
                        }
                    } else if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_hit_w) {
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q 
                            = (0xffU & (((0U == (0x1fU 
                                                 & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))
                                          ? 0U : (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[
                                                  (((IData)(7U) 
                                                    + 
                                                    (0x7fU 
                                                     & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))))) 
                                        | (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[
                                           (3U & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U) 
                                                  >> 5U))] 
                                           >> (0x1fU 
                                               & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))));
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__data_address_q 
                            = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q) 
                               + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_offset_w));
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x10U;
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__data_lane_q 
                            = (0xfU & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q) 
                                       + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_offset_w)));
                    } else if (vlSelfRef.dma_req_ready_i) {
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0xfU;
                    }
                } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    if (vlSelfRef.dma_rsp_valid_i) {
                        if (vlSelfRef.dma_rsp_error_i) {
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 5U;
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                                = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                        } else {
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[0U] 
                                = vlSelfRef.dma_rsp_rdata_i[0U];
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[1U] 
                                = vlSelfRef.dma_rsp_rdata_i[1U];
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[2U] 
                                = vlSelfRef.dma_rsp_rdata_i[2U];
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[3U] 
                                = vlSelfRef.dma_rsp_rdata_i[3U];
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q 
                                = (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q 
                                   >> 4U);
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_valid_q = 1U;
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q 
                                = (0xffU & (((0U == 
                                              (0x1fU 
                                               & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))
                                              ? 0U : 
                                             (vlSelfRef.dma_rsp_rdata_i[
                                              (((IData)(7U) 
                                                + (0x7fU 
                                                   & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))) 
                                               >> 5U)] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))))) 
                                            | (vlSelfRef.dma_rsp_rdata_i[
                                               (3U 
                                                & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U) 
                                                   >> 5U))] 
                                               >> (0x1fU 
                                                   & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))));
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0xeU;
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__data_address_q 
                                = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q) 
                                   + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_offset_w));
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__data_lane_q 
                                = (0xfU & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q) 
                                           + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_offset_w)));
                        }
                    }
                } else if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_hit_w) {
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q 
                        = (0xffU & (((0U == (0x1fU 
                                             & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))
                                      ? 0U : (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[
                                              (((IData)(7U) 
                                                + (0x7fU 
                                                   & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))) 
                                               >> 5U)] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U))))) 
                                    | (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[
                                       (3U & (VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U) 
                                              >> 5U))] 
                                       >> (0x1fU & 
                                           VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q), 3U)))));
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__data_address_q 
                        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q) 
                           + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_offset_w));
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0xeU;
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__data_lane_q 
                        = (0xfU & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q) 
                                   + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_offset_w)));
                } else if (vlSelfRef.dma_req_ready_i) {
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0xdU;
                }
            } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_valid) {
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q 
                            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_hidden;
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q 
                            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q;
                        if ((8U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__data_address_q 
                                = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q) 
                                   + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w));
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__data_lane_q 
                                = (0xfU & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q) 
                                           + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w)));
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x12U;
                        } else {
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__data_address_q 
                                = (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q 
                                   + (0x1fU & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_hidden)));
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__data_lane_q 
                                = (0xfU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q 
                                           + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_hidden)));
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0xcU;
                        }
                    } else if ((0xcU == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q 
                            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q;
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_bf16_q 
                            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_bf16;
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q 
                            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_w;
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x15U;
                    } else if ((0xdU == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                        if ((0U != (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q))) {
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q 
                                = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q;
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                                = (1ULL + (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q 
                                           + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q));
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                        } else if (((0xffffU & ((IData)(1U) 
                                                + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q))) 
                                    < (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q))) {
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q 
                                = (0xffffU & ((IData)(1U) 
                                              + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q)));
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__absolute_row_q 
                                = (0xffffU & ((IData)(1U) 
                                              + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q)));
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q 
                                = ((IData)(4U) + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q);
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q 
                                = (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q 
                                   + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q);
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 8U;
                        } else if ((((IData)(1U) + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q) 
                                    < vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q)) {
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_index_q 
                                = ((IData)(1U) + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q);
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q 
                                = ((IData)(0x10U) + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q);
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 5U;
                        } else {
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                                = (1ULL + (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q 
                                           + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q));
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                        }
                    }
                } else {
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q 
                        = (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q 
                           + ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q) 
                              * (0xffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q)));
                    if ((0U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))) {
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0xbU;
                    }
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                if (vlSelfRef.dma_rsp_valid_i) {
                    if (vlSelfRef.dma_rsp_error_i) {
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 5U;
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                            = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                    } else {
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q 
                            = vlSelfRef.dma_rsp_rdata_i[
                            (3U & (VL_SHIFTL_III(7,32,32, 
                                                 ((3U 
                                                   & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q 
                                                      >> 2U)) 
                                                  + 
                                                  (3U 
                                                   & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q))), 5U) 
                                   >> 5U))];
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0xaU;
                    }
                }
            } else if (vlSelfRef.dma_req_ready_i) {
                __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 9U;
            }
        } else if ((4U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
            if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q 
                        = (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q 
                           + VL_SHIFTL_III(32,32,32, 
                                           ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q) 
                                            * (0xffffU 
                                               & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q)), 1U));
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q 
                        = ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q)) 
                           + ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q)) 
                              * vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q));
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q 
                        = VL_SHIFTL_III(32,32,32, (0xffffU 
                                                   & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q), 1U);
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 8U;
                } else if (vlSelfRef.dma_rsp_valid_i) {
                    if (vlSelfRef.dma_rsp_error_i) {
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 5U;
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                            = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                    } else {
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q = 0U;
                        __Vdly__p3_dma_operator_actcache_pow2__DOT__absolute_row_q 
                            = (0xffffU & vlSelfRef.dma_rsp_rdata_i[0U]);
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q 
                            = (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q 
                               + VL_SHIFTL_III(32,32,32, 
                                               (0xffffU 
                                                & vlSelfRef.dma_rsp_rdata_i[0U]), 2U));
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q 
                            = (0xffffU & vlSelfRef.dma_rsp_rdata_i[1U]);
                        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q 
                            = vlSelfRef.dma_rsp_rdata_i[2U];
                        if ((0U == vlSelfRef.dma_rsp_rdata_i[1U])) {
                            if ((((IData)(1U) + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q) 
                                 == vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q)) {
                                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                                    = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                            } else {
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_index_q 
                                    = ((IData)(1U) 
                                       + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q);
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q 
                                    = ((IData)(0x10U) 
                                       + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q);
                                __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 5U;
                            }
                        } else if ((((((0xffffU < vlSelfRef.dma_rsp_rdata_i[0U]) 
                                       | (0xffffU < 
                                          vlSelfRef.dma_rsp_rdata_i[1U])) 
                                      | ((vlSelfRef.dma_rsp_rdata_i[0U] 
                                          + vlSelfRef.dma_rsp_rdata_i[1U]) 
                                         > vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q)) 
                                     | (vlSelfRef.dma_rsp_rdata_i[2U] 
                                        > vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q)) 
                                    | ((vlSelfRef.dma_rsp_rdata_i[2U] 
                                        == vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q) 
                                       & (~ vlSelfRef.dma_rsp_rdata_i[3U])))) {
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 1U;
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                                = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                        } else {
                            vlSelfRef.tile_start_o = 1U;
                            vlSelfRef.weight_switch_o 
                                = (1U & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_valid_q)) 
                                         | (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q 
                                            != vlSelfRef.dma_rsp_rdata_i[2U])));
                            __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 7U;
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q 
                                = vlSelfRef.dma_rsp_rdata_i[2U];
                            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_valid_q = 1U;
                        }
                    }
                }
            } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q 
                    = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_w;
                if (vlSelfRef.dma_req_ready_i) {
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 6U;
                }
            } else if (vlSelfRef.dma_rsp_valid_i) {
                if (vlSelfRef.dma_rsp_error_i) {
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 5U;
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                        = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                } else {
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q 
                        = vlSelfRef.dma_rsp_rdata_i[0U];
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 5U;
                }
            }
        } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
            if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                if (vlSelfRef.dma_req_ready_i) {
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 4U;
                }
            } else if (vlSelfRef.dma_rsp_valid_i) {
                if (vlSelfRef.dma_rsp_error_i) {
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 5U;
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q 
                        = (1ULL + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q);
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
                } else {
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q 
                        = vlSelfRef.dma_rsp_rdata_i[0U];
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q 
                        = vlSelfRef.dma_rsp_rdata_i[1U];
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_scale_q 
                        = vlSelfRef.dma_rsp_rdata_i[2U];
                    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                        = vlSelfRef.dma_rsp_rdata_i[3U];
                    __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 3U;
                }
            }
        } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
            if (vlSelfRef.dma_req_ready_i) {
                __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 2U;
            }
        } else if (vlSelfRef.cmd_valid_i) {
            __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q 
                = vlSelfRef.descriptor_i[7U];
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q 
                = vlSelfRef.descriptor_i[8U];
            __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_index_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q 
                = vlSelfRef.descriptor_i[1U];
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q 
                = vlSelfRef.descriptor_i[2U];
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q 
                = vlSelfRef.descriptor_i[3U];
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q 
                = vlSelfRef.descriptor_i[4U];
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q 
                = vlSelfRef.descriptor_i[8U];
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q 
                = vlSelfRef.descriptor_i[0xaU];
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q 
                = vlSelfRef.descriptor_i[0xbU];
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q 
                = vlSelfRef.descriptor_i[0xcU];
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q 
                = (0xffffU & vlSelfRef.descriptor_i[0xeU]);
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q 
                = (0xffU & (vlSelfRef.descriptor_i[0xeU] 
                            >> 0x10U));
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_valid_q = 0U;
            __Vdly__p3_dma_operator_actcache_pow2__DOT__cycles_q = 0ULL;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q = 0ULL;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_valid_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_valid_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_valid_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_valid_q = 0U;
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 0U;
            if ((1U & ((((((((((((0U == vlSelfRef.descriptor_i[1U]) 
                                 | (0U == vlSelfRef.descriptor_i[2U])) 
                                | (0U == vlSelfRef.descriptor_i[3U])) 
                               | (0x100U < vlSelfRef.descriptor_i[3U])) 
                              | (0U == (0xffffU & vlSelfRef.descriptor_i[0xeU]))) 
                             | (0x40U < (0xffffU & 
                                         vlSelfRef.descriptor_i[0xeU]))) 
                            | (0U == (0xffU & (vlSelfRef.descriptor_i[0xeU] 
                                               >> 0x10U)))) 
                           | (0xffffU < vlSelfRef.descriptor_i[2U])) 
                          | (0U != (0xfU & vlSelfRef.descriptor_i[7U]))) 
                         | (0U != (3U & vlSelfRef.descriptor_i[8U]))) 
                        | (0U != (0xfU & vlSelfRef.descriptor_i[0xbU]))) 
                       | vlSelfRef.descriptor_i[0xcU]))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 1U;
                __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0x17U;
            } else {
                __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 1U;
            }
        }
    } else {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q = 0ULL;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_index_q = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_in_tile_q = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__absolute_row_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_count_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__total_rows_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__experts_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__q_addr_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__weight_addr_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_addr_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_count_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__previous_expert_valid_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_scale_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__data_address_q = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__data_lane_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__row_stride_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_base_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_q = 0ULL;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_base_q = 0ULL;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_weight_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_weight_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_bf16_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q = 0U;
        __Vdly__p3_dma_operator_actcache_pow2__DOT__cycles_q = 0ULL;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q = 0ULL;
        vlSelfRef.tile_start_o = 0U;
        vlSelfRef.weight_switch_o = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_valid_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_valid_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_valid_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_valid_q = 0U;
    }
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q22_w 
        = (((QData)((IData)((0xffffU & (- (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q 
                                                   >> 0x1fU)))))) 
            << 0x20U) | (QData)((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus 
        = (0x1ffU & ((0xffU & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q)) 
                     + (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__round_up_q)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
        = (0xffffffffffffULL & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q 
                                 >> 0x1fU) ? (1ULL 
                                              + (~ vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q22_w))
                                 : vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q22_w));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_bf16 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__core_output_bf16;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__cycles_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__cycles_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[0U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[0U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[1U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[1U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[2U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[2U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[3U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__down_cache_data_q[3U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[0U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[0U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[1U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[1U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[2U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[2U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[3U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__up_cache_data_q[3U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[0U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[0U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[1U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[1U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[2U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[2U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[3U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q[3U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_lane_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__data_lane_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[0U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[0U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[1U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[1U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[2U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[2U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[3U] 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__act_cache_data_q[3U];
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__absolute_row_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__absolute_row_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_index_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_index_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__state_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q 
        = __Vdly__p3_dma_operator_actcache_pow2__DOT__data_address_q;
    vlSelfRef.rsp_status_o = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__status_q;
    vlSelfRef.rsp_cycles_o = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__result_cycles_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_w 
        = (0xfffffff0U & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_row_base_q 
                          + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_index_q), 1U)));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_product_w 
        = (0xffffU & VL_MULS_III(16, (0xffffU & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q))), 
                                 (0xffffU & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_weight_q)))));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_product_w 
        = (0xffffU & VL_MULS_III(16, (0xffffU & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__activation_q))), 
                                 (0xffffU & VL_EXTENDS_II(16,8, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_weight_q)))));
    vlSelfRef.dma_rsp_ready_o = 0U;
    vlSelfRef.dma_req_write_o = 0U;
    vlSelfRef.cmd_ready_o = (0U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q));
    vlSelfRef.rsp_valid_o = (0x17U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q));
    vlSelfRef.dma_req_wstrb_o = 0U;
    vlSelfRef.dma_req_wdata_o[0U] = 0U;
    vlSelfRef.dma_req_wdata_o[1U] = 0U;
    vlSelfRef.dma_req_wdata_o[2U] = 0U;
    vlSelfRef.dma_req_wdata_o[3U] = 0U;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__ea 
        = (0xffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q 
                    >> 0x17U));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__eb 
        = (0xffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q 
                    >> 0x17U));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__e_sum 
        = (0x1ffU & (((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__ea) 
                      + (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__eb)) 
                     - (IData)(0x7fU)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_mul_bad 
        = (IData)(((((0U != (0x807fffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q)) 
                     | (0U != (0x807fffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_scale_q))) 
                    | ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__e_sum) 
                       >> 8U)) | ((((0U == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__ea)) 
                                    | (0xffU == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__ea))) 
                                   | (0U == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__eb))) 
                                  | (0xffU == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__eb)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_combined_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_mul_bad)
            ? 0x7fc00000U : (0x7f800000U & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_scale_mul__DOT__e_sum) 
                                            << 0x17U)));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__ea 
        = (0xffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q 
                    >> 0x17U));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__eb 
        = (0xffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_scale_q 
                    >> 0x17U));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__e_sum 
        = (0x1ffU & (((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__ea) 
                      + (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__eb)) 
                     - (IData)(0x7fU)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_mul_bad 
        = (IData)(((((0U != (0x807fffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__input_scale_q)) 
                     | (0U != (0x807fffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_scale_q))) 
                    | ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__e_sum) 
                       >> 8U)) | ((((0U == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__ea)) 
                                    | (0xffU == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__ea))) 
                                   | (0U == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__eb))) 
                                  | (0xffU == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__eb)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_combined_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_mul_bad)
            ? 0x7fc00000U : (0x7f800000U & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_scale_mul__DOT__e_sum) 
                                            << 0x17U)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 = 0U;
    if ((0U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                          >> 0x17U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0)));
    }
    if ((1U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                          >> 0x17U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 1U))));
    }
    if ((2U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                          >> 0x17U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 2U))));
    }
    if ((3U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                          >> 0x17U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 3U))));
    }
    if ((4U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                          >> 0x17U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 4U))));
    }
    if ((5U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                          >> 0x17U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 5U))));
    }
    if ((6U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                          >> 0x17U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 6U))));
    }
    if ((7U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                          >> 0x17U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 7U))));
    }
    if ((8U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                          >> 0x17U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 8U))));
    }
    if ((9U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                          >> 0x17U) - (IData)(0x29U))) 
               - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 9U))));
    }
    if ((0xaU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                            >> 0x17U) - (IData)(0x29U))) 
                 - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0xaU))));
    }
    if ((0xbU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                            >> 0x17U) - (IData)(0x29U))) 
                 - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0xbU))));
    }
    if ((0xcU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                            >> 0x17U) - (IData)(0x29U))) 
                 - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0xcU))));
    }
    if ((0xdU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                            >> 0x17U) - (IData)(0x29U))) 
                 - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0xdU))));
    }
    if ((0xeU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                            >> 0x17U) - (IData)(0x29U))) 
                 - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0xeU))));
    }
    if ((0xfU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                            >> 0x17U) - (IData)(0x29U))) 
                 - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0xfU))));
    }
    if ((0x10U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x10U))));
    }
    if ((0x11U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x11U))));
    }
    if ((0x12U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x12U))));
    }
    if ((0x13U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x13U))));
    }
    if ((0x14U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x14U))));
    }
    if ((0x15U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x15U))));
    }
    if ((0x16U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x16U))));
    }
    if ((0x17U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x17U))));
    }
    if ((0x18U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x18U))));
    }
    if ((0x19U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x19U))));
    }
    if ((0x1aU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1aU))));
    }
    if ((0x1bU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1bU))));
    }
    if ((0x1cU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1cU))));
    }
    if ((0x1dU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1dU))));
    }
    if ((0x1eU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1eU))));
    }
    if ((0x1fU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x1fU))));
    }
    if ((0x20U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x20U))));
    }
    if ((0x21U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x21U))));
    }
    if ((0x22U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x22U))));
    }
    if ((0x23U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x23U))));
    }
    if ((0x24U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x24U))));
    }
    if ((0x25U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x25U))));
    }
    if ((0x26U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x26U))));
    }
    if ((0x27U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x27U))));
    }
    if ((0x28U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x28U))));
    }
    if ((0x29U < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x29U))));
    }
    if ((0x2aU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x2aU))));
    }
    if ((0x2bU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x2bU))));
    }
    if ((0x2cU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x2cU))));
    }
    if ((0x2dU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x2dU))));
    }
    if ((0x2eU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                     | (IData)((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> 0x2eU))));
    }
    if ((0x2fU < ((0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                             >> 0x17U) - (IData)(0x29U))) 
                  - (IData)(1U)))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0 
            = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0) 
               | (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                  >> 0x2fU));
    }
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__shifted0 
        = (0xffffffffffffULL & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                >> (0x3fU & ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                                              >> 0x17U) 
                                             - (IData)(0x29U)))));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__ea 
        = (0xffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q 
                    >> 0x17U));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__eb 
        = (0xffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q 
                    >> 0x17U));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__e_sum 
        = (0x1ffU & (((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__ea) 
                      + (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__eb)) 
                     - (IData)(0x7fU)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_mul_0_bad 
        = (IData)(((((0U != (0x807fffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q)) 
                     | (0U != (0x807fffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_scale_q))) 
                    | ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__e_sum) 
                       >> 8U)) | ((((0U == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__ea)) 
                                    | (0xffU == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__ea))) 
                                   | (0U == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__eb))) 
                                  | (0xffU == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__eb)))));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_scale_0_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_mul_0_bad)
            ? 0x7fc00000U : (0x7f800000U & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_0__DOT__e_sum) 
                                            << 0x17U)));
    vlSelfRef.dma_req_addr_o = 0U;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_hit_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_valid_q) 
           & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q 
              == (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q 
                  >> 4U)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_hit_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_valid_q) 
           & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q 
              == (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q 
                  >> 4U)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_hit_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_valid_q) 
           & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q 
              == (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q 
                  >> 4U)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_hit_w 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_valid_q) 
           & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q 
              == (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q 
                  >> 4U)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_acc_next_w 
        = (0x3fffffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_acc_q 
                        + ((0x3f0000U & ((- (IData)(
                                                    (1U 
                                                     & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_product_w) 
                                                        >> 0xfU)))) 
                                         << 0x10U)) 
                           | (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_product_w))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_acc_next_w 
        = (0x3fffffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_acc_q 
                        + ((0x3f0000U & ((- (IData)(
                                                    (1U 
                                                     & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_product_w) 
                                                        >> 0xfU)))) 
                                         << 0x10U)) 
                           | (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_product_w))));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea 
        = (0xffU & (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_scale_0_w 
                    >> 0x17U));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb 
        = (0xffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q 
                    >> 0x17U));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum = 0U;
    if ((IData)((((0U == vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q) 
                  & (0U == (0x807fffffU & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_scale_0_w))) 
                 & ((0U != (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea)) 
                    & (0xffU != (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea)))))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_mul_bad = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_scale_w = 0U;
    } else {
        p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum 
            = (0x1ffU & (((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea) 
                          + (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb)) 
                         - (IData)(0x7fU)));
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_mul_bad 
            = (IData)(((((0U != (0x7fffffU & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_scale_0_w)) 
                         | (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q 
                            >> 0x1fU)) | ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum) 
                                          >> 8U)) | 
                       ((((0U == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea)) 
                          | (0xffU == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__ea))) 
                         | (0U == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb))) 
                        | (0xffU == (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__eb)))));
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_scale_w 
            = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_mul_bad)
                ? 0x7fc00000U : ((0x7f800000U & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum) 
                                                 << 0x17U)) 
                                 | (0x7fffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_weight_q)));
    }
    vlSelfRef.dma_req_valid_o = 0U;
    if ((0x10U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
        if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q) 
                      >> 3U)))) {
            if ((4U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
                        vlSelfRef.dma_rsp_ready_o = 1U;
                    }
                }
                if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                        vlSelfRef.dma_req_write_o = 1U;
                        vlSelfRef.dma_req_wstrb_o = 
                            (0xffffU & ((IData)(3U) 
                                        << (0xfU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q)));
                        __Vtemp_7[0U] = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__output_bf16_q;
                        __Vtemp_7[1U] = 0U;
                        __Vtemp_7[2U] = 0U;
                        __Vtemp_7[3U] = 0U;
                        VL_SHIFTL_WWI(128,128,32, vlSelfRef.dma_req_wdata_o, __Vtemp_7, 
                                      VL_SHIFTL_III(32,32,32, 
                                                    (0xfU 
                                                     & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q), 3U));
                        vlSelfRef.dma_req_addr_o = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__write_addr_q;
                        vlSelfRef.dma_req_valid_o = 1U;
                    }
                }
            } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    vlSelfRef.dma_rsp_ready_o = 1U;
                }
                if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
                    vlSelfRef.dma_req_addr_o = (0xfffffff0U 
                                                & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q);
                    vlSelfRef.dma_req_valid_o = (1U 
                                                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_hit_w)));
                }
            } else {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    vlSelfRef.dma_rsp_ready_o = 1U;
                }
                if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
                    vlSelfRef.dma_req_addr_o = (0xfffffff0U 
                                                & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q);
                    vlSelfRef.dma_req_valid_o = (1U 
                                                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_hit_w)));
                }
            }
        }
    } else if ((8U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
        if ((4U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
            if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    vlSelfRef.dma_rsp_ready_o = 1U;
                }
                if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
                    vlSelfRef.dma_req_addr_o = (0xfffffff0U 
                                                & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q);
                    vlSelfRef.dma_req_valid_o = (1U 
                                                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_hit_w)));
                }
            } else {
                if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                    vlSelfRef.dma_rsp_ready_o = 1U;
                }
                if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
                    vlSelfRef.dma_req_addr_o = (0xfffffff0U 
                                                & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__data_address_q);
                    vlSelfRef.dma_req_valid_o = (1U 
                                                 & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__act_hit_w)));
                }
            }
        } else if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q) 
                             >> 1U)))) {
            if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                vlSelfRef.dma_rsp_ready_o = 1U;
            }
            if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
                vlSelfRef.dma_req_addr_o = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q;
                vlSelfRef.dma_req_valid_o = 1U;
            }
        }
    } else if ((4U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
        if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
            if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
                vlSelfRef.dma_rsp_ready_o = 1U;
            }
        } else if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
            vlSelfRef.dma_rsp_ready_o = 1U;
        }
        if ((1U & (~ ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q) 
                      >> 1U)))) {
            if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
                vlSelfRef.dma_req_addr_o = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q;
                vlSelfRef.dma_req_valid_o = 1U;
            }
        }
    } else if ((2U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
        if ((1U & (~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q)))) {
            vlSelfRef.dma_rsp_ready_o = 1U;
        }
        if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
            vlSelfRef.dma_req_addr_o = ((IData)(0x10U) 
                                        + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q);
            vlSelfRef.dma_req_valid_o = 1U;
        }
    } else if ((1U & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__state_q))) {
        vlSelfRef.dma_req_addr_o = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__scale_addr_q;
        vlSelfRef.dma_req_valid_o = 1U;
    }
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent 
        = (0xffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_scale_w 
                    >> 0x17U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__bad_fmt 
        = (1U & (IData)(((0U != (0x807fffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_scale_w)) 
                         | ((0U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent)) 
                            | (0xffU == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent))))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sign 
        = (p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i 
           >> 0x1fU);
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sign)
            ? ((IData)(1U) + (~ p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i))
            : p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i);
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__nonzero 
        = (0U != p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude);
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0U;
    if ((1U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0U;
    }
    if ((2U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 1U;
    }
    if ((4U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 2U;
    }
    if ((8U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 3U;
    }
    if ((0x10U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 4U;
    }
    if ((0x20U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 5U;
    }
    if ((0x40U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 6U;
    }
    if ((0x80U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 7U;
    }
    if ((0x100U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 8U;
    }
    if ((0x200U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 9U;
    }
    if ((0x400U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0xaU;
    }
    if ((0x800U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0xbU;
    }
    if ((0x1000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0xcU;
    }
    if ((0x2000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0xdU;
    }
    if ((0x4000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0xeU;
    }
    if ((0x8000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0xfU;
    }
    if ((0x10000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x10U;
    }
    if ((0x20000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x11U;
    }
    if ((0x40000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x12U;
    }
    if ((0x80000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x13U;
    }
    if ((0x100000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x14U;
    }
    if ((0x200000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x15U;
    }
    if ((0x400000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x16U;
    }
    if ((0x800000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x17U;
    }
    if ((0x1000000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x18U;
    }
    if ((0x2000000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x19U;
    }
    if ((0x4000000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1aU;
    }
    if ((0x8000000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1bU;
    }
    if ((0x10000000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1cU;
    }
    if ((0x20000000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1dU;
    }
    if ((0x40000000U & p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1eU;
    }
    if ((p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
         >> 0x1fU)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos = 0x1fU;
    }
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa = 0U;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__guard = 0U;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky = 0U;
    if (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__bad_fmt)) 
         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__nonzero))) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa 
            = ((7U <= (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos))
                ? (0xffU & VL_SHIFTR_III(8,32,6, p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude, 
                                         (0x3fU & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                                   - (IData)(7U)))))
                : (0xffU & VL_SHIFTL_III(8,32,6, p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude, 
                                         (0x3fU & ((IData)(7U) 
                                                   - (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos))))));
        if ((7U < (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos))) {
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__guard 
                = (1U & (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                         >> (0x1fU & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                                      - (IData)(8U)))));
            if ((0U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude));
            }
            if ((1U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 1U)));
            }
            if ((2U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 2U)));
            }
            if ((3U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 3U)));
            }
            if ((4U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 4U)));
            }
            if ((5U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 5U)));
            }
            if ((6U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 6U)));
            }
            if ((7U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 7U)));
            }
            if ((8U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 8U)));
            }
            if ((9U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                       - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 9U)));
            }
            if ((0xaU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                         - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0xaU)));
            }
            if ((0xbU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                         - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0xbU)));
            }
            if ((0xcU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                         - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0xcU)));
            }
            if ((0xdU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                         - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0xdU)));
            }
            if ((0xeU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                         - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0xeU)));
            }
            if ((0xfU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                         - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0xfU)));
            }
            if ((0x10U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x10U)));
            }
            if ((0x11U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x11U)));
            }
            if ((0x12U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x12U)));
            }
            if ((0x13U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x13U)));
            }
            if ((0x14U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x14U)));
            }
            if ((0x15U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x15U)));
            }
            if ((0x16U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x16U)));
            }
            if ((0x17U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x17U)));
            }
            if ((0x18U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x18U)));
            }
            if ((0x19U < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x19U)));
            }
            if ((0x1aU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x1aU)));
            }
            if ((0x1bU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x1bU)));
            }
            if ((0x1cU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x1cU)));
            }
            if ((0x1dU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x1dU)));
            }
            if ((0x1eU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = (1U & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                             | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                                >> 0x1eU)));
            }
            if ((0x1fU < ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos) 
                          - (IData)(8U)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky 
                    = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky) 
                       | (p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude 
                          >> 0x1fU));
            }
        }
    }
}

VL_INLINE_OPT void Vp3_dma_operator_actcache___024root___nba_sequent__TOP__1(Vp3_dma_operator_actcache___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__extended_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__extended_w = 0;
    QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w = 0;
    QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w = 0;
    QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w = 0;
    CData/*5:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w = 0;
    QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__extended_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__extended_w = 0;
    QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w = 0;
    QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w = 0;
    QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w = 0;
    CData/*5:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w = 0;
    // Body
    if (vlSelfRef.rst_ni) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q 
            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q 
            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_w;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q 
            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_w;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q 
            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_w;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q11_w 
            = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_q)
                ? (0xffffU & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_q)
                               ? ((0x8000ULL <= vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w)
                                   ? 0x8000U : (- (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w)))
                               : ((0x7fffULL <= vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w)
                                   ? 0x7fffU : (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w))))
                : 0U);
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q11_w 
            = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_q)
                ? (0xffffU & ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_q)
                               ? ((0x8000ULL <= vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w)
                                   ? 0x8000U : (- (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w)))
                               : ((0x7fffULL <= vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w)
                                   ? 0x7fffU : (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w))))
                : 0U);
    } else {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q11_w = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q11_w = 0U;
    }
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_w));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_w));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q_out_valid 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__valid_q));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q_out_valid 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__valid_q));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__valid_q 
        = ((IData)(vlSelfRef.rst_ni) && (2U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__valid_q 
        = ((IData)(vlSelfRef.rst_ni) && (2U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_w));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_w));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_w));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_q 
        = ((IData)(vlSelfRef.rst_ni) && (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_w));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__extended_w = 0ULL;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w = 0ULL;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w = 0ULL;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w = 0ULL;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w = 0ULL;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w = 0U;
    if (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_q)) 
         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_q))) {
        if (VL_LTES_III(9, 0x1cU, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q))) {
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w = 0xffffffffffffULL;
        } else if (VL_LTES_III(9, 0U, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q))) {
            p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__extended_w 
                = (0xffffffffffffULL & ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q)) 
                                        << (0x1fU & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q))));
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w 
                = p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__extended_w;
        } else if (VL_LTS_III(9, 0x1dfU, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q))) {
            p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w 
                = (0x3fU & (- (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q)));
            p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w 
                = (0xffffffffffffULL & ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q)) 
                                        >> (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w)));
            p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w 
                = ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q)) 
                   & ((1ULL << (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w)) 
                      - 1ULL));
            p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w 
                = (0xffffffffffffULL & (1ULL << (0x3fU 
                                                 & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w) 
                                                    - (IData)(1U)))));
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w 
                = p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w;
            if (((p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w 
                  > p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w) 
                 | ((p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__remainder_w 
                     == p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__half_w) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w 
                    = (0xffffffffffffULL & (1ULL + p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__quotient_w));
            }
        }
    }
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__extended_w = 0ULL;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w = 0ULL;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w = 0ULL;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w = 0ULL;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w = 0ULL;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w = 0U;
    if (((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_q)) 
         & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_q))) {
        if (VL_LTES_III(9, 0x1cU, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q))) {
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w = 0xffffffffffffULL;
        } else if (VL_LTES_III(9, 0U, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q))) {
            p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__extended_w 
                = (0xffffffffffffULL & ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q)) 
                                        << (0x1fU & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q))));
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w 
                = p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__extended_w;
        } else if (VL_LTS_III(9, 0x1dfU, (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q))) {
            p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w 
                = (0x3fU & (- (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q)));
            p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w 
                = (0xffffffffffffULL & ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q)) 
                                        >> (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w)));
            p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w 
                = ((QData)((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q)) 
                   & ((1ULL << (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w)) 
                      - 1ULL));
            p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w 
                = (0xffffffffffffULL & (1ULL << (0x3fU 
                                                 & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__right_shift_w) 
                                                    - (IData)(1U)))));
            vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w 
                = p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w;
            if (((p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w 
                  > p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w) 
                 | ((p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__remainder_w 
                     == p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__half_w) 
                    & (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w)))) {
                vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w 
                    = (0xffffffffffffULL & (1ULL + p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__quotient_w));
            }
        }
    }
}

VL_INLINE_OPT void Vp3_dma_operator_actcache___024root___nba_sequent__TOP__2(Vp3_dma_operator_actcache___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___nba_sequent__TOP__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*63:0*/ p3_dma_operator_actcache_pow2__DOT__matrix_size_w;
    p3_dma_operator_actcache_pow2__DOT__matrix_size_w = 0;
    CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT____VdfgRegularize_h02546090_0_1;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT____VdfgRegularize_h02546090_0_1 = 0;
    CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__exponent_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__exponent_w = 0;
    CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__exponent_w;
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__exponent_w = 0;
    // Body
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q 
        = vlSelfRef.__Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q;
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_w 
        = (0U == vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i);
    if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_w) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_w = 0U;
    } else if ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i 
                >> 0x1fU)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_w = 1U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w 
            = ((IData)(1U) + (~ vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i));
    } else {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_w = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w 
            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i;
    }
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__exponent_w 
        = (0xffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_combined_w 
                    >> 0x17U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_w 
        = (IData)(((0U == (0x807fffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_combined_w)) 
                   & ((0U != (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__exponent_w)) 
                      & (0xffU != (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__exponent_w)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_w 
        = (0x1ffU & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__exponent_w) 
                     - (IData)(0x74U)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_w 
        = (0U == vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i);
    if (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_w) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_w = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_w = 0U;
    } else if ((vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i 
                >> 0x1fU)) {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_w = 1U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_w 
            = ((IData)(1U) + (~ vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i));
    } else {
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_w = 0U;
        vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_w 
            = vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i;
    }
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__exponent_w 
        = (0xffU & (vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_combined_w 
                    >> 0x17U));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_w 
        = (IData)(((0U == (0x807fffffU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_combined_w)) 
                   & ((0U != (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__exponent_w)) 
                      & (0xffU != (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__exponent_w)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_w 
        = (0x1ffU & ((IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__exponent_w) 
                     - (IData)(0x74U)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_output_valid 
        = (0xcU == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q));
    p3_dma_operator_actcache_pow2__DOT__u_core__DOT____VdfgRegularize_h02546090_0_1 
        = ((1U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q)) 
           | (8U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q)));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_hidden 
        = ((1U == (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q))
            ? (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q)
            : (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_valid 
        = ((~ (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__waiting_q)) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT____VdfgRegularize_h02546090_0_1));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_rsp_ready 
        = ((IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__waiting_q) 
           & (IData)(p3_dma_operator_actcache_pow2__DOT__u_core__DOT____VdfgRegularize_h02546090_0_1));
    p3_dma_operator_actcache_pow2__DOT__matrix_size_w 
        = ((QData)((IData)((0x1fU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q))) 
           * (QData)((IData)((0x1fU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__expert_span_w 
        = (3ULL * p3_dma_operator_actcache_pow2__DOT__matrix_size_w);
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_offset_w 
        = (((QData)((IData)((0x1fU & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_intermediate_q)))) 
            * (QData)((IData)((0x1fU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__hidden_q)))) 
           + (QData)((IData)((0x1fU & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__req_hidden_q)))));
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__up_offset_w 
        = (p3_dma_operator_actcache_pow2__DOT__matrix_size_w 
           + vlSelfRef.p3_dma_operator_actcache_pow2__DOT__gate_offset_w);
    vlSelfRef.p3_dma_operator_actcache_pow2__DOT__down_request_offset_w 
        = ((VL_SHIFTL_QQI(64,64,32, p3_dma_operator_actcache_pow2__DOT__matrix_size_w, 1U) 
            + ((QData)((IData)((0x1fU & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__core_data_req_hidden)))) 
               * (QData)((IData)((0x1fU & vlSelfRef.p3_dma_operator_actcache_pow2__DOT__intermediate_q))))) 
           + (QData)((IData)((0x1fU & (IData)(vlSelfRef.p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q)))));
}

void Vp3_dma_operator_actcache___024root___eval_triggers__act(Vp3_dma_operator_actcache___024root* vlSelf);

bool Vp3_dma_operator_actcache___024root___eval_phase__act(Vp3_dma_operator_actcache___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vp3_dma_operator_actcache___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vp3_dma_operator_actcache___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vp3_dma_operator_actcache___024root___eval_phase__nba(Vp3_dma_operator_actcache___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vp3_dma_operator_actcache___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___dump_triggers__nba(Vp3_dma_operator_actcache___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vp3_dma_operator_actcache___024root___dump_triggers__act(Vp3_dma_operator_actcache___024root* vlSelf);
#endif  // VL_DEBUG

void Vp3_dma_operator_actcache___024root___eval(Vp3_dma_operator_actcache___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vp3_dma_operator_actcache___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/1/course-plan/run/wp3-p3/rtl10ns/p3_dma_operator_actcache_pow2.sv", 16, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vp3_dma_operator_actcache___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/mnt/c/1/course-plan/run/wp3-p3/rtl10ns/p3_dma_operator_actcache_pow2.sv", 16, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vp3_dma_operator_actcache___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vp3_dma_operator_actcache___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vp3_dma_operator_actcache___024root___eval_debug_assertions(Vp3_dma_operator_actcache___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.clk_i & 0xfeU))) {
        Verilated::overWidthError("clk_i");}
    if (VL_UNLIKELY((vlSelfRef.rst_ni & 0xfeU))) {
        Verilated::overWidthError("rst_ni");}
    if (VL_UNLIKELY((vlSelfRef.cmd_valid_i & 0xfeU))) {
        Verilated::overWidthError("cmd_valid_i");}
    if (VL_UNLIKELY((vlSelfRef.dma_req_ready_i & 0xfeU))) {
        Verilated::overWidthError("dma_req_ready_i");}
    if (VL_UNLIKELY((vlSelfRef.dma_rsp_valid_i & 0xfeU))) {
        Verilated::overWidthError("dma_rsp_valid_i");}
    if (VL_UNLIKELY((vlSelfRef.dma_rsp_error_i & 0xfeU))) {
        Verilated::overWidthError("dma_rsp_error_i");}
    if (VL_UNLIKELY((vlSelfRef.rsp_ready_i & 0xfeU))) {
        Verilated::overWidthError("rsp_ready_i");}
}
#endif  // VL_DEBUG
