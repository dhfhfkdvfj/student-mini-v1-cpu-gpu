from pathlib import Path

p = Path('/mnt/c/1/course-plan/run/wp3-p3/rtl10ns/p3_dma_operator_actcache_pow2.sv')
s = p.read_text()

s = s.replace(
    "  logic [63:0] matrix_size_w, expert_span_w, expert_base_w;",
    "  logic [63:0] matrix_size_w, expert_span_w;\n"
    "  logic [63:0] matrix_size_q, expert_span_q, expert_base_q;")

# reset clears
s = s.replace(
    "      route_weight_q <= '0; data_address_q <= '0; data_lane_q <= '0;",
    "      route_weight_q <= '0; data_address_q <= '0; data_lane_q <= '0;\n"
    "      matrix_size_q <= '0; expert_span_q <= '0; expert_base_q <= '0;")

# compute size registers while waiting for tile descriptor response
s = s.replace(
    "        TILE_REQ: if (dma_req_ready_i) state_q <= TILE_RSP;",
    "        TILE_REQ: begin\n"
    "          matrix_size_q <= matrix_size_w;\n"
    "          expert_span_q <= expert_span_w;\n"
    "          if (dma_req_ready_i) state_q <= TILE_RSP;\n"
    "        end")

# accepted tile: compute base one cycle later
s = s.replace(
    "              previous_expert_q <= dma_rsp_rdata_i[95:64]; previous_expert_valid_q <= 1'b1;\n"
    "              state_q <= ROUTE_REQ;",
    "              previous_expert_q <= dma_rsp_rdata_i[95:64]; previous_expert_valid_q <= 1'b1;\n"
    "              state_q <= EXPERT_BASE;")

s = s.replace(
    "        ROUTE_REQ: if (dma_req_ready_i) state_q <= ROUTE_RSP;",
    "        EXPERT_BASE: begin\n"
    "          expert_base_q <= weight_addr_q + expert_q * expert_span_q;\n"
    "          state_q <= ROUTE_REQ;\n"
    "        end\n"
    "        ROUTE_REQ: if (dma_req_ready_i) state_q <= ROUTE_RSP;")

s = s.replace("expert_base_w[31:0]", "expert_base_q[31:0]")
s = s.replace("expert_base_w[3:0]", "expert_base_q[3:0]")

p.write_text(s)
print('expert_base_w left:', s.count('expert_base_w'))
print('EXPERT_BASE:', s.count('EXPERT_BASE'))
