// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vp3_dma_operator_actcache__Syms.h"


void Vp3_dma_operator_actcache___024root__trace_chg_0_sub_0(Vp3_dma_operator_actcache___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vp3_dma_operator_actcache___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root__trace_chg_0\n"); );
    // Init
    Vp3_dma_operator_actcache___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vp3_dma_operator_actcache___024root*>(voidSelf);
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vp3_dma_operator_actcache___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vp3_dma_operator_actcache___024root__trace_chg_0_sub_0(Vp3_dma_operator_actcache___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[1U])) {
        bufp->chgCData(oldp+0,(vlSelfRef.p3_dma_operator_actcache__DOT__state_q),5);
        bufp->chgIData(oldp+1,(vlSelfRef.p3_dma_operator_actcache__DOT__tile_count_q),32);
        bufp->chgIData(oldp+2,(vlSelfRef.p3_dma_operator_actcache__DOT__total_rows_q),32);
        bufp->chgIData(oldp+3,(vlSelfRef.p3_dma_operator_actcache__DOT__hidden_q),32);
        bufp->chgIData(oldp+4,(vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_q),32);
        bufp->chgIData(oldp+5,(vlSelfRef.p3_dma_operator_actcache__DOT__experts_q),32);
        bufp->chgIData(oldp+6,(vlSelfRef.p3_dma_operator_actcache__DOT__q_addr_q),32);
        bufp->chgIData(oldp+7,(vlSelfRef.p3_dma_operator_actcache__DOT__tile_addr_q),32);
        bufp->chgIData(oldp+8,(vlSelfRef.p3_dma_operator_actcache__DOT__route_addr_q),32);
        bufp->chgIData(oldp+9,(vlSelfRef.p3_dma_operator_actcache__DOT__weight_addr_q),32);
        bufp->chgIData(oldp+10,(vlSelfRef.p3_dma_operator_actcache__DOT__scale_addr_q),32);
        bufp->chgIData(oldp+11,(vlSelfRef.p3_dma_operator_actcache__DOT__output_addr_q),32);
        bufp->chgIData(oldp+12,(vlSelfRef.p3_dma_operator_actcache__DOT__tile_index_q),32);
        bufp->chgIData(oldp+13,(vlSelfRef.p3_dma_operator_actcache__DOT__row_in_tile_q),32);
        bufp->chgIData(oldp+14,(vlSelfRef.p3_dma_operator_actcache__DOT__row_begin_q),32);
        bufp->chgIData(oldp+15,(vlSelfRef.p3_dma_operator_actcache__DOT__row_count_q),32);
        bufp->chgIData(oldp+16,(vlSelfRef.p3_dma_operator_actcache__DOT__expert_q),32);
        bufp->chgIData(oldp+17,(vlSelfRef.p3_dma_operator_actcache__DOT__tile_flags_q),32);
        bufp->chgIData(oldp+18,(vlSelfRef.p3_dma_operator_actcache__DOT__absolute_row_q),32);
        bufp->chgIData(oldp+19,(vlSelfRef.p3_dma_operator_actcache__DOT__previous_expert_q),32);
        bufp->chgBit(oldp+20,(vlSelfRef.p3_dma_operator_actcache__DOT__previous_expert_valid_q));
        bufp->chgIData(oldp+21,(vlSelfRef.p3_dma_operator_actcache__DOT__input_scale_q),32);
        bufp->chgIData(oldp+22,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_scale_q),32);
        bufp->chgIData(oldp+23,(vlSelfRef.p3_dma_operator_actcache__DOT__up_scale_q),32);
        bufp->chgIData(oldp+24,(vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q),32);
        bufp->chgIData(oldp+25,(vlSelfRef.p3_dma_operator_actcache__DOT__down_scale_q),32);
        bufp->chgIData(oldp+26,(vlSelfRef.p3_dma_operator_actcache__DOT__route_weight_q),32);
        bufp->chgIData(oldp+27,(vlSelfRef.p3_dma_operator_actcache__DOT__data_address_q),32);
        bufp->chgCData(oldp+28,(vlSelfRef.p3_dma_operator_actcache__DOT__data_lane_q),4);
        bufp->chgBit(oldp+29,(vlSelfRef.p3_dma_operator_actcache__DOT__act_cache_valid_q));
        bufp->chgBit(oldp+30,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_cache_valid_q));
        bufp->chgBit(oldp+31,(vlSelfRef.p3_dma_operator_actcache__DOT__up_cache_valid_q));
        bufp->chgBit(oldp+32,(vlSelfRef.p3_dma_operator_actcache__DOT__down_cache_valid_q));
        bufp->chgIData(oldp+33,(vlSelfRef.p3_dma_operator_actcache__DOT__act_cache_tag_q),28);
        bufp->chgIData(oldp+34,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_cache_tag_q),28);
        bufp->chgIData(oldp+35,(vlSelfRef.p3_dma_operator_actcache__DOT__up_cache_tag_q),28);
        bufp->chgIData(oldp+36,(vlSelfRef.p3_dma_operator_actcache__DOT__down_cache_tag_q),28);
        bufp->chgWData(oldp+37,(vlSelfRef.p3_dma_operator_actcache__DOT__act_cache_data_q),128);
        bufp->chgWData(oldp+41,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_cache_data_q),128);
        bufp->chgWData(oldp+45,(vlSelfRef.p3_dma_operator_actcache__DOT__up_cache_data_q),128);
        bufp->chgWData(oldp+49,(vlSelfRef.p3_dma_operator_actcache__DOT__down_cache_data_q),128);
        bufp->chgBit(oldp+53,(vlSelfRef.p3_dma_operator_actcache__DOT__act_hit_w));
        bufp->chgBit(oldp+54,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_hit_w));
        bufp->chgBit(oldp+55,(vlSelfRef.p3_dma_operator_actcache__DOT__up_hit_w));
        bufp->chgBit(oldp+56,(vlSelfRef.p3_dma_operator_actcache__DOT__down_hit_w));
        bufp->chgCData(oldp+57,(vlSelfRef.p3_dma_operator_actcache__DOT__activation_q),8);
        bufp->chgCData(oldp+58,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_weight_q),8);
        bufp->chgCData(oldp+59,(vlSelfRef.p3_dma_operator_actcache__DOT__up_weight_q),8);
        bufp->chgCData(oldp+60,(vlSelfRef.p3_dma_operator_actcache__DOT__down_weight_q),8);
        bufp->chgBit(oldp+61,(vlSelfRef.p3_dma_operator_actcache__DOT__req_down_q));
        bufp->chgSData(oldp+62,(vlSelfRef.p3_dma_operator_actcache__DOT__req_hidden_q),16);
        bufp->chgSData(oldp+63,(vlSelfRef.p3_dma_operator_actcache__DOT__req_intermediate_q),16);
        bufp->chgSData(oldp+64,(vlSelfRef.p3_dma_operator_actcache__DOT__output_index_q),16);
        bufp->chgSData(oldp+65,(vlSelfRef.p3_dma_operator_actcache__DOT__output_bf16_q),16);
        bufp->chgCData(oldp+66,(vlSelfRef.p3_dma_operator_actcache__DOT__status_q),8);
        bufp->chgQData(oldp+67,(vlSelfRef.p3_dma_operator_actcache__DOT__cycles_q),64);
        bufp->chgQData(oldp+69,(vlSelfRef.p3_dma_operator_actcache__DOT__result_cycles_q),64);
        bufp->chgBit(oldp+71,((9U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))));
        bufp->chgBit(oldp+72,((0xaU == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))));
        bufp->chgSData(oldp+73,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_index_q),16);
        bufp->chgBit(oldp+74,((0x13U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))));
        bufp->chgSData(oldp+75,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_index_q),16);
        bufp->chgSData(oldp+76,(vlSelfRef.p3_dma_operator_actcache__DOT__core_output_bf16),16);
        bufp->chgCData(oldp+77,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__status_q),8);
        bufp->chgQData(oldp+78,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__result_cycles_q),64);
        bufp->chgSData(oldp+80,((0xffffU & vlSelfRef.p3_dma_operator_actcache__DOT__hidden_q)),16);
        bufp->chgSData(oldp+81,((0xffffU & vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_q)),16);
        bufp->chgSData(oldp+82,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__hidden_q),16);
        bufp->chgSData(oldp+83,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_count_q),16);
        bufp->chgSData(oldp+84,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__hidden_index_q),16);
        bufp->chgBit(oldp+85,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__waiting_q));
        bufp->chgIData(oldp+86,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_acc_q),22);
        bufp->chgIData(oldp+87,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_acc_q),22);
        bufp->chgIData(oldp+88,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_q),22);
        bufp->chgQData(oldp+89,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__cycles_q),64);
        bufp->chgSData(oldp+91,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_product_w),16);
        bufp->chgSData(oldp+92,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_product_w),16);
        bufp->chgSData(oldp+93,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_product_w),16);
        bufp->chgIData(oldp+94,((0x3fffffU & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_acc_q 
                                              + ((0x3f0000U 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_product_w) 
                                                                    >> 0xfU)))) 
                                                     << 0x10U)) 
                                                 | (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_product_w))))),22);
        bufp->chgIData(oldp+95,((0x3fffffU & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_acc_q 
                                              + ((0x3f0000U 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_product_w) 
                                                                    >> 0xfU)))) 
                                                     << 0x10U)) 
                                                 | (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_product_w))))),22);
        bufp->chgIData(oldp+96,((0x3fffffU & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_q 
                                              + ((0x3f0000U 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_product_w) 
                                                                    >> 0xfU)))) 
                                                     << 0x10U)) 
                                                 | (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_product_w))))),22);
        bufp->chgCData(oldp+97,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_operand_q),8);
        bufp->chgCData(oldp+98,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_weight_q),8);
        bufp->chgSData(oldp+99,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_pipe_product_w),16);
        bufp->chgIData(oldp+100,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w),32);
        bufp->chgIData(oldp+101,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w),32);
        bufp->chgBit(oldp+102,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad));
        bufp->chgBit(oldp+103,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad));
        bufp->chgSData(oldp+104,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__silu_q11_w),16);
        bufp->chgBit(oldp+105,(((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad)) 
                                & (IData)(((0U == (0x807fffffU 
                                                   & vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w)) 
                                           & ((0U != 
                                               (0xffU 
                                                & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w 
                                                   >> 0x17U))) 
                                              & (0xffU 
                                                 != 
                                                 (0xffU 
                                                  & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w 
                                                     >> 0x17U)))))))));
        bufp->chgBit(oldp+106,(((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad)) 
                                & (IData)(((0U == (0x807fffffU 
                                                   & vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w)) 
                                           & ((0U != 
                                               (0xffU 
                                                & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w 
                                                   >> 0x17U))) 
                                              & (0xffU 
                                                 != 
                                                 (0xffU 
                                                  & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w 
                                                     >> 0x17U)))))))));
        bufp->chgBit(oldp+107,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__requant_bad));
        bufp->chgCData(oldp+108,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_i8_w),8);
        bufp->chgSData(oldp+109,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_q11_q),16);
        bufp->chgSData(oldp+110,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_q11_q),16);
        bufp->chgSData(oldp+111,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__silu_q11_q),16);
        bufp->chgIData(oldp+112,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__activated_q),32);
        bufp->chgQData(oldp+113,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_w),48);
        bufp->chgBit(oldp+115,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__requant_out_valid_w));
        bufp->chgIData(oldp+116,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_0_w),32);
        bufp->chgIData(oldp+117,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w),32);
        bufp->chgBit(oldp+118,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_0_bad));
        bufp->chgBit(oldp+119,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_bad));
        bufp->chgBit(oldp+120,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_valid));
        bufp->chgBit(oldp+121,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__bf16_out_bad_w));
        bufp->chgSData(oldp+122,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_final_w),16);
        bufp->chgBit(oldp+123,(((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad)) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad)) 
                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_0_bad)) 
                                      & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_bad)) 
                                         & ((~ (vlSelfRef.p3_dma_operator_actcache__DOT__route_weight_q 
                                                >> 0x1fU)) 
                                            & (0x3f800000U 
                                               >= vlSelfRef.p3_dma_operator_actcache__DOT__route_weight_q))))))));
        bufp->chgIData(oldp+124,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__reset_index),32);
        bufp->chgIData(oldp+125,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i),32);
        bufp->chgCData(oldp+126,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__ea),8);
        bufp->chgCData(oldp+127,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__eb),8);
        bufp->chgSData(oldp+128,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__e_sum),9);
        bufp->chgIData(oldp+129,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i),32);
        bufp->chgCData(oldp+130,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent),8);
        bufp->chgIData(oldp+131,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude),32);
        bufp->chgBit(oldp+132,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__nonzero));
        bufp->chgCData(oldp+133,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__pos),6);
        bufp->chgSData(oldp+134,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa),9);
        bufp->chgBit(oldp+135,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__guard));
        bufp->chgBit(oldp+136,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky));
        bufp->chgBit(oldp+137,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__sign));
        bufp->chgBit(oldp+138,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__bad_fmt));
        bufp->chgIData(oldp+139,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__i),32);
        bufp->chgBit(oldp+140,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign));
        bufp->chgBit(oldp+141,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_bad));
        bufp->chgBit(oldp+142,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_nonzero));
        bufp->chgBit(oldp+143,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_guard));
        bufp->chgBit(oldp+144,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sticky));
        bufp->chgCData(oldp+145,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_exponent),8);
        bufp->chgCData(oldp+146,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_pos),6);
        bufp->chgSData(oldp+147,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_mantissa),9);
        bufp->chgSData(oldp+148,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2),9);
        bufp->chgSData(oldp+149,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out),9);
        bufp->chgCData(oldp+150,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__ea),8);
        bufp->chgCData(oldp+151,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__eb),8);
        bufp->chgSData(oldp+152,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__e_sum),9);
        bufp->chgCData(oldp+153,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__ea),8);
        bufp->chgCData(oldp+154,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__eb),8);
        bufp->chgSData(oldp+155,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum),9);
        bufp->chgBit(oldp+156,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__v1_q));
        bufp->chgQData(oldp+157,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shifted_q),48);
        bufp->chgBit(oldp+159,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__round_up_q));
        bufp->chgBit(oldp+160,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__negative_q));
        bufp->chgBit(oldp+161,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__invalid_q));
        bufp->chgCData(oldp+162,(((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__invalid_q)
                                   ? 0U : (0xffU & 
                                           ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__negative_q)
                                             ? ((IData)(
                                                        ((0ULL 
                                                          != 
                                                          (0xffffffffff00ULL 
                                                           & vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shifted_q)) 
                                                         | (0x80U 
                                                            <= (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__low_plus))))
                                                 ? 0x80U
                                                 : 
                                                (- (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__low_plus)))
                                             : ((IData)(
                                                        ((0ULL 
                                                          != 
                                                          (0xffffffffff00ULL 
                                                           & vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shifted_q)) 
                                                         | (0x7fU 
                                                            < (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__low_plus))))
                                                 ? 0x7fU
                                                 : (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__low_plus)))))),8);
        bufp->chgCData(oldp+163,((0xffU & (vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                           >> 0x17U))),8);
        bufp->chgQData(oldp+164,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude0),48);
        bufp->chgBit(oldp+166,(((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                 >> 0x1fU) | ((((0U 
                                                 == 
                                                 (0xffU 
                                                  & (vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                                     >> 0x17U))) 
                                                | (0xffU 
                                                   == 
                                                   (0xffU 
                                                    & (vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                                       >> 0x17U)))) 
                                               | (0x37800000U 
                                                  > vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q)) 
                                              | (0x47800000U 
                                                 < vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q)))));
        bufp->chgCData(oldp+167,((0xffU & ((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                            >> 0x17U) 
                                           - (IData)(0x69U)))),8);
        bufp->chgCData(oldp+168,((0x3fU & ((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                            >> 0x17U) 
                                           - (IData)(0x29U)))),6);
        bufp->chgQData(oldp+169,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shifted0),48);
        bufp->chgBit(oldp+171,(((0U != (0x3fU & ((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                                  >> 0x17U) 
                                                 - (IData)(0x29U)))) 
                                & ((0x2fU >= (0x3fU 
                                              & (((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                                   >> 0x17U) 
                                                  - (IData)(0x29U)) 
                                                 - (IData)(1U)))) 
                                   && (1U & (IData)(
                                                    (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                                     >> 
                                                     (0x3fU 
                                                      & (((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                                           >> 0x17U) 
                                                          - (IData)(0x29U)) 
                                                         - (IData)(1U))))))))));
        bufp->chgBit(oldp+172,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__sticky0));
        bufp->chgBit(oldp+173,(((0U != (0x3fU & ((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                                  >> 0x17U) 
                                                 - (IData)(0x29U)))) 
                                & (((0U != (0x3fU & 
                                            ((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                              >> 0x17U) 
                                             - (IData)(0x29U)))) 
                                    & ((0x2fU >= (0x3fU 
                                                  & (((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                                       >> 0x17U) 
                                                      - (IData)(0x29U)) 
                                                     - (IData)(1U)))) 
                                       && (1U & (IData)(
                                                        (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                                         >> 
                                                         (0x3fU 
                                                          & (((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                                               >> 0x17U) 
                                                              - (IData)(0x29U)) 
                                                             - (IData)(1U)))))))) 
                                   & ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__sticky0) 
                                      | (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shifted0))))));
        bufp->chgSData(oldp+174,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__low_plus),9);
        bufp->chgBit(oldp+175,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__negative));
        bufp->chgSData(oldp+176,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__magnitude),16);
        bufp->chgSData(oldp+177,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__quotient),11);
        bufp->chgCData(oldp+178,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__remainder),5);
        bufp->chgSData(oldp+179,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__rounded_magnitude),11);
        bufp->chgSData(oldp+180,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__index_q6),12);
        bufp->chgSData(oldp+181,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__address),12);
        bufp->chgIData(oldp+182,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT____Vcellinp__u_up_q__value_i),32);
        bufp->chgCData(oldp+183,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__ea),8);
        bufp->chgCData(oldp+184,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__eb),8);
        bufp->chgSData(oldp+185,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__e_sum),9);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[2U])) {
        bufp->chgSData(oldp+186,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_q11_w),16);
        bufp->chgSData(oldp+187,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_q11_w),16);
        bufp->chgBit(oldp+188,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_q_out_valid));
        bufp->chgBit(oldp+189,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_q_out_valid));
        bufp->chgBit(oldp+190,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_o));
        bufp->chgCData(oldp+191,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__exponent_q),8);
        bufp->chgIData(oldp+192,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q),32);
        bufp->chgSData(oldp+193,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift_q),9);
        bufp->chgBit(oldp+194,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_q));
        bufp->chgBit(oldp+195,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__value_zero_q));
        bufp->chgBit(oldp+196,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__negative_q));
        bufp->chgBit(oldp+197,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__valid_q));
        bufp->chgQData(oldp+198,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__extended_w),48);
        bufp->chgQData(oldp+200,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient_w),48);
        bufp->chgQData(oldp+202,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder_w),48);
        bufp->chgQData(oldp+204,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half_w),48);
        bufp->chgQData(oldp+206,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_w),48);
        bufp->chgCData(oldp+208,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w),6);
        bufp->chgBit(oldp+209,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__scale_valid_o));
        bufp->chgCData(oldp+210,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__exponent_q),8);
        bufp->chgIData(oldp+211,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__magnitude_q),32);
        bufp->chgSData(oldp+212,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift_q),9);
        bufp->chgBit(oldp+213,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__scale_valid_q));
        bufp->chgBit(oldp+214,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__value_zero_q));
        bufp->chgBit(oldp+215,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__negative_q));
        bufp->chgBit(oldp+216,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__valid_q));
        bufp->chgQData(oldp+217,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__extended_w),48);
        bufp->chgQData(oldp+219,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient_w),48);
        bufp->chgQData(oldp+221,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder_w),48);
        bufp->chgQData(oldp+223,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half_w),48);
        bufp->chgQData(oldp+225,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_w),48);
        bufp->chgCData(oldp+227,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__right_shift_w),6);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[3U])) {
        bufp->chgBit(oldp+228,((0U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
        bufp->chgBit(oldp+229,(vlSelfRef.p3_dma_operator_actcache__DOT__core_data_req_valid));
        bufp->chgBit(oldp+230,((8U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
        bufp->chgSData(oldp+231,(vlSelfRef.p3_dma_operator_actcache__DOT__core_data_req_hidden),16);
        bufp->chgBit(oldp+232,(vlSelfRef.p3_dma_operator_actcache__DOT__core_data_rsp_ready));
        bufp->chgBit(oldp+233,((0xcU == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
        bufp->chgBit(oldp+234,((0xdU == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
        bufp->chgQData(oldp+235,(vlSelfRef.p3_dma_operator_actcache__DOT__matrix_size_w),64);
        bufp->chgQData(oldp+237,(vlSelfRef.p3_dma_operator_actcache__DOT__expert_span_w),64);
        bufp->chgQData(oldp+239,(vlSelfRef.p3_dma_operator_actcache__DOT__expert_base_w),64);
        bufp->chgQData(oldp+241,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_offset_w),64);
        bufp->chgQData(oldp+243,(vlSelfRef.p3_dma_operator_actcache__DOT__up_offset_w),64);
        bufp->chgQData(oldp+245,(vlSelfRef.p3_dma_operator_actcache__DOT__activation_request_offset_w),64);
        bufp->chgQData(oldp+247,(vlSelfRef.p3_dma_operator_actcache__DOT__down_request_offset_w),64);
        bufp->chgCData(oldp+249,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q),4);
        bufp->chgBit(oldp+250,((2U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
        bufp->chgBit(oldp+251,((6U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
        bufp->chgBit(oldp+252,((0xaU == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
        bufp->chgCData(oldp+253,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__exponent_w),8);
        bufp->chgIData(oldp+254,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w),32);
        bufp->chgSData(oldp+255,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift_w),9);
        bufp->chgBit(oldp+256,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_w));
        bufp->chgBit(oldp+257,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__value_zero_w));
        bufp->chgBit(oldp+258,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__negative_w));
        bufp->chgCData(oldp+259,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__exponent_w),8);
        bufp->chgIData(oldp+260,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__magnitude_w),32);
        bufp->chgSData(oldp+261,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift_w),9);
        bufp->chgBit(oldp+262,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__scale_valid_w));
        bufp->chgBit(oldp+263,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__value_zero_w));
        bufp->chgBit(oldp+264,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__negative_w));
    }
    bufp->chgBit(oldp+265,(vlSelfRef.clk_i));
    bufp->chgBit(oldp+266,(vlSelfRef.rst_ni));
    bufp->chgBit(oldp+267,(vlSelfRef.cmd_valid_i));
    bufp->chgBit(oldp+268,(vlSelfRef.cmd_ready_o));
    bufp->chgWData(oldp+269,(vlSelfRef.descriptor_i),512);
    bufp->chgBit(oldp+285,(vlSelfRef.dma_req_valid_o));
    bufp->chgBit(oldp+286,(vlSelfRef.dma_req_ready_i));
    bufp->chgBit(oldp+287,(vlSelfRef.dma_req_write_o));
    bufp->chgIData(oldp+288,(vlSelfRef.dma_req_addr_o),32);
    bufp->chgWData(oldp+289,(vlSelfRef.dma_req_wdata_o),128);
    bufp->chgSData(oldp+293,(vlSelfRef.dma_req_wstrb_o),16);
    bufp->chgBit(oldp+294,(vlSelfRef.dma_rsp_valid_i));
    bufp->chgBit(oldp+295,(vlSelfRef.dma_rsp_ready_o));
    bufp->chgWData(oldp+296,(vlSelfRef.dma_rsp_rdata_i),128);
    bufp->chgBit(oldp+300,(vlSelfRef.dma_rsp_error_i));
    bufp->chgBit(oldp+301,(vlSelfRef.rsp_valid_o));
    bufp->chgBit(oldp+302,(vlSelfRef.rsp_ready_i));
    bufp->chgCData(oldp+303,(vlSelfRef.rsp_status_o),8);
    bufp->chgQData(oldp+304,(vlSelfRef.rsp_cycles_o),64);
    bufp->chgBit(oldp+306,(vlSelfRef.tile_start_o));
    bufp->chgBit(oldp+307,(vlSelfRef.weight_switch_o));
}

void Vp3_dma_operator_actcache___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root__trace_cleanup\n"); );
    // Init
    Vp3_dma_operator_actcache___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vp3_dma_operator_actcache___024root*>(voidSelf);
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
