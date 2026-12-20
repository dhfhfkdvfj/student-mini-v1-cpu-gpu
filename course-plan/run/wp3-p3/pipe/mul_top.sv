module fp32_pow2_mul_top (
  input  logic        clk, rst_n,
  input  logic [31:0] a_i, b_i,
  output logic [31:0] product_o
);
  logic [31:0] a_q, b_q;
  logic [31:0] product;
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin a_q <= '0; b_q <= '0; end
    else begin a_q <= a_i; b_q <= b_i; end
  end
  fp32_pow2_mul u_mul (.a_i(a_q), .b_i(b_q), .product_o(product));
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) product_o <= '0; else product_o <= product;
  end
endmodule
