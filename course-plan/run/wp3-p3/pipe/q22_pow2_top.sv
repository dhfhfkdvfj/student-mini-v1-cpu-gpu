// Registered wrapper used only for 10 ns timing experiments on the pow2
// q22 requantizer (input and output registers, no logic in between except
// the requantizer itself).
module q22_pow2_top (
  input  logic               clk,
  input  logic               rst_n,
  input  logic               in_valid,
  input  logic signed [47:0] value_q22_i,
  input  logic        [31:0] scale_i,
  output logic               out_valid,
  output logic signed  [7:0] value_i8_o,
  output logic               invalid_scale_o
);
  logic signed [47:0] value_q;
  logic        [31:0] scale_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      value_q <= '0;
      scale_q <= '0;
      out_valid <= 1'b0;
    end else begin
      value_q <= value_q22_i;
      scale_q <= scale_i;
      out_valid <= in_valid;
    end
  end

  logic signed [7:0] value_comb;
  logic              invalid_comb;

  q22_requantize_int8_pow2 u_requant (
    .value_q22_i     (value_q),
    .scale_i         (scale_q),
    .value_i8_o      (value_comb),
    .invalid_scale_o (invalid_comb)
  );

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      value_i8_o <= 8'sd0;
      invalid_scale_o <= 1'b0;
    end else begin
      value_i8_o <= value_comb;
      invalid_scale_o <= invalid_comb;
    end
  end
endmodule
