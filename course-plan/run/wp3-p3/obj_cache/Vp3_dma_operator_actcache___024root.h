// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vp3_dma_operator_actcache.h for the primary calling header

#ifndef VERILATED_VP3_DMA_OPERATOR_ACTCACHE___024ROOT_H_
#define VERILATED_VP3_DMA_OPERATOR_ACTCACHE___024ROOT_H_  // guard

#include "verilated.h"


class Vp3_dma_operator_actcache__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vp3_dma_operator_actcache___024root final {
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
        CData/*4:0*/ p3_dma_operator_actcache__DOT__state_q;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__previous_expert_valid_q;
        CData/*3:0*/ p3_dma_operator_actcache__DOT__data_lane_q;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__act_cache_valid_q;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__gate_cache_valid_q;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__up_cache_valid_q;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__down_cache_valid_q;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__act_hit_w;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__gate_hit_w;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__up_hit_w;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__down_hit_w;
        CData/*7:0*/ p3_dma_operator_actcache__DOT__activation_q;
        CData/*7:0*/ p3_dma_operator_actcache__DOT__gate_weight_q;
        CData/*7:0*/ p3_dma_operator_actcache__DOT__up_weight_q;
        CData/*7:0*/ p3_dma_operator_actcache__DOT__down_weight_q;
        CData/*7:0*/ p3_dma_operator_actcache__DOT__status_q;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__core_data_req_valid;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__core_data_rsp_ready;
        CData/*2:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__state_q;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__waiting_q;
        CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__status_q;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__silu_sync_valid;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__gate_q_valid;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__up_q_valid;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__requant_bad;
        CData/*7:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_i8_w;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_0_bad;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_bad;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_bad;
        CData/*0:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__u_silu_sync__DOT__stage1_valid_q;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk_i__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__rst_ni__0;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
        VL_OUT16(dma_req_wstrb_o,15,0);
        SData/*15:0*/ p3_dma_operator_actcache__DOT__req_hidden_q;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__req_intermediate_q;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__output_index_q;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__output_bf16_q;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__core_data_req_hidden;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__core_output_bf16;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__hidden_q;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_count_q;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__hidden_index_q;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_index_q;
    };
    struct {
        SData/*15:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__output_index_q;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__gate_product_w;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__up_product_w;
        SData/*15:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_w;
        VL_INW(descriptor_i,511,0,16);
        VL_OUT(dma_req_addr_o,31,0);
        VL_OUTW(dma_req_wdata_o,127,0,4);
        VL_INW(dma_rsp_rdata_i,127,0,4);
        IData/*31:0*/ p3_dma_operator_actcache__DOT__tile_count_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__total_rows_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__hidden_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__intermediate_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__experts_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__q_addr_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__tile_addr_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__route_addr_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__weight_addr_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__scale_addr_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__output_addr_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__tile_index_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__row_in_tile_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__row_count_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__expert_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__absolute_row_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__previous_expert_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__input_scale_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__gate_scale_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__up_scale_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__intermediate_scale_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__down_scale_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__route_weight_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__data_address_q;
        IData/*27:0*/ p3_dma_operator_actcache__DOT__act_cache_tag_q;
        IData/*27:0*/ p3_dma_operator_actcache__DOT__gate_cache_tag_q;
        IData/*27:0*/ p3_dma_operator_actcache__DOT__up_cache_tag_q;
        IData/*27:0*/ p3_dma_operator_actcache__DOT__down_cache_tag_q;
        VlWide<4>/*127:0*/ p3_dma_operator_actcache__DOT__act_cache_data_q;
        VlWide<4>/*127:0*/ p3_dma_operator_actcache__DOT__gate_cache_data_q;
        VlWide<4>/*127:0*/ p3_dma_operator_actcache__DOT__up_cache_data_q;
        VlWide<4>/*127:0*/ p3_dma_operator_actcache__DOT__down_cache_data_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__gate_acc_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__up_acc_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_q;
        IData/*31:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_next_w;
        IData/*31:0*/ __VactIterCount;
        VL_OUT64(rsp_cycles_o,63,0);
        QData/*63:0*/ p3_dma_operator_actcache__DOT__cycles_q;
        QData/*63:0*/ p3_dma_operator_actcache__DOT__result_cycles_q;
        QData/*63:0*/ p3_dma_operator_actcache__DOT__expert_base_w;
        QData/*63:0*/ p3_dma_operator_actcache__DOT__gate_offset_w;
        QData/*63:0*/ p3_dma_operator_actcache__DOT__up_offset_w;
        QData/*63:0*/ p3_dma_operator_actcache__DOT__activation_request_offset_w;
        QData/*63:0*/ p3_dma_operator_actcache__DOT__down_request_offset_w;
        QData/*63:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__cycles_q;
        QData/*63:0*/ p3_dma_operator_actcache__DOT__u_core__DOT__result_cycles_q;
        VlUnpacked<CData/*7:0*/, 64> p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_mem;
        VlUnpacked<SData/*15:0*/, 2049> p3_dma_operator_actcache__DOT__u_core__DOT__u_silu_sync__DOT__rom;
        VlUnpacked<SData/*15:0*/, 2049> p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__rom;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    };

    // INTERNAL VARIABLES
    Vp3_dma_operator_actcache__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vp3_dma_operator_actcache___024root(Vp3_dma_operator_actcache__Syms* symsp, const char* namep);
    ~Vp3_dma_operator_actcache___024root();
    VL_UNCOPYABLE(Vp3_dma_operator_actcache___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
