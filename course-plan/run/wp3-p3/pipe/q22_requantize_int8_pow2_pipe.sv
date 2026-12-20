// Two-stage pipelined pow2 q22 requantizer: stage 1 does the variable shift
// and captures the rounding information, stage 2 rounds and saturates.
// Same bits as q22_requantize_int8_pow2, one extra cycle of latency.
module q22_requantize_int8_pow2_pipe (
  input  logic               clk,
  input  logic               rst_n,
  input  logic               in_valid,
  input  logic signed [47:0] value_q22_i,
  input  logic        [31:0] scale_i,
  output logic               out_valid,
  output logic signed  [7:0] value_i8_o,
  output logic               invalid_scale_o
);
  logic               v1_q, v2_q;
  logic signed [47:0] value_q;
  logic        [31:0] scale_q;
  logic        [47:0] shifted_q, low_q, half_q;
  logic               round_up_q;
  logic               negative_q, invalid_q;
  logic        [5:0]  shift_q;

  wire [7:0]  exponent0 = scale_i[30:23];
  wire [47:0] magnitude0 = value_q22_i[47] ? (~value_q22_i + 48'd1) : value_q22_i;
  wire        invalid0  = scale_i[31] || exponent0 == 8'h0 || exponent0 == 8'hff ||
                          (scale_i < 32'h37800000) || (scale_i > 32'h47800000);
  wire [7:0]  shift_amt0 = exponent0 - 8'd105;
  wire [5:0]  s0 = shift_amt0[5:0];
  wire [47:0] shifted0 = magnitude0 >> s0;
  wire [47:0] low0 = magnitude0 & ((48'd1 << s0) - 48'd1);
  wire [47:0] half0 = 48'd1 << (s0 - 6'd1);
  wire        round0 = (low0 > half0) || ((low0 == half0) && shifted0[0]);

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      v1_q <= 1'b0; v2_q <= 1'b0;
      value_q <= '0; scale_q <= '0;
      shifted_q <= '0; low_q <= '0; half_q <= '0; round_up_q <= 1'b0;
      negative_q <= 1'b0; invalid_q <= 1'b0; shift_q <= '0;
    end else begin
      v1_q <= in_valid;
      value_q <= value_q22_i;
      scale_q <= scale_i;
      shifted_q <= shifted0;
      low_q <= low0;
      half_q <= half0;
      round_up_q <= round0;
      negative_q <= value_q22_i[47];
      invalid_q <= invalid0;
      shift_q <= s0;
      v2_q <= v1_q;
      if (v2_q) begin
        if (invalid_q) begin
          value_i8_o <= 8'sd0;
        end else if (!negative_q) begin
          value_i8_o <= (shifted_q + {47'd0, round_up_q} > 48'd126) ? 8'sd127
                          : $signed(shifted_q[7:0] + round_up_q);
        end else begin
          value_i8_o <= (shifted_q + {47'd0, round_up_q} >= 48'd128) ? -8'sd128
                          : -$signed(shifted_q[7:0] + round_up_q);
        end
      end
      invalid_scale_o <= invalid_q;
      out_valid <= v2_q;
    end
  end
endmodule
