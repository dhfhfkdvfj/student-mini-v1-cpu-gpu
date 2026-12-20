// SPDX-License-Identifier: Apache-2.0
// Two-stage pipelined exact int32 * FP32(power of two) -> BF16 RNE.
// Stage 1: sign/magnitude, leading-one search, exact shift, guard/sticky.
// Stage 2: round-to-nearest-even, exponent add and range check.
module int32_times_fp32_to_bf16_pow2_pipe (
  input  logic        clk_i,
  input  logic        rst_ni,
  input  logic        in_valid,
  input  logic signed [31:0] value_i,
  input  logic        [31:0] scale_i,
  output logic        out_valid,
  output logic        [15:0] bf16_o,
  output logic               invalid_scale_o
);
  logic [7:0]  exponent;
  logic [31:0] magnitude;
  logic        nonzero;
  logic [5:0]  pos;
  logic [8:0]  mantissa;
  logic        guard, sticky;
  logic        sign, bad_fmt;
  integer      i;

  always_comb begin
    exponent = scale_i[30:23];
    bad_fmt = scale_i[31] || (exponent == 8'd0) || (exponent == 8'hff) ||
              (scale_i[22:0] != 23'd0);
    sign = value_i[31];
    magnitude = sign ? (~value_i + 32'd1) : value_i;
    nonzero = (magnitude != 0);
    pos = 6'd0;
    for (i = 0; i < 32; i = i + 1)
      if (magnitude[i]) pos = i[5:0];
    mantissa = 9'd0;
    guard = 1'b0;
    sticky = 1'b0;
    if (!bad_fmt && nonzero) begin
      if (pos >= 6'd7) mantissa = {1'b0, 8'(magnitude >> (pos - 6'd7))};
      else             mantissa = {1'b0, 8'(magnitude << (6'd7 - pos))};
      if (pos > 6'd7) begin
        guard = magnitude[pos - 6'd8];
        for (i = 0; i < 32; i = i + 1)
          if (i < pos - 6'd8) sticky = sticky | magnitude[i];
      end
    end
  end

  logic        s1_valid, s1_sign, s1_bad, s1_nonzero, s1_guard, s1_sticky;
  logic [7:0]  s1_exponent;
  logic [5:0]  s1_pos;
  logic [8:0]  s1_mantissa;

  always_ff @(posedge clk_i or negedge rst_ni) begin
    if (!rst_ni) begin
      s1_valid <= 1'b0; s1_sign <= 1'b0; s1_bad <= 1'b0; s1_nonzero <= 1'b0;
      s1_guard <= 1'b0; s1_sticky <= 1'b0; s1_exponent <= 8'd0;
      s1_pos <= 6'd0; s1_mantissa <= 9'd0;
    end else begin
      s1_valid <= in_valid;
      if (in_valid) begin
        s1_sign <= sign; s1_bad <= bad_fmt; s1_nonzero <= nonzero;
        s1_guard <= guard; s1_sticky <= sticky; s1_exponent <= exponent;
        s1_pos <= pos; s1_mantissa <= mantissa;
      end
    end
  end

  logic [8:0] mantissa2, exponent_out;
  always_comb begin
    mantissa2 = s1_mantissa;
    exponent_out = {1'b0, s1_exponent} + {4'd0, s1_pos};
    invalid_scale_o = 1'b0;
    out_valid = s1_valid;
    if (!s1_valid) begin
      bf16_o = 16'd0;
    end else if (s1_bad) begin
      invalid_scale_o = 1'b1;
      bf16_o = {s1_sign, 8'hfe, 7'h7f};
    end else if (!s1_nonzero) begin
      bf16_o = {s1_sign, 8'h00, 7'h00};
    end else begin
      if (s1_guard && (s1_sticky || mantissa2[0])) mantissa2 = mantissa2 + 9'd1;
      if (mantissa2[8]) begin
        mantissa2 = mantissa2 >> 1;
        exponent_out = exponent_out + 9'd1;
      end
      if (exponent_out <= 9'd0 || exponent_out >= 9'd255) begin
        invalid_scale_o = 1'b1;
        bf16_o = {s1_sign, 8'hfe, 7'h7f};
      end else begin
        bf16_o = {s1_sign, exponent_out[7:0], mantissa2[6:0]};
      end
    end
  end
endmodule
