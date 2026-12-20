// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vp3_dma_operator_actcache__Syms.h"


VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_init_sub__TOP__0(Vp3_dma_operator_actcache___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root__trace_init_sub__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+266,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+268,0,"cmd_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+269,0,"cmd_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+270,0,"descriptor_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 511,0);
    tracep->declBit(c+286,0,"dma_req_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+287,0,"dma_req_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+288,0,"dma_req_write_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+289,0,"dma_req_addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+290,0,"dma_req_wdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBus(c+294,0,"dma_req_wstrb_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+295,0,"dma_rsp_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+296,0,"dma_rsp_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+297,0,"dma_rsp_rdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+301,0,"dma_rsp_error_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+302,0,"rsp_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+303,0,"rsp_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+304,0,"rsp_status_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+305,0,"rsp_cycles_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+307,0,"tile_start_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+308,0,"weight_switch_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("p3_dma_operator_actcache", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+309,0,"MAX_HIDDEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+310,0,"MAX_INTERMEDIATE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+311,0,"PIPELINED_SILU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+312,0,"ACT_ROW_CACHE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+312,0,"WEIGHT_BEAT_CACHE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+266,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+268,0,"cmd_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+269,0,"cmd_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+270,0,"descriptor_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 511,0);
    tracep->declBit(c+286,0,"dma_req_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+287,0,"dma_req_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+288,0,"dma_req_write_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+289,0,"dma_req_addr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+290,0,"dma_req_wdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBus(c+294,0,"dma_req_wstrb_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+295,0,"dma_rsp_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+296,0,"dma_rsp_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+297,0,"dma_rsp_rdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+301,0,"dma_rsp_error_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+302,0,"rsp_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+303,0,"rsp_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+304,0,"rsp_status_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+305,0,"rsp_cycles_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+307,0,"tile_start_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+308,0,"weight_switch_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+313,0,"STATUS_OK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+314,0,"STATUS_BAD_DESCRIPTOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+315,0,"STATUS_NUMERIC_ERROR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+316,0,"STATUS_BUS_ERROR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+2,0,"tile_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+3,0,"total_rows_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+4,0,"hidden_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"intermediate_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"experts_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"q_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+8,0,"tile_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"route_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"weight_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+11,0,"scale_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"output_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+13,0,"tile_index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+14,0,"row_in_tile_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+15,0,"row_begin_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+16,0,"row_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+17,0,"expert_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+18,0,"tile_flags_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+19,0,"absolute_row_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+20,0,"previous_expert_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+21,0,"previous_expert_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+22,0,"input_scale_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+23,0,"gate_scale_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"up_scale_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+25,0,"intermediate_scale_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+26,0,"down_scale_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+27,0,"route_weight_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+28,0,"data_address_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"data_lane_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+30,0,"act_cache_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"gate_cache_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+32,0,"up_cache_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"down_cache_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+34,0,"act_cache_tag_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+35,0,"gate_cache_tag_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+36,0,"up_cache_tag_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declBus(c+37,0,"down_cache_tag_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 27,0);
    tracep->declArray(c+38,0,"act_cache_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+42,0,"gate_cache_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+46,0,"up_cache_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+50,0,"down_cache_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+54,0,"act_hit_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+55,0,"gate_hit_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+56,0,"up_hit_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"down_hit_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+58,0,"activation_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+59,0,"gate_weight_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+60,0,"up_weight_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+61,0,"down_weight_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+62,0,"req_down_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+63,0,"req_hidden_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+64,0,"req_intermediate_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+65,0,"output_index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+66,0,"output_bf16_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+67,0,"status_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+68,0,"cycles_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+70,0,"result_cycles_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+72,0,"core_cmd_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+229,0,"core_cmd_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+230,0,"core_data_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+73,0,"core_data_req_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+231,0,"core_data_req_down",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+232,0,"core_data_req_hidden",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+74,0,"core_data_req_intermediate",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+75,0,"core_data_rsp_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+233,0,"core_data_rsp_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,0,"core_output_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+73,0,"core_output_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+76,0,"core_output_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+77,0,"core_output_bf16",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+235,0,"core_rsp_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+73,0,"core_rsp_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+78,0,"core_rsp_status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+79,0,"core_rsp_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+236,0,"matrix_size_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+238,0,"expert_span_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+240,0,"expert_base_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+242,0,"gate_offset_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+244,0,"up_offset_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+246,0,"activation_request_offset_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+248,0,"down_request_offset_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->pushPrefix("u_core", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+309,0,"MAX_HIDDEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+310,0,"MAX_INTERMEDIATE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+311,0,"PIPELINED_SILU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBit(c+266,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+72,0,"cmd_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+229,0,"cmd_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+81,0,"hidden_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+82,0,"intermediate_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+22,0,"input_scale_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+23,0,"gate_scale_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"up_scale_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+25,0,"intermediate_scale_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+26,0,"down_scale_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+27,0,"route_weight_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+230,0,"data_req_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+73,0,"data_req_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+231,0,"data_req_down_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+232,0,"data_req_hidden_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+74,0,"data_req_intermediate_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+75,0,"data_rsp_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+233,0,"data_rsp_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+58,0,"data_rsp_activation_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+59,0,"data_rsp_gate_weight_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+60,0,"data_rsp_up_weight_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+61,0,"data_rsp_down_weight_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+317,0,"data_rsp_error_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+234,0,"output_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+73,0,"output_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+76,0,"output_index_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+77,0,"output_bf16_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+235,0,"rsp_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+73,0,"rsp_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+78,0,"rsp_status_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+79,0,"rsp_cycles_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+313,0,"STATUS_OK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+314,0,"STATUS_BAD_DESCRIPTOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+315,0,"STATUS_NUMERIC_ERROR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+316,0,"STATUS_BUS_ERROR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+318,0,"INTERMEDIATE_INDEX_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+250,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+83,0,"hidden_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+84,0,"intermediate_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+85,0,"hidden_index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+74,0,"intermediate_index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+76,0,"output_index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+86,0,"waiting_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+87,0,"gate_acc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+88,0,"up_acc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+89,0,"down_acc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+78,0,"status_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+90,0,"cycles_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+79,0,"result_cycles_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+92,0,"gate_product_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+93,0,"up_product_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+94,0,"down_product_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+95,0,"gate_acc_next_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+96,0,"up_acc_next_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+97,0,"down_acc_next_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+98,0,"down_operand_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+99,0,"down_weight_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+100,0,"down_pipe_product_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+101,0,"gate_combined_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+102,0,"up_combined_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+103,0,"gate_mul_bad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+104,0,"up_mul_bad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+187,0,"gate_q11_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+188,0,"up_q11_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+105,0,"silu_q11_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+106,0,"gate_scale_ok_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+107,0,"up_scale_ok_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+189,0,"gate_q_out_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+190,0,"up_q_out_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+108,0,"requant_bad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+251,0,"q5_issue_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+109,0,"intermediate_i8_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+110,0,"gate_q11_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+111,0,"up_q11_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+112,0,"silu_q11_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+113,0,"activated_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declQuad(c+114,0,"activated_q22_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBit(c+252,0,"requant_issue_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+116,0,"requant_out_valid_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+117,0,"output_scale_0_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"output_scale_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+119,0,"output_mul_0_bad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+120,0,"output_mul_bad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+253,0,"bf16_issue_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+121,0,"bf16_out_valid_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+122,0,"bf16_out_bad_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+123,0,"output_bf16_final_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+124,0,"numeric_inputs_valid_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+125,0,"reset_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("u_gate_q", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+266,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+251,0,"in_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+126,0,"value_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+101,0,"scale_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+187,0,"q5_11_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+191,0,"scale_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+189,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+254,0,"exponent_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+255,0,"magnitude_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+256,0,"shift_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBit(c+257,0,"scale_valid_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+258,0,"value_zero_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+259,0,"negative_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+192,0,"exponent_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+193,0,"magnitude_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+194,0,"shift_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBit(c+195,0,"scale_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+196,0,"value_zero_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+197,0,"negative_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+198,0,"valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+199,0,"extended_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declQuad(c+201,0,"quotient_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declQuad(c+203,0,"remainder_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declQuad(c+205,0,"half_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declQuad(c+207,0,"rounded_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBus(c+209,0,"right_shift_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_gate_scale_mul", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+22,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+23,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+101,0,"product_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+103,0,"invalid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+127,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+128,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+129,0,"e_sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_output_bf16_final", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+266,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+253,0,"in_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+130,0,"value_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"scale_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+121,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+123,0,"bf16_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+122,0,"invalid_scale_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+131,0,"exponent",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+132,0,"magnitude",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+133,0,"nonzero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+134,0,"pos",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+135,0,"mantissa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBit(c+136,0,"guard",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+137,0,"sticky",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"sign",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+139,0,"bad_fmt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+140,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+121,0,"s1_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+141,0,"s1_sign",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+142,0,"s1_bad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+143,0,"s1_nonzero",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+144,0,"s1_guard",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+145,0,"s1_sticky",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+146,0,"s1_exponent",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+147,0,"s1_pos",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+148,0,"s1_mantissa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBus(c+149,0,"mantissa2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBus(c+150,0,"exponent_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_output_scale_0", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+25,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+26,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+117,0,"product_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+119,0,"invalid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+151,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+152,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+153,0,"e_sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_output_scale_1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+117,0,"pow2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+27,0,"other_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"product_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+120,0,"invalid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+154,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+155,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+156,0,"e_sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_requant", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+266,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+252,0,"in_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+114,0,"value_q22_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBus(c+25,0,"scale_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+116,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+109,0,"value_i8_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+108,0,"invalid_scale_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+157,0,"v1_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+158,0,"shifted_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBit(c+160,0,"round_up_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+161,0,"negative_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+162,0,"invalid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+163,0,"value_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+164,0,"exponent0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+165,0,"magnitude0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBit(c+167,0,"invalid0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+168,0,"shift_amt0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+169,0,"s0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declQuad(c+170,0,"shifted0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBit(c+172,0,"guard0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+173,0,"sticky0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+319,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+174,0,"round0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+175,0,"low_plus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_silu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+110,0,"x_q11_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+105,0,"silu_q11_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+176,0,"negative",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+177,0,"magnitude",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+178,0,"quotient",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->declBus(c+179,0,"remainder",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+180,0,"rounded_magnitude",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->declBus(c+181,0,"index_q6",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+182,0,"address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_up_q", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+266,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+267,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+251,0,"in_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+183,0,"value_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+102,0,"scale_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+188,0,"q5_11_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBit(c+210,0,"scale_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+190,0,"out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+260,0,"exponent_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+261,0,"magnitude_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+262,0,"shift_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBit(c+263,0,"scale_valid_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+264,0,"value_zero_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+265,0,"negative_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+211,0,"exponent_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+212,0,"magnitude_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+213,0,"shift_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBit(c+214,0,"scale_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+215,0,"value_zero_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+216,0,"negative_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+217,0,"valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+218,0,"extended_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declQuad(c+220,0,"quotient_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declQuad(c+222,0,"remainder_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declQuad(c+224,0,"half_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declQuad(c+226,0,"rounded_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 47,0);
    tracep->declBus(c+228,0,"right_shift_w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_up_scale_mul", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+22,0,"a_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"b_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+102,0,"product_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+104,0,"invalid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+184,0,"ea",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+185,0,"eb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+186,0,"e_sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_init_top(Vp3_dma_operator_actcache___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root__trace_init_top\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vp3_dma_operator_actcache___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vp3_dma_operator_actcache___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vp3_dma_operator_actcache___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_register(Vp3_dma_operator_actcache___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root__trace_register\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vp3_dma_operator_actcache___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vp3_dma_operator_actcache___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vp3_dma_operator_actcache___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vp3_dma_operator_actcache___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_const_0_sub_0(Vp3_dma_operator_actcache___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root__trace_const_0\n"); );
    // Init
    Vp3_dma_operator_actcache___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vp3_dma_operator_actcache___024root*>(voidSelf);
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vp3_dma_operator_actcache___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_const_0_sub_0(Vp3_dma_operator_actcache___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root__trace_const_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+309,(0x100U),32);
    bufp->fullIData(oldp+310,(0x40U),32);
    bufp->fullBit(oldp+311,(0U));
    bufp->fullBit(oldp+312,(1U));
    bufp->fullCData(oldp+313,(0U),8);
    bufp->fullCData(oldp+314,(1U),8);
    bufp->fullCData(oldp+315,(4U),8);
    bufp->fullCData(oldp+316,(5U),8);
    bufp->fullBit(oldp+317,(0U));
    bufp->fullIData(oldp+318,(6U),32);
    bufp->fullIData(oldp+319,(0x30U),32);
}

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_full_0_sub_0(Vp3_dma_operator_actcache___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root__trace_full_0\n"); );
    // Init
    Vp3_dma_operator_actcache___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vp3_dma_operator_actcache___024root*>(voidSelf);
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vp3_dma_operator_actcache___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vp3_dma_operator_actcache___024root__trace_full_0_sub_0(Vp3_dma_operator_actcache___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vp3_dma_operator_actcache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vp3_dma_operator_actcache___024root__trace_full_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+1,(vlSelfRef.p3_dma_operator_actcache__DOT__state_q),5);
    bufp->fullIData(oldp+2,(vlSelfRef.p3_dma_operator_actcache__DOT__tile_count_q),32);
    bufp->fullIData(oldp+3,(vlSelfRef.p3_dma_operator_actcache__DOT__total_rows_q),32);
    bufp->fullIData(oldp+4,(vlSelfRef.p3_dma_operator_actcache__DOT__hidden_q),32);
    bufp->fullIData(oldp+5,(vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_q),32);
    bufp->fullIData(oldp+6,(vlSelfRef.p3_dma_operator_actcache__DOT__experts_q),32);
    bufp->fullIData(oldp+7,(vlSelfRef.p3_dma_operator_actcache__DOT__q_addr_q),32);
    bufp->fullIData(oldp+8,(vlSelfRef.p3_dma_operator_actcache__DOT__tile_addr_q),32);
    bufp->fullIData(oldp+9,(vlSelfRef.p3_dma_operator_actcache__DOT__route_addr_q),32);
    bufp->fullIData(oldp+10,(vlSelfRef.p3_dma_operator_actcache__DOT__weight_addr_q),32);
    bufp->fullIData(oldp+11,(vlSelfRef.p3_dma_operator_actcache__DOT__scale_addr_q),32);
    bufp->fullIData(oldp+12,(vlSelfRef.p3_dma_operator_actcache__DOT__output_addr_q),32);
    bufp->fullIData(oldp+13,(vlSelfRef.p3_dma_operator_actcache__DOT__tile_index_q),32);
    bufp->fullIData(oldp+14,(vlSelfRef.p3_dma_operator_actcache__DOT__row_in_tile_q),32);
    bufp->fullIData(oldp+15,(vlSelfRef.p3_dma_operator_actcache__DOT__row_begin_q),32);
    bufp->fullIData(oldp+16,(vlSelfRef.p3_dma_operator_actcache__DOT__row_count_q),32);
    bufp->fullIData(oldp+17,(vlSelfRef.p3_dma_operator_actcache__DOT__expert_q),32);
    bufp->fullIData(oldp+18,(vlSelfRef.p3_dma_operator_actcache__DOT__tile_flags_q),32);
    bufp->fullIData(oldp+19,(vlSelfRef.p3_dma_operator_actcache__DOT__absolute_row_q),32);
    bufp->fullIData(oldp+20,(vlSelfRef.p3_dma_operator_actcache__DOT__previous_expert_q),32);
    bufp->fullBit(oldp+21,(vlSelfRef.p3_dma_operator_actcache__DOT__previous_expert_valid_q));
    bufp->fullIData(oldp+22,(vlSelfRef.p3_dma_operator_actcache__DOT__input_scale_q),32);
    bufp->fullIData(oldp+23,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_scale_q),32);
    bufp->fullIData(oldp+24,(vlSelfRef.p3_dma_operator_actcache__DOT__up_scale_q),32);
    bufp->fullIData(oldp+25,(vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q),32);
    bufp->fullIData(oldp+26,(vlSelfRef.p3_dma_operator_actcache__DOT__down_scale_q),32);
    bufp->fullIData(oldp+27,(vlSelfRef.p3_dma_operator_actcache__DOT__route_weight_q),32);
    bufp->fullIData(oldp+28,(vlSelfRef.p3_dma_operator_actcache__DOT__data_address_q),32);
    bufp->fullCData(oldp+29,(vlSelfRef.p3_dma_operator_actcache__DOT__data_lane_q),4);
    bufp->fullBit(oldp+30,(vlSelfRef.p3_dma_operator_actcache__DOT__act_cache_valid_q));
    bufp->fullBit(oldp+31,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_cache_valid_q));
    bufp->fullBit(oldp+32,(vlSelfRef.p3_dma_operator_actcache__DOT__up_cache_valid_q));
    bufp->fullBit(oldp+33,(vlSelfRef.p3_dma_operator_actcache__DOT__down_cache_valid_q));
    bufp->fullIData(oldp+34,(vlSelfRef.p3_dma_operator_actcache__DOT__act_cache_tag_q),28);
    bufp->fullIData(oldp+35,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_cache_tag_q),28);
    bufp->fullIData(oldp+36,(vlSelfRef.p3_dma_operator_actcache__DOT__up_cache_tag_q),28);
    bufp->fullIData(oldp+37,(vlSelfRef.p3_dma_operator_actcache__DOT__down_cache_tag_q),28);
    bufp->fullWData(oldp+38,(vlSelfRef.p3_dma_operator_actcache__DOT__act_cache_data_q),128);
    bufp->fullWData(oldp+42,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_cache_data_q),128);
    bufp->fullWData(oldp+46,(vlSelfRef.p3_dma_operator_actcache__DOT__up_cache_data_q),128);
    bufp->fullWData(oldp+50,(vlSelfRef.p3_dma_operator_actcache__DOT__down_cache_data_q),128);
    bufp->fullBit(oldp+54,(vlSelfRef.p3_dma_operator_actcache__DOT__act_hit_w));
    bufp->fullBit(oldp+55,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_hit_w));
    bufp->fullBit(oldp+56,(vlSelfRef.p3_dma_operator_actcache__DOT__up_hit_w));
    bufp->fullBit(oldp+57,(vlSelfRef.p3_dma_operator_actcache__DOT__down_hit_w));
    bufp->fullCData(oldp+58,(vlSelfRef.p3_dma_operator_actcache__DOT__activation_q),8);
    bufp->fullCData(oldp+59,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_weight_q),8);
    bufp->fullCData(oldp+60,(vlSelfRef.p3_dma_operator_actcache__DOT__up_weight_q),8);
    bufp->fullCData(oldp+61,(vlSelfRef.p3_dma_operator_actcache__DOT__down_weight_q),8);
    bufp->fullBit(oldp+62,(vlSelfRef.p3_dma_operator_actcache__DOT__req_down_q));
    bufp->fullSData(oldp+63,(vlSelfRef.p3_dma_operator_actcache__DOT__req_hidden_q),16);
    bufp->fullSData(oldp+64,(vlSelfRef.p3_dma_operator_actcache__DOT__req_intermediate_q),16);
    bufp->fullSData(oldp+65,(vlSelfRef.p3_dma_operator_actcache__DOT__output_index_q),16);
    bufp->fullSData(oldp+66,(vlSelfRef.p3_dma_operator_actcache__DOT__output_bf16_q),16);
    bufp->fullCData(oldp+67,(vlSelfRef.p3_dma_operator_actcache__DOT__status_q),8);
    bufp->fullQData(oldp+68,(vlSelfRef.p3_dma_operator_actcache__DOT__cycles_q),64);
    bufp->fullQData(oldp+70,(vlSelfRef.p3_dma_operator_actcache__DOT__result_cycles_q),64);
    bufp->fullBit(oldp+72,((9U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))));
    bufp->fullBit(oldp+73,((0xaU == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))));
    bufp->fullSData(oldp+74,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_index_q),16);
    bufp->fullBit(oldp+75,((0x13U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__state_q))));
    bufp->fullSData(oldp+76,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_index_q),16);
    bufp->fullSData(oldp+77,(vlSelfRef.p3_dma_operator_actcache__DOT__core_output_bf16),16);
    bufp->fullCData(oldp+78,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__status_q),8);
    bufp->fullQData(oldp+79,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__result_cycles_q),64);
    bufp->fullSData(oldp+81,((0xffffU & vlSelfRef.p3_dma_operator_actcache__DOT__hidden_q)),16);
    bufp->fullSData(oldp+82,((0xffffU & vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_q)),16);
    bufp->fullSData(oldp+83,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__hidden_q),16);
    bufp->fullSData(oldp+84,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_count_q),16);
    bufp->fullSData(oldp+85,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__hidden_index_q),16);
    bufp->fullBit(oldp+86,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__waiting_q));
    bufp->fullIData(oldp+87,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_acc_q),22);
    bufp->fullIData(oldp+88,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_acc_q),22);
    bufp->fullIData(oldp+89,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_q),22);
    bufp->fullQData(oldp+90,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__cycles_q),64);
    bufp->fullSData(oldp+92,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_product_w),16);
    bufp->fullSData(oldp+93,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_product_w),16);
    bufp->fullSData(oldp+94,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_product_w),16);
    bufp->fullIData(oldp+95,((0x3fffffU & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_acc_q 
                                           + ((0x3f0000U 
                                               & ((- (IData)(
                                                             (1U 
                                                              & ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_product_w) 
                                                                 >> 0xfU)))) 
                                                  << 0x10U)) 
                                              | (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_product_w))))),22);
    bufp->fullIData(oldp+96,((0x3fffffU & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_acc_q 
                                           + ((0x3f0000U 
                                               & ((- (IData)(
                                                             (1U 
                                                              & ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_product_w) 
                                                                 >> 0xfU)))) 
                                                  << 0x10U)) 
                                              | (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_product_w))))),22);
    bufp->fullIData(oldp+97,((0x3fffffU & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_acc_q 
                                           + ((0x3f0000U 
                                               & ((- (IData)(
                                                             (1U 
                                                              & ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_product_w) 
                                                                 >> 0xfU)))) 
                                                  << 0x10U)) 
                                              | (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_product_w))))),22);
    bufp->fullCData(oldp+98,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_operand_q),8);
    bufp->fullCData(oldp+99,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_weight_q),8);
    bufp->fullSData(oldp+100,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__down_pipe_product_w),16);
    bufp->fullIData(oldp+101,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w),32);
    bufp->fullIData(oldp+102,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w),32);
    bufp->fullBit(oldp+103,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad));
    bufp->fullBit(oldp+104,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad));
    bufp->fullSData(oldp+105,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__silu_q11_w),16);
    bufp->fullBit(oldp+106,(((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad)) 
                             & (IData)(((0U == (0x807fffffU 
                                                & vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w)) 
                                        & ((0U != (0xffU 
                                                   & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w 
                                                      >> 0x17U))) 
                                           & (0xffU 
                                              != (0xffU 
                                                  & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_combined_w 
                                                     >> 0x17U)))))))));
    bufp->fullBit(oldp+107,(((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad)) 
                             & (IData)(((0U == (0x807fffffU 
                                                & vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w)) 
                                        & ((0U != (0xffU 
                                                   & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w 
                                                      >> 0x17U))) 
                                           & (0xffU 
                                              != (0xffU 
                                                  & (vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_combined_w 
                                                     >> 0x17U)))))))));
    bufp->fullBit(oldp+108,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__requant_bad));
    bufp->fullCData(oldp+109,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__intermediate_i8_w),8);
    bufp->fullSData(oldp+110,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_q11_q),16);
    bufp->fullSData(oldp+111,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_q11_q),16);
    bufp->fullSData(oldp+112,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__silu_q11_q),16);
    bufp->fullIData(oldp+113,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__activated_q),32);
    bufp->fullQData(oldp+114,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__activated_q22_w),48);
    bufp->fullBit(oldp+116,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__requant_out_valid_w));
    bufp->fullIData(oldp+117,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_0_w),32);
    bufp->fullIData(oldp+118,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_scale_w),32);
    bufp->fullBit(oldp+119,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_0_bad));
    bufp->fullBit(oldp+120,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_bad));
    bufp->fullBit(oldp+121,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_valid));
    bufp->fullBit(oldp+122,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__bf16_out_bad_w));
    bufp->fullSData(oldp+123,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_bf16_final_w),16);
    bufp->fullBit(oldp+124,(((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_mul_bad)) 
                             & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_mul_bad)) 
                                & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_0_bad)) 
                                   & ((~ (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__output_mul_bad)) 
                                      & ((~ (vlSelfRef.p3_dma_operator_actcache__DOT__route_weight_q 
                                             >> 0x1fU)) 
                                         & (0x3f800000U 
                                            >= vlSelfRef.p3_dma_operator_actcache__DOT__route_weight_q))))))));
    bufp->fullIData(oldp+125,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__reset_index),32);
    bufp->fullIData(oldp+126,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT____Vcellinp__u_gate_q__value_i),32);
    bufp->fullCData(oldp+127,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__ea),8);
    bufp->fullCData(oldp+128,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__eb),8);
    bufp->fullSData(oldp+129,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_scale_mul__DOT__e_sum),9);
    bufp->fullIData(oldp+130,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT____Vcellinp__u_output_bf16_final__value_i),32);
    bufp->fullCData(oldp+131,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent),8);
    bufp->fullIData(oldp+132,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__magnitude),32);
    bufp->fullBit(oldp+133,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__nonzero));
    bufp->fullCData(oldp+134,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__pos),6);
    bufp->fullSData(oldp+135,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa),9);
    bufp->fullBit(oldp+136,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__guard));
    bufp->fullBit(oldp+137,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__sticky));
    bufp->fullBit(oldp+138,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__sign));
    bufp->fullBit(oldp+139,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__bad_fmt));
    bufp->fullIData(oldp+140,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__i),32);
    bufp->fullBit(oldp+141,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sign));
    bufp->fullBit(oldp+142,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_bad));
    bufp->fullBit(oldp+143,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_nonzero));
    bufp->fullBit(oldp+144,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_guard));
    bufp->fullBit(oldp+145,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_sticky));
    bufp->fullCData(oldp+146,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_exponent),8);
    bufp->fullCData(oldp+147,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_pos),6);
    bufp->fullSData(oldp+148,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__s1_mantissa),9);
    bufp->fullSData(oldp+149,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__mantissa2),9);
    bufp->fullSData(oldp+150,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_bf16_final__DOT__exponent_out),9);
    bufp->fullCData(oldp+151,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__ea),8);
    bufp->fullCData(oldp+152,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__eb),8);
    bufp->fullSData(oldp+153,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_0__DOT__e_sum),9);
    bufp->fullCData(oldp+154,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__ea),8);
    bufp->fullCData(oldp+155,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__eb),8);
    bufp->fullSData(oldp+156,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_output_scale_1__DOT__e_sum),9);
    bufp->fullBit(oldp+157,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__v1_q));
    bufp->fullQData(oldp+158,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shifted_q),48);
    bufp->fullBit(oldp+160,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__round_up_q));
    bufp->fullBit(oldp+161,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__negative_q));
    bufp->fullBit(oldp+162,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__invalid_q));
    bufp->fullCData(oldp+163,(((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__invalid_q)
                                ? 0U : (0xffU & ((IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__negative_q)
                                                  ? 
                                                 ((IData)(
                                                          ((0ULL 
                                                            != 
                                                            (0xffffffffff00ULL 
                                                             & vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shifted_q)) 
                                                           | (0x80U 
                                                              <= (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__low_plus))))
                                                   ? 0x80U
                                                   : 
                                                  (- (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__low_plus)))
                                                  : 
                                                 ((IData)(
                                                          ((0ULL 
                                                            != 
                                                            (0xffffffffff00ULL 
                                                             & vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shifted_q)) 
                                                           | (0x7fU 
                                                              < (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__low_plus))))
                                                   ? 0x7fU
                                                   : (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__low_plus)))))),8);
    bufp->fullCData(oldp+164,((0xffU & (vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                        >> 0x17U))),8);
    bufp->fullQData(oldp+165,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude0),48);
    bufp->fullBit(oldp+167,(((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                              >> 0x1fU) | ((((0U == 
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
    bufp->fullCData(oldp+168,((0xffU & ((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                         >> 0x17U) 
                                        - (IData)(0x69U)))),8);
    bufp->fullCData(oldp+169,((0x3fU & ((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                         >> 0x17U) 
                                        - (IData)(0x29U)))),6);
    bufp->fullQData(oldp+170,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__shifted0),48);
    bufp->fullBit(oldp+172,(((0U != (0x3fU & ((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                               >> 0x17U) 
                                              - (IData)(0x29U)))) 
                             & ((0x2fU >= (0x3fU & 
                                           (((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                              >> 0x17U) 
                                             - (IData)(0x29U)) 
                                            - (IData)(1U)))) 
                                && (1U & (IData)((vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__magnitude0 
                                                  >> 
                                                  (0x3fU 
                                                   & (((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                                        >> 0x17U) 
                                                       - (IData)(0x29U)) 
                                                      - (IData)(1U))))))))));
    bufp->fullBit(oldp+173,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__sticky0));
    bufp->fullBit(oldp+174,(((0U != (0x3fU & ((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
                                               >> 0x17U) 
                                              - (IData)(0x29U)))) 
                             & (((0U != (0x3fU & ((vlSelfRef.p3_dma_operator_actcache__DOT__intermediate_scale_q 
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
    bufp->fullSData(oldp+175,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_requant__DOT__low_plus),9);
    bufp->fullBit(oldp+176,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__negative));
    bufp->fullSData(oldp+177,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__magnitude),16);
    bufp->fullSData(oldp+178,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__quotient),11);
    bufp->fullCData(oldp+179,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__remainder),5);
    bufp->fullSData(oldp+180,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__rounded_magnitude),11);
    bufp->fullSData(oldp+181,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__index_q6),12);
    bufp->fullSData(oldp+182,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_silu__DOT__address),12);
    bufp->fullIData(oldp+183,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT____Vcellinp__u_up_q__value_i),32);
    bufp->fullCData(oldp+184,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__ea),8);
    bufp->fullCData(oldp+185,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__eb),8);
    bufp->fullSData(oldp+186,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_scale_mul__DOT__e_sum),9);
    bufp->fullSData(oldp+187,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_q11_w),16);
    bufp->fullSData(oldp+188,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_q11_w),16);
    bufp->fullBit(oldp+189,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__gate_q_out_valid));
    bufp->fullBit(oldp+190,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__up_q_out_valid));
    bufp->fullBit(oldp+191,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_o));
    bufp->fullCData(oldp+192,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__exponent_q),8);
    bufp->fullIData(oldp+193,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__magnitude_q),32);
    bufp->fullSData(oldp+194,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift_q),9);
    bufp->fullBit(oldp+195,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_q));
    bufp->fullBit(oldp+196,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__value_zero_q));
    bufp->fullBit(oldp+197,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__negative_q));
    bufp->fullBit(oldp+198,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__valid_q));
    bufp->fullQData(oldp+199,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__extended_w),48);
    bufp->fullQData(oldp+201,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__quotient_w),48);
    bufp->fullQData(oldp+203,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__remainder_w),48);
    bufp->fullQData(oldp+205,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__half_w),48);
    bufp->fullQData(oldp+207,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__rounded_w),48);
    bufp->fullCData(oldp+209,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__right_shift_w),6);
    bufp->fullBit(oldp+210,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__scale_valid_o));
    bufp->fullCData(oldp+211,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__exponent_q),8);
    bufp->fullIData(oldp+212,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__magnitude_q),32);
    bufp->fullSData(oldp+213,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift_q),9);
    bufp->fullBit(oldp+214,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__scale_valid_q));
    bufp->fullBit(oldp+215,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__value_zero_q));
    bufp->fullBit(oldp+216,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__negative_q));
    bufp->fullBit(oldp+217,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__valid_q));
    bufp->fullQData(oldp+218,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__extended_w),48);
    bufp->fullQData(oldp+220,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__quotient_w),48);
    bufp->fullQData(oldp+222,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__remainder_w),48);
    bufp->fullQData(oldp+224,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__half_w),48);
    bufp->fullQData(oldp+226,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__rounded_w),48);
    bufp->fullCData(oldp+228,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__right_shift_w),6);
    bufp->fullBit(oldp+229,((0U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
    bufp->fullBit(oldp+230,(vlSelfRef.p3_dma_operator_actcache__DOT__core_data_req_valid));
    bufp->fullBit(oldp+231,((8U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
    bufp->fullSData(oldp+232,(vlSelfRef.p3_dma_operator_actcache__DOT__core_data_req_hidden),16);
    bufp->fullBit(oldp+233,(vlSelfRef.p3_dma_operator_actcache__DOT__core_data_rsp_ready));
    bufp->fullBit(oldp+234,((0xcU == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
    bufp->fullBit(oldp+235,((0xdU == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
    bufp->fullQData(oldp+236,(vlSelfRef.p3_dma_operator_actcache__DOT__matrix_size_w),64);
    bufp->fullQData(oldp+238,(vlSelfRef.p3_dma_operator_actcache__DOT__expert_span_w),64);
    bufp->fullQData(oldp+240,(vlSelfRef.p3_dma_operator_actcache__DOT__expert_base_w),64);
    bufp->fullQData(oldp+242,(vlSelfRef.p3_dma_operator_actcache__DOT__gate_offset_w),64);
    bufp->fullQData(oldp+244,(vlSelfRef.p3_dma_operator_actcache__DOT__up_offset_w),64);
    bufp->fullQData(oldp+246,(vlSelfRef.p3_dma_operator_actcache__DOT__activation_request_offset_w),64);
    bufp->fullQData(oldp+248,(vlSelfRef.p3_dma_operator_actcache__DOT__down_request_offset_w),64);
    bufp->fullCData(oldp+250,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q),4);
    bufp->fullBit(oldp+251,((2U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
    bufp->fullBit(oldp+252,((6U == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
    bufp->fullBit(oldp+253,((0xaU == (IData)(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__state_q))));
    bufp->fullCData(oldp+254,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__exponent_w),8);
    bufp->fullIData(oldp+255,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__magnitude_w),32);
    bufp->fullSData(oldp+256,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__shift_w),9);
    bufp->fullBit(oldp+257,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__scale_valid_w));
    bufp->fullBit(oldp+258,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__value_zero_w));
    bufp->fullBit(oldp+259,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_gate_q__DOT__negative_w));
    bufp->fullCData(oldp+260,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__exponent_w),8);
    bufp->fullIData(oldp+261,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__magnitude_w),32);
    bufp->fullSData(oldp+262,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__shift_w),9);
    bufp->fullBit(oldp+263,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__scale_valid_w));
    bufp->fullBit(oldp+264,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__value_zero_w));
    bufp->fullBit(oldp+265,(vlSelfRef.p3_dma_operator_actcache__DOT__u_core__DOT__u_up_q__DOT__negative_w));
    bufp->fullBit(oldp+266,(vlSelfRef.clk_i));
    bufp->fullBit(oldp+267,(vlSelfRef.rst_ni));
    bufp->fullBit(oldp+268,(vlSelfRef.cmd_valid_i));
    bufp->fullBit(oldp+269,(vlSelfRef.cmd_ready_o));
    bufp->fullWData(oldp+270,(vlSelfRef.descriptor_i),512);
    bufp->fullBit(oldp+286,(vlSelfRef.dma_req_valid_o));
    bufp->fullBit(oldp+287,(vlSelfRef.dma_req_ready_i));
    bufp->fullBit(oldp+288,(vlSelfRef.dma_req_write_o));
    bufp->fullIData(oldp+289,(vlSelfRef.dma_req_addr_o),32);
    bufp->fullWData(oldp+290,(vlSelfRef.dma_req_wdata_o),128);
    bufp->fullSData(oldp+294,(vlSelfRef.dma_req_wstrb_o),16);
    bufp->fullBit(oldp+295,(vlSelfRef.dma_rsp_valid_i));
    bufp->fullBit(oldp+296,(vlSelfRef.dma_rsp_ready_o));
    bufp->fullWData(oldp+297,(vlSelfRef.dma_rsp_rdata_i),128);
    bufp->fullBit(oldp+301,(vlSelfRef.dma_rsp_error_i));
    bufp->fullBit(oldp+302,(vlSelfRef.rsp_valid_o));
    bufp->fullBit(oldp+303,(vlSelfRef.rsp_ready_i));
    bufp->fullCData(oldp+304,(vlSelfRef.rsp_status_o),8);
    bufp->fullQData(oldp+305,(vlSelfRef.rsp_cycles_o),64);
    bufp->fullBit(oldp+307,(vlSelfRef.tile_start_o));
    bufp->fullBit(oldp+308,(vlSelfRef.weight_switch_o));
}
