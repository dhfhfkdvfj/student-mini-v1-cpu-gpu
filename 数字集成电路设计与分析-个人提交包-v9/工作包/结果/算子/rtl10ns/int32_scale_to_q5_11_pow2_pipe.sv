// SPDX-License-Identifier: Apache-2.0
// Two-stage exact int32 * FP32(power of two) -> Q5.11 with RNE and saturation.
module int32_scale_to_q5_11_pow2_pipe (
  input  logic               clk_i,
  input  logic               rst_ni,
  input  logic               in_valid,
  input  logic signed [31:0] value_i,
  input  logic        [31:0] scale_i,
  output logic signed [15:0] q5_11_o,
  output logic               scale_valid_o,
  output logic               out_valid
);
  logic [7:0]  exponent_w;
  logic [31:0] magnitude_w;
  logic signed [8:0] shift_w;
  logic        scale_valid_w;
  logic        value_zero_w;
  logic        negative_w;

  logic [7:0]  exponent_q;
  logic [31:0] magnitude_q;
  logic signed [8:0] shift_q;
  logic        scale_valid_q;
  logic        value_zero_q;
  logic        negative_q;
  logic        valid_q;

  always_comb begin
    exponent_w = scale_i[30:23];
    scale_valid_w = (!scale_i[31]) && (exponent_w != 8'd0) &&
                    (exponent_w != 8'hff) && (scale_i[22:0] == 23'd0);
    value_zero_w = (value_i == 32'd0);
    if (value_zero_w) begin
      magnitude_w = 32'd0;
      negative_w = 1'b0;
    end else begin
      negative_w = value_i[31];
      magnitude_w = value_i[31] ? (~value_i + 32'd1) : value_i;
    end
    shift_w = {1'b0, exponent_w} - 9'sd116;
  end

  always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
      exponent_q <= '0; magnitude_q <= '0; shift_q <= '0;
      scale_valid_q <= 1'b0; value_zero_q <= 1'b0;
      negative_q <= 1'b0; valid_q <= 1'b0;
    end else begin
      exponent_q <= exponent_w;
      magnitude_q <= magnitude_w;
      shift_q <= shift_w;
      scale_valid_q <= scale_valid_w;
      value_zero_q <= value_zero_w;
      negative_q <= negative_w;
      valid_q <= in_valid;
    end
  end

  logic [47:0] extended_w;
  logic [47:0] quotient_w;
  logic [47:0] remainder_w;
  logic [47:0] half_w;
  logic [47:0] rounded_w;
  logic [5:0]  right_shift_w;

  always_comb begin
    extended_w = 48'd0;
    quotient_w = 48'd0;
    remainder_w = 48'd0;
    half_w = 48'd0;
    rounded_w = 48'd0;
    right_shift_w = 6'd0;
    if (!value_zero_q && scale_valid_q) begin
      if (shift_q >= 9'sd28) begin
        rounded_w = 48'hFFFFFFFFFFFF;
      end else if (shift_q >= 9'sd0) begin
        extended_w = {16'd0, magnitude_q} << shift_q[4:0];
        rounded_w = extended_w;
      end else if (shift_q > -9'sd33) begin
        right_shift_w = 6'(-shift_q);
        quotient_w = {16'd0, magnitude_q} >> right_shift_w;
        remainder_w = {16'd0, magnitude_q} & ((48'd1 << right_shift_w) - 48'd1);
        half_w = 48'd1 << (right_shift_w - 6'd1);
        rounded_w = quotient_w;
        if ((remainder_w > half_w) || ((remainder_w == half_w) && quotient_w[0]))
          rounded_w = quotient_w + 48'd1;
      end
    end
  end

  always_ff @(posedge clk_i) begin
    if (!rst_ni) begin
      q5_11_o <= '0;
      scale_valid_o <= 1'b0;
      out_valid <= 1'b0;
    end else begin
      scale_valid_o <= scale_valid_q;
      out_valid <= valid_q;
      if (!scale_valid_q)
        q5_11_o <= 16'sd0;
      else if (!negative_q)
        q5_11_o <= (rounded_w >= 48'd32767) ? 16'sd32767 :
                   $signed(rounded_w[15:0]);
      else
        q5_11_o <= (rounded_w >= 48'd32768) ? -16'sd32768 :
                   -$signed(rounded_w[15:0]);
    end
  end
endmodule
