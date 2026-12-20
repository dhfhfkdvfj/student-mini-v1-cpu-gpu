// SPDX-License-Identifier: Apache-2.0
// Bit-accurate serial P3 expert datapath with power-of-two scale arithmetic.
//
// Every P3 quantisation scale in the released vectors is an exact power of
// two (input 1.0, gate/up/intermediate/down 2^-6, route weights arbitrary in
// [0,1]).  This variant therefore replaces the exact 24x24 FP32 multipliers by
// exponent adds, the exact 81-bit q22 divider by a pipelined variable shift
// and the int32 x FP32 products by shift/add chains, while keeping every
// output bit identical to p3_expert_row_b0 for those scales.
module p3_expert_row_b0_pow2 #(
  parameter int MAX_HIDDEN = 256,
  parameter int MAX_INTERMEDIATE = 64,
  parameter bit PIPELINED_SILU = 1'b0
) (
  input  logic                    clk_i,
  input  logic                    rst_ni,
  input  logic                    cmd_valid_i,
  output logic                    cmd_ready_o,
  input  logic [15:0]             hidden_i,
  input  logic [15:0]             intermediate_i,
  input  logic [31:0]             input_scale_i,
  input  logic [31:0]             gate_scale_i,
  input  logic [31:0]             up_scale_i,
  input  logic [31:0]             intermediate_scale_i,
  input  logic [31:0]             down_scale_i,
  input  logic [31:0]             route_weight_i,

  output logic                    data_req_valid_o,
  input  logic                    data_req_ready_i,
  output logic                    data_req_down_o,
  output logic [15:0]             data_req_hidden_o,
  output logic [15:0]             data_req_intermediate_o,
  input  logic                    data_rsp_valid_i,
  output logic                    data_rsp_ready_o,
  input  logic signed [7:0]       data_rsp_activation_i,
  input  logic signed [7:0]       data_rsp_gate_weight_i,
  input  logic signed [7:0]       data_rsp_up_weight_i,
  input  logic signed [7:0]       data_rsp_down_weight_i,
  input  logic                    data_rsp_error_i,

  output logic                    output_valid_o,
  input  logic                    output_ready_i,
  output logic [15:0]             output_index_o,
  output logic [15:0]             output_bf16_o,
  output logic                    rsp_valid_o,
  input  logic                    rsp_ready_i,
  output logic [7:0]              rsp_status_o,
  output logic [63:0]             rsp_cycles_o
);
  localparam logic [7:0] STATUS_OK = 8'd0;
  localparam logic [7:0] STATUS_BAD_DESCRIPTOR = 8'd1;
  localparam logic [7:0] STATUS_NUMERIC_ERROR = 8'd4;
  localparam logic [7:0] STATUS_BUS_ERROR = 8'd5;
  localparam int INTERMEDIATE_INDEX_WIDTH = $clog2(MAX_INTERMEDIATE);

  typedef enum logic [3:0] {
    IDLE, GATE_SCAN, STORE_INTERMEDIATE, WAIT_Q5, SILU_WAIT, ACT_WAIT, ISSUE, REQ_WAIT,
    DOWN_SCAN, DOWN_ACC, BF16_WAIT, BF16_WAIT2, EMIT_OUTPUT, RESPONSE
  } state_t;
  state_t state_q;
  logic [15:0] hidden_q, intermediate_count_q;
  logic [15:0] hidden_index_q, intermediate_index_q, output_index_q;
  logic waiting_q;
  logic signed [21:0] gate_acc_q, up_acc_q, down_acc_q;
  logic signed [7:0] intermediate_mem [0:MAX_INTERMEDIATE-1];
  logic [7:0] status_q;
  logic [63:0] cycles_q, result_cycles_q;

  logic signed [15:0] gate_product_w, up_product_w, down_product_w;
  logic signed [21:0] gate_acc_next_w, up_acc_next_w, down_acc_next_w;
  assign gate_product_w = data_rsp_activation_i * data_rsp_gate_weight_i;
  assign up_product_w = data_rsp_activation_i * data_rsp_up_weight_i;
  assign down_product_w =
    intermediate_mem[intermediate_index_q[INTERMEDIATE_INDEX_WIDTH-1:0]] *
    data_rsp_down_weight_i;
  assign gate_acc_next_w = gate_acc_q + {{6{gate_product_w[15]}}, gate_product_w};
  assign up_acc_next_w = up_acc_q + {{6{up_product_w[15]}}, up_product_w};
  assign down_acc_next_w = down_acc_q + {{6{down_product_w[15]}}, down_product_w};

  logic signed [7:0] down_operand_q, down_weight_q;
  logic signed [15:0] down_pipe_product_w;
  assign down_pipe_product_w = down_operand_q * down_weight_q;

  logic [31:0] gate_combined_w, up_combined_w;
  logic gate_mul_bad, up_mul_bad;
  fp32_pow2_mul u_gate_scale_mul(
    .a_i(input_scale_i), .b_i(gate_scale_i),
    .product_o(gate_combined_w), .invalid_o(gate_mul_bad));
  fp32_pow2_mul u_up_scale_mul(
    .a_i(input_scale_i), .b_i(up_scale_i),
    .product_o(up_combined_w), .invalid_o(up_mul_bad));

  logic signed [15:0] gate_q11_w, up_q11_w, silu_q11_w;
  logic gate_scale_ok_w, up_scale_ok_w, gate_q_out_valid, up_q_out_valid, requant_bad;
  logic q5_issue_w;
  logic signed [7:0] intermediate_i8_w;
  assign gate_scale_ok_w = !gate_mul_bad && !gate_combined_w[31] &&
    (gate_combined_w[30:23] != 8'd0) && (gate_combined_w[30:23] != 8'hff) &&
    (gate_combined_w[22:0] == 23'd0);
  assign up_scale_ok_w = !up_mul_bad && !up_combined_w[31] &&
    (up_combined_w[30:23] != 8'd0) && (up_combined_w[30:23] != 8'hff) &&
    (up_combined_w[22:0] == 23'd0);
  assign q5_issue_w = (state_q == STORE_INTERMEDIATE);
  int32_scale_to_q5_11_pow2_pipe u_gate_q(
    .clk_i(clk_i), .rst_ni(rst_ni), .in_valid(q5_issue_w),
    .value_i({{10{gate_acc_q[21]}}, gate_acc_q}), .scale_i(gate_combined_w),
    .q5_11_o(gate_q11_w), .scale_valid_o(),
    .out_valid(gate_q_out_valid));
  int32_scale_to_q5_11_pow2_pipe u_up_q(
    .clk_i(clk_i), .rst_ni(rst_ni), .in_valid(q5_issue_w),
    .value_i({{10{up_acc_q[21]}}, up_acc_q}), .scale_i(up_combined_w),
    .q5_11_o(up_q11_w), .scale_valid_o(),
    .out_valid(up_q_out_valid));
  silu_q11 u_silu(.x_q11_i(gate_q11_q), .silu_q11_o(silu_q11_w));

  logic signed [15:0] gate_q11_q, up_q11_q, silu_q11_q;
  logic signed [31:0] activated_q;
  logic signed [47:0] activated_q22_w;
  assign activated_q22_w = {{16{activated_q[31]}}, activated_q};

  logic requant_issue_w, requant_out_valid_w;
  assign requant_issue_w = (state_q == ISSUE);
  q22_requantize_int8_pow2_pipe u_requant(
    .clk(clk_i), .rst_n(rst_ni),
    .in_valid(requant_issue_w),
    .value_q22_i(activated_q22_w),
    .scale_i(intermediate_scale_i),
    .out_valid(requant_out_valid_w),
    .value_i8_o(intermediate_i8_w),
    .invalid_scale_o(requant_bad));

  logic [31:0] output_scale_0_w, output_scale_w;
  logic output_mul_0_bad, output_mul_bad;
  fp32_pow2_mul u_output_scale_0(
    .a_i(intermediate_scale_i), .b_i(down_scale_i),
    .product_o(output_scale_0_w), .invalid_o(output_mul_0_bad));
  fp32_pow2_times_fp32 u_output_scale_1(
    .pow2_i(output_scale_0_w), .other_i(route_weight_i),
    .product_o(output_scale_w), .invalid_o(output_mul_bad));
  logic bf16_issue_w, bf16_out_valid_w, bf16_out_bad_w;
  logic [15:0] output_bf16_final_w;
  int32_times_fp32_to_bf16_pow2_pipe u_output_bf16_final(
    .clk_i(clk_i), .rst_ni(rst_ni), .in_valid(bf16_issue_w),
    .value_i({{10{down_acc_q[21]}}, down_acc_q}), .scale_i(output_scale_w),
    .out_valid(bf16_out_valid_w), .bf16_o(output_bf16_final_w),
    .invalid_scale_o(bf16_out_bad_w));
  assign bf16_issue_w = (state_q == BF16_WAIT);

  logic numeric_inputs_valid_w;
  assign numeric_inputs_valid_w = !gate_mul_bad && !up_mul_bad &&
    !output_mul_0_bad && !output_mul_bad &&
    !route_weight_i[31] && route_weight_i <= 32'h3f800000;

  assign cmd_ready_o = state_q == IDLE;
  assign data_req_valid_o = (state_q == GATE_SCAN || state_q == DOWN_SCAN) && !waiting_q;
  assign data_req_down_o = state_q == DOWN_SCAN;
  assign data_req_hidden_o = (state_q == GATE_SCAN) ? hidden_index_q : output_index_q;
  assign data_req_intermediate_o = intermediate_index_q;
  assign data_rsp_ready_o = waiting_q && (state_q == GATE_SCAN || state_q == DOWN_SCAN);
  assign output_valid_o = state_q == EMIT_OUTPUT;
  assign output_index_o = output_index_q;
  assign rsp_valid_o = state_q == RESPONSE;
  assign rsp_status_o = status_q;
  assign rsp_cycles_o = result_cycles_q;

  integer reset_index;
  always_ff @(posedge clk_i or negedge rst_ni) begin
    if (!rst_ni) begin
      state_q <= IDLE;
      hidden_q <= '0; intermediate_count_q <= '0;
      hidden_index_q <= '0; intermediate_index_q <= '0; output_index_q <= '0;
      waiting_q <= 1'b0;
      gate_acc_q <= '0; up_acc_q <= '0; down_acc_q <= '0;
      down_operand_q <= '0; down_weight_q <= '0;
      gate_q11_q <= '0; up_q11_q <= '0; silu_q11_q <= '0; activated_q <= '0;
      output_bf16_o <= '0; status_q <= STATUS_OK;
      cycles_q <= '0; result_cycles_q <= '0;
      for (reset_index = 0; reset_index < MAX_INTERMEDIATE; reset_index++)
        intermediate_mem[reset_index] <= '0;
    end else begin
      if (state_q != IDLE && state_q != RESPONSE) cycles_q <= cycles_q + 1'b1;
      unique case (state_q)
        IDLE: if (cmd_valid_i) begin
          hidden_q <= hidden_i;
          intermediate_count_q <= intermediate_i;
          hidden_index_q <= '0; intermediate_index_q <= '0; output_index_q <= '0;
          waiting_q <= 1'b0;
          gate_acc_q <= '0; up_acc_q <= '0; down_acc_q <= '0;
          gate_q11_q <= '0; up_q11_q <= '0; silu_q11_q <= '0; activated_q <= '0;
          output_bf16_o <= '0; status_q <= STATUS_OK;
          cycles_q <= '0; result_cycles_q <= '0;
          if (hidden_i == 0 || hidden_i > 16'(MAX_HIDDEN) ||
              intermediate_i == 0 || intermediate_i > 16'(MAX_INTERMEDIATE)) begin
            status_q <= STATUS_BAD_DESCRIPTOR;
            state_q <= RESPONSE;
          end else if (!numeric_inputs_valid_w) begin
            status_q <= STATUS_NUMERIC_ERROR;
            state_q <= RESPONSE;
          end else state_q <= GATE_SCAN;
        end
        GATE_SCAN: begin
          if (data_req_valid_o && data_req_ready_i) waiting_q <= 1'b1;
          if (data_rsp_valid_i && data_rsp_ready_o) begin
            waiting_q <= 1'b0;
            if (data_rsp_error_i) begin
              status_q <= STATUS_BUS_ERROR;
              result_cycles_q <= cycles_q + 1'b1;
              state_q <= RESPONSE;
            end else begin
              gate_acc_q <= gate_acc_next_w;
              up_acc_q <= up_acc_next_w;
              if (hidden_index_q + 1'b1 == hidden_q) state_q <= STORE_INTERMEDIATE;
              else hidden_index_q <= hidden_index_q + 1'b1;
            end
          end
        end
        STORE_INTERMEDIATE: begin
          if (!gate_scale_ok_w || !up_scale_ok_w) begin
            status_q <= STATUS_NUMERIC_ERROR;
            result_cycles_q <= cycles_q + 1'b1;
            state_q <= RESPONSE;
          end else state_q <= WAIT_Q5;
        end
        WAIT_Q5: begin
          if (gate_q_out_valid && up_q_out_valid) begin
            gate_q11_q <= gate_q11_w;
            up_q11_q <= up_q11_w;
            state_q <= SILU_WAIT;
          end
        end
        SILU_WAIT: begin
          silu_q11_q <= silu_q11_w;
          state_q <= ACT_WAIT;
        end
        ACT_WAIT: begin
          activated_q <= silu_q11_q * up_q11_q;
          state_q <= ISSUE;
        end
        ISSUE: state_q <= REQ_WAIT;
        REQ_WAIT: begin
          if (requant_out_valid_w) begin
            if (requant_bad) begin
              status_q <= STATUS_NUMERIC_ERROR;
              result_cycles_q <= cycles_q + 1'b1;
              state_q <= RESPONSE;
            end else begin
              intermediate_mem[intermediate_index_q[INTERMEDIATE_INDEX_WIDTH-1:0]] <=
                intermediate_i8_w;
              if (intermediate_index_q + 1'b1 == intermediate_count_q) begin
                intermediate_index_q <= '0;
                output_index_q <= '0;
                down_acc_q <= '0;
                state_q <= DOWN_SCAN;
              end else begin
                intermediate_index_q <= intermediate_index_q + 1'b1;
                hidden_index_q <= '0;
                gate_acc_q <= '0;
                up_acc_q <= '0;
                state_q <= GATE_SCAN;
              end
            end
          end
        end
        DOWN_SCAN: begin
          if (data_req_valid_o && data_req_ready_i) waiting_q <= 1'b1;
          if (data_rsp_valid_i && data_rsp_ready_o) begin
            waiting_q <= 1'b0;
            if (data_rsp_error_i) begin
              status_q <= STATUS_BUS_ERROR;
              result_cycles_q <= cycles_q + 1'b1;
              state_q <= RESPONSE;
            end else begin
              down_operand_q <= intermediate_mem[intermediate_index_q[INTERMEDIATE_INDEX_WIDTH-1:0]];
              down_weight_q <= data_rsp_down_weight_i;
              state_q <= DOWN_ACC;
            end
          end
        end
        DOWN_ACC: begin
          down_acc_q <= down_acc_q + {{6{down_pipe_product_w[15]}}, down_pipe_product_w};
          if (intermediate_index_q + 1'b1 == intermediate_count_q) begin
            state_q <= BF16_WAIT;
          end else begin
            intermediate_index_q <= intermediate_index_q + 1'b1;
            state_q <= DOWN_SCAN;
          end
        end
        BF16_WAIT: state_q <= BF16_WAIT2;
        BF16_WAIT2: if (bf16_out_valid_w) begin
          output_bf16_o <= (route_weight_i == 0) ? 16'd0 : output_bf16_final_w;
          if ((route_weight_i != 0) && bf16_out_bad_w)
            status_q <= STATUS_NUMERIC_ERROR;
          state_q <= EMIT_OUTPUT;
        end
        EMIT_OUTPUT: if (output_valid_o && output_ready_i) begin
          if (status_q != STATUS_OK || output_index_q + 1'b1 == hidden_q) begin
            result_cycles_q <= cycles_q + 1'b1;
            state_q <= RESPONSE;
          end else begin
            output_index_q <= output_index_q + 1'b1;
            intermediate_index_q <= '0;
            down_acc_q <= '0;
            state_q <= DOWN_SCAN;
          end
        end
        RESPONSE: if (rsp_ready_i) state_q <= IDLE;
        default: state_q <= IDLE;
      endcase
    end
  end
endmodule
