module tb_wrap (
  input  logic        clk,
  input  logic        rst_n,
  input  logic        in_valid,
  input  logic [47:0] value_q22_i,
  input  logic [31:0] scale_i,
  output logic [7:0]  pipe_value,
  output logic [7:0]  comb_value,
  output logic        pipe_valid
);
  q22_requantize_int8_pow2 comb (
    .value_q22_i(value_q22_i), .scale_i(scale_i),
    .value_i8_o(comb_value), .invalid_scale_o());
  q22_requantize_int8_pow2_pipe pipe (
    .clk(clk), .rst_n(rst_n), .in_valid(in_valid),
    .value_q22_i(value_q22_i), .scale_i(scale_i),
    .out_valid(pipe_valid), .value_i8_o(pipe_value), .invalid_scale_o());
endmodule
