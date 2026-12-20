// SPDX-License-Identifier: Apache-2.0
// Exact int32 * FP32(power of two) -> Q5.11 with RNE and saturation.
// The FP32 significand is 2^23, so the 32x24 product and the 96-bit
// variable shift collapse to a shift of the int32 magnitude (plus RNE).
module int32_scale_to_q5_11_pow2 (
  input  logic signed [31:0] value_i,
  input  logic        [31:0] scale_i,
  output logic signed [15:0] q5_11_o,
  output logic               scale_valid_o
);
  logic [7:0]  exponent;
  logic [31:0] magnitude;
  logic [47:0] extended;
  logic [47:0] quotient;
  logic [47:0] remainder;
  logic [47:0] half;
  logic [47:0] rounded;
  logic [5:0]  right_shift;
  logic signed [8:0] shift;

  always_comb begin
    exponent = scale_i[30:23];
    scale_valid_o = (!scale_i[31]) && (exponent != 8'd0) &&
                    (exponent != 8'hff) && (scale_i[22:0] == 23'd0);
    magnitude = value_i[31] ? (~value_i + 32'd1) : value_i;
    // value * 2^23 * 2^(exponent-150) * 2^11 = value * 2^(exponent-116)
    shift = {1'b0, exponent} - 9'sd116;
    extended = 48'd0;
    quotient = 48'd0;
    remainder = 48'd0;
    half = 48'd0;
    rounded = 48'd0;
    right_shift = 6'd0;
    if (value_i != 0 && scale_valid_o) begin
      if (shift >= 9'sd28) begin
        rounded = 48'hFFFFFFFFFFFF;
      end else if (shift >= 9'sd0) begin
        rounded = {16'd0, magnitude} << shift[4:0];
      end else if (shift > -9'sd33) begin
        right_shift = 6'(-shift);
        quotient = {16'd0, magnitude} >> right_shift;
        remainder = {16'd0, magnitude} & ((48'd1 << right_shift) - 48'd1);
        half = 48'd1 << (right_shift - 6'd1);
        rounded = quotient;
        if ((remainder > half) || ((remainder == half) && quotient[0]))
          rounded = quotient + 48'd1;
      end
    end
    if (!scale_valid_o) q5_11_o = 16'sd0;
    else if (value_i[31])
      q5_11_o = (rounded >= 48'd32768) ? -16'sd32768 : -$signed(rounded[15:0]);
    else
      q5_11_o = (rounded >= 48'd32767) ? 16'sd32767 : $signed(rounded[15:0]);
  end
endmodule
