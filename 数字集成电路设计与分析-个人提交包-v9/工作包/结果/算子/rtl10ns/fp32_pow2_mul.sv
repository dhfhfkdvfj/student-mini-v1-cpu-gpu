// SPDX-License-Identifier: Apache-2.0
// Exact FP32 product when both operands are positive powers of two
// (mantissa == 0).  product = 2^(ea+eb-254), so the 24x24 multiplier
// collapses to a 9-bit exponent adder.
module fp32_pow2_mul (
  input  logic [31:0] a_i,
  input  logic [31:0] b_i,
  output logic [31:0] product_o,
  output logic        invalid_o
);
  logic [7:0] ea, eb;
  logic [8:0] e_sum;
  always_comb begin
    ea = a_i[30:23];
    eb = b_i[30:23];
    e_sum = {1'b0, ea} + {1'b0, eb} - 9'd127;
    invalid_o = a_i[31] || b_i[31] || (ea == 8'd0) || (ea == 8'hff) ||
                (eb == 8'd0) || (eb == 8'hff) || (a_i[22:0] != 23'd0) ||
                (b_i[22:0] != 23'd0) || e_sum[8];
    product_o = invalid_o ? 32'h7fc00000 : {1'b0, e_sum[7:0], 23'd0};
  end
endmodule
