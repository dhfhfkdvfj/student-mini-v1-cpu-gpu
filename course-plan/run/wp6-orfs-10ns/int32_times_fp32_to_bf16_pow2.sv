// SPDX-License-Identifier: Apache-2.0
// Exact int32 * FP32(power of two) -> BF16 RNE.
// With scale = 2^k the 24x24 product is just a 23-bit shift, so the encoder
// only needs a leading-one search, a shift, RNE rounding and the exponent add.
module int32_times_fp32_to_bf16_pow2 (
  input  logic signed [31:0] value_i,
  input  logic        [31:0] scale_i,
  output logic        [15:0] bf16_o,
  output logic               invalid_scale_o
);
  logic [7:0]       exponent;
  logic [31:0]      magnitude;
  logic             nonzero;
  logic [5:0]       pos;
  logic [8:0]       mantissa;
  logic             guard, sticky;
  logic [8:0]       exponent_out;
  integer           i;

  always_comb begin
    exponent = scale_i[30:23];
    invalid_scale_o = scale_i[31] || (exponent == 8'd0) ||
                      (exponent == 8'hff) || (scale_i[22:0] != 23'd0);
    magnitude = value_i[31] ? (~value_i + 32'd1) : value_i;
    nonzero = (magnitude != 0);
    pos = 6'd0;
    for (i = 0; i < 32; i = i + 1)
      if (magnitude[i]) pos = i[5:0];
    mantissa = 9'd0;
    guard = 1'b0;
    sticky = 1'b0;
    exponent_out = 9'd0;
    if (!invalid_scale_o && nonzero) begin
      if (pos >= 6'd7) mantissa = {1'b0, 8'(magnitude >> (pos - 6'd7))};
      else             mantissa = {1'b0, 8'(magnitude << (6'd7 - pos))};
      if (pos > 6'd7) begin
        guard = magnitude[pos - 6'd8];
        for (i = 0; i < 32; i = i + 1)
          if (i < pos - 6'd8) sticky = sticky | magnitude[i];
      end
      if (guard && (sticky || mantissa[0])) mantissa = mantissa + 9'd1;
      exponent_out = {1'b0, exponent} + {4'd0, pos};
      if (mantissa[8]) begin
        mantissa = mantissa >> 1;
        exponent_out = exponent_out + 9'd1;
      end
    end
    if (!invalid_scale_o && nonzero &&
        (exponent_out <= 9'd0 || exponent_out >= 9'd255)) begin
      invalid_scale_o = 1'b1;
      bf16_o = {value_i[31], 8'hfe, 7'h7f};
    end else if (invalid_scale_o) begin
      bf16_o = {value_i[31], 8'hfe, 7'h7f};
    end else begin
      bf16_o = {value_i[31], exponent_out[7:0], mantissa[6:0]};
    end
  end
endmodule
