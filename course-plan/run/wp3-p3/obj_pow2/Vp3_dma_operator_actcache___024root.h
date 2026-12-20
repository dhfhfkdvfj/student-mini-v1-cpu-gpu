// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vp3_dma_operator_actcache.h for the primary calling header

#ifndef VERILATED_VP3_DMA_OPERATOR_ACTCACHE___024ROOT_H_
#define VERILATED_VP3_DMA_OPERATOR_ACTCACHE___024ROOT_H_  // guard

#include "verilated.h"


class Vp3_dma_operator_actcache__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vp3_dma_operator_actcache___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk_i,0,0);
        VL_IN8(rst_ni,0,0);
        VL_IN8(cmd_valid_i,0,0);
        VL_OUT8(cmd_ready_o,0,0);
        VL_OUT8(dma_req_valid_o,0,0);
        VL_IN8(dma_req_ready_i,0,0);
        VL_OUT8(dma_req_write_o,0,0);
        VL_IN8(dma_rsp_valid_i,0,0);
        VL_OUT8(dma_rsp_ready_o,0,0);
        VL_IN8(dma_rsp_error_i,0,0);
        VL_OUT8(rsp_valid_o,0,0);
        VL_IN8(rsp_ready_i,0,0);
        VL_OUT8(rsp_status_o,7,0);
        VL_OUT8(tile_start_o,0,0);
        VL_OUT8(weight_switch_o,0,0);
        CData/*4:0*/ p3_dma_operator_actcache_pow2__DOT__state_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__previous_expert_valid_q;
        CData/*3:0*/ p3_dma_operator_actcache_pow2__DOT__data_lane_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__act_cache_valid_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__gate_cache_valid_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__up_cache_valid_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__down_cache_valid_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__act_hit_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__gate_hit_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__up_hit_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__down_hit_w;
        CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__activation_q;
        CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__gate_weight_q;
        CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__up_weight_q;
        CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__down_weight_q;
        CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__status_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__core_data_req_valid;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__core_data_rsp_ready;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__core_output_valid;
        CData/*3:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__waiting_q;
        CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__status_q;
        CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_operand_q;
        CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_weight_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_mul_bad;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_mul_bad;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q_out_valid;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q_out_valid;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__requant_bad;
        CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_i8_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__requant_out_valid_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_mul_0_bad;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_mul_bad;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__bf16_out_bad_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__value_zero_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__negative_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__valid_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_w;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__scale_valid_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__value_zero_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__negative_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__valid_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__v1_q;
    };
    struct {
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__round_up_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__negative_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__invalid_q;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__sticky0;
        CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__nonzero;
        CData/*5:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__pos;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__guard;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__sign;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__bad_fmt;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_valid;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_bad;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_nonzero;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_guard;
        CData/*0:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sticky;
        CData/*7:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_exponent;
        CData/*5:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_pos;
        CData/*3:0*/ __Vdly__p3_dma_operator_actcache_pow2__DOT__u_core__DOT__state_q;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk_i__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__rst_ni__0;
        CData/*0:0*/ __VactContinue;
        VL_OUT16(dma_req_wstrb_o,15,0);
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__row_in_tile_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__row_count_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__absolute_row_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__req_hidden_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__req_intermediate_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__output_index_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__output_bf16_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__core_data_req_hidden;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__core_output_bf16;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_count_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__hidden_index_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_index_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_index_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_pipe_product_w;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q11_w;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q11_w;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__silu_q11_w;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_q11_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_q11_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__silu_q11_q;
        SData/*15:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_bf16_final_w;
        SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_w;
        SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__shift_q;
        SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_w;
        SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__shift_q;
        SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__low_plus;
        SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa;
        SData/*8:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_mantissa;
        VL_INW(descriptor_i,511,0,16);
        VL_OUT(dma_req_addr_o,31,0);
        VL_OUTW(dma_req_wdata_o,127,0,4);
        VL_INW(dma_rsp_rdata_i,127,0,4);
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__tile_count_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__total_rows_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__hidden_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__intermediate_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__experts_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__q_addr_q;
    };
    struct {
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__route_addr_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__weight_addr_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__scale_addr_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__output_addr_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__tile_index_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__expert_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__tile_addr_cur_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__route_addr_cur_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__previous_expert_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__input_scale_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__gate_scale_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__up_scale_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__intermediate_scale_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__down_scale_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__route_weight_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__data_address_q;
        IData/*27:0*/ p3_dma_operator_actcache_pow2__DOT__act_cache_tag_q;
        IData/*27:0*/ p3_dma_operator_actcache_pow2__DOT__gate_cache_tag_q;
        IData/*27:0*/ p3_dma_operator_actcache_pow2__DOT__up_cache_tag_q;
        IData/*27:0*/ p3_dma_operator_actcache_pow2__DOT__down_cache_tag_q;
        VlWide<4>/*127:0*/ p3_dma_operator_actcache_pow2__DOT__act_cache_data_q;
        VlWide<4>/*127:0*/ p3_dma_operator_actcache_pow2__DOT__gate_cache_data_q;
        VlWide<4>/*127:0*/ p3_dma_operator_actcache_pow2__DOT__up_cache_data_q;
        VlWide<4>/*127:0*/ p3_dma_operator_actcache_pow2__DOT__down_cache_data_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__write_addr_w;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__write_addr_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__output_row_base_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__row_stride_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__activation_base_q;
        IData/*21:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_acc_q;
        IData/*21:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_acc_q;
        IData/*21:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__down_acc_q;
        IData/*21:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_acc_next_w;
        IData/*21:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_acc_next_w;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__gate_combined_w;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__up_combined_w;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT____Vcellinp__u_up_q__value_i;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__output_scale_w;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_w;
        IData/*31:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__magnitude_q;
        IData/*31:0*/ __VactIterCount;
        VL_OUT64(rsp_cycles_o,63,0);
        QData/*63:0*/ p3_dma_operator_actcache_pow2__DOT__cycles_q;
        QData/*63:0*/ p3_dma_operator_actcache_pow2__DOT__result_cycles_q;
        QData/*63:0*/ p3_dma_operator_actcache_pow2__DOT__expert_span_w;
        QData/*63:0*/ p3_dma_operator_actcache_pow2__DOT__expert_span_q;
        QData/*63:0*/ p3_dma_operator_actcache_pow2__DOT__expert_base_q;
        QData/*63:0*/ p3_dma_operator_actcache_pow2__DOT__gate_offset_w;
        QData/*63:0*/ p3_dma_operator_actcache_pow2__DOT__up_offset_w;
        QData/*63:0*/ p3_dma_operator_actcache_pow2__DOT__down_request_offset_w;
        QData/*63:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__cycles_q;
        QData/*63:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__result_cycles_q;
        QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__activated_q22_w;
        QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_gate_q__DOT__rounded_w;
        QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_up_q__DOT__rounded_w;
        QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__shifted_q;
        QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__magnitude0;
        QData/*47:0*/ p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_requant__DOT__shifted0;
        VlUnpacked<CData/*7:0*/, 64> p3_dma_operator_actcache_pow2__DOT__u_core__DOT__intermediate_mem;
        VlUnpacked<SData/*15:0*/, 2049> p3_dma_operator_actcache_pow2__DOT__u_core__DOT__u_silu__DOT__rom;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vp3_dma_operator_actcache__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vp3_dma_operator_actcache___024root(Vp3_dma_operator_actcache__Syms* symsp, const char* v__name);
    ~Vp3_dma_operator_actcache___024root();
    VL_UNCOPYABLE(Vp3_dma_operator_actcache___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
