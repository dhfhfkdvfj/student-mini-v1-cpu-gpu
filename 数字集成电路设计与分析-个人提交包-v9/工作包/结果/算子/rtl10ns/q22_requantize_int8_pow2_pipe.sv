// Two-stage pipelined exact q22 -> int8 requantizer for power-of-two scales.
// Stage 1 shifts the magnitude and extracts the RNE round bit; stage 2 only
// adds an 8-bit value and saturates, so both stages stay short.
module q22_requantize_int8_pow2_pipe (
  input  logic               clk,
  input  logic               rst_n,
  input  logic               in_valid,
  input  logic signed [47:0] value_q22_i,
  input  logic        [31:0] scale_i,
  output logic               out_valid,
  output logic signed  [7:0] value_i8_o,
  output logic               invalid_scale_o
);
  logic               v1_q;
  logic        [47:0] shifted_q;
  logic               round_up_q;
  logic               negative_q, invalid_q;
  logic        [7:0]  value_w;

  wire [7:0]  exponent0 = scale_i[30:23];
  wire [47:0] magnitude0 = value_q22_i[47] ? (~value_q22_i + 48'd1) : value_q22_i;
  wire        invalid0 = scale_i[31] || exponent0 == 8'h0 || exponent0 == 8'hff ||
                         (scale_i < 32'h37800000) || (scale_i > 32'h47800000);
  wire [7:0]  shift_amt0 = exponent0 - 8'd105;
  wire [5:0]  s0 = shift_amt0[5:0];
  wire [47:0] shifted0 = magnitude0 >> s0;
  // RNE: guard bit is bit s-1, sticky is the OR of the bits below it.
  wire        guard0 = (s0 == 6'd0) ? 1'b0 : magnitude0[s0 - 6'd1];
  logic       sticky0;
  integer     i;
  always_comb begin
    sticky0 = 1'b0;
    for (i = 0; i < 48; i = i + 1)
      if (i < s0 - 6'd1) sticky0 = sticky0 | magnitude0[i];
  end
  wire round0 = (s0 != 6'd0) && guard0 && (sticky0 || shifted0[0]);

  // Stage 2: an 8-bit add plus an OR reduction instead of a 48-bit compare.
  wire [8:0] low_plus = {1'b0, shifted_q[7:0]} + {8'd0, round_up_q};
  always_comb begin
    if (invalid_q) value_w = 8'd0;
    else if (!negative_q) value_w = (|shifted_q[47:8] || low_plus > 9'd127)? 8'sd127 : low_plus[7:0];
    else value_w = (|shifted_q[47:8] || low_plus >= 9'd128) ? -8'sd128 : (8'sd0 - low_plus[7:0]);
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      v1_q <= 1'b0;
      shifted_q <= '0; round_up_q <= 1'b0;
      negative_q <= 1'b0; invalid_q <= 1'b0;
      value_i8_o <= 8'sd0; out_valid <= 1'b0; invalid_scale_o <= 1'b0;
    end else begin
      v1_q <= in_valid;
      shifted_q <= shifted0;
      round_up_q <= round0;
      negative_q <= value_q22_i[47];
      invalid_q <= invalid0;
      value_i8_o <= value_w;
      invalid_scale_o <= invalid_q;
      out_valid <= v1_q;
    end
  end
endmodule
