// fp32 product for two positive power-of-two operands (mantissa == 0), which is
// the case for every P3 quantisation scale (input 1.0, gate/up/down 2^-6).
// Exact: result = 2^(ea+eb-254), so the 24x24 multiplier collapses to an adder.
module fp32_pow2_mul (
  input  logic [31:0] a_i,
  input  logic [31:0] b_i,
  output logic [31:0] product_o
);
  wire [7:0] ea = a_i[30:23];
  wire [7:0] eb = b_i[30:23];
  wire [8:0] e_sum = {1'b0, ea} + {1'b0, eb} - 9'd127;
  always_comb begin
    if (ea == 0 || ea == 8'hff || eb == 0 || eb == 8'hff ||
        a_i[22:0] != 0 || b_i[22:0] != 0 || e_sum[8])
      product_o = 32'h7fc00000;  // not the pow2 case / overflow: NaN
    else
      product_o = {1'b0, e_sum[7:0], 23'd0};
  end
endmodule
