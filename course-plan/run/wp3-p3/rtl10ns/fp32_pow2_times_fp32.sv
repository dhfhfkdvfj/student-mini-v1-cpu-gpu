// SPDX-License-Identifier: Apache-2.0
// Exact FP32 product of a positive power of two (mantissa == 0) and an
// arbitrary positive normal FP32.  The mantissa is copied unchanged and only
// the exponent is adjusted, so no multiplier is required.
module fp32_pow2_times_fp32 (
  input  logic [31:0] pow2_i,
  input  logic [31:0] other_i,
  output logic [31:0] product_o,
  output logic        invalid_o
);
  logic [7:0] ea, eb;
  logic [8:0] e_sum;
  always_comb begin
    ea = pow2_i[30:23];
    eb = other_i[30:23];
    e_sum = 9'd0;
    invalid_o = 1'b0;
    product_o = 32'd0;
    if (other_i == 32'd0 && pow2_i[22:0] == 23'd0 &&
        ea != 8'd0 && ea != 8'hff && !pow2_i[31]) begin
      // route weight zero: the product is exactly zero, which is legal.
      invalid_o = 1'b0;
      product_o = 32'd0;
    end else begin
      e_sum = {1'b0, ea} + {1'b0, eb} - 9'd127;
      invalid_o = (ea == 8'd0) || (ea == 8'hff) || (eb == 8'd0) ||
                  (eb == 8'hff) || (pow2_i[22:0] != 23'd0) ||
                  other_i[31] || e_sum[8];
      product_o = invalid_o ? 32'h7fc00000 : {1'b0, e_sum[7:0], other_i[22:0]};
    end
  end
endmodule
