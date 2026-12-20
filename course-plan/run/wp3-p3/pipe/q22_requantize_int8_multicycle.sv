// Multi-cycle version of q22_requantize_int8, bit-identical to the
// combinational reference, staged so that 10 ns is reachable:
//   S_SHIFT : serial left/right shift of |value| by (128-exponent)  (0..17 cyc)
//   S_DIV   : 81 restoring-division steps (one quotient bit per cycle)
//   S_ROUND : RNE ties-to-even, saturate, done
// The subtractor is only 26 bits wide because the remainder stays < divisor.
module q22_requantize_int8_multicycle (
  input  logic               clk,
  input  logic               rst_n,
  input  logic               start,
  input  logic signed [47:0] value_q22_i,
  input  logic        [31:0] scale_i,
  output logic signed  [7:0] value_i8_o,
  output logic               invalid_scale_o,
  output logic               done
);
  localparam logic [1:0] S_IDLE = 2'd0, S_SHIFT = 2'd1, S_DIV = 2'd2, S_ROUND = 2'd3;

  logic [1:0]  phase_q;
  logic [80:0] numerator_q;
  logic [24:0] divisor_q;
  logic [25:0] remainder_q;
  logic [80:0] quotient_q;
  logic [6:0]  index_q;
  logic [5:0]  shift_q;
  logic        negative_q;

  wire [7:0]  exponent  = scale_i[30:23];
  wire [47:0] magnitude = value_q22_i[47] ? (~value_q22_i + 48'd1) : value_q22_i;
  wire [24:0] divisor   = {1'b1, scale_i[22:0]};
  wire        invalid   = scale_i[31] || exponent == 8'h0 || exponent == 8'hff ||
                          (scale_i < 32'h37800000) || (scale_i > 32'h47800000);
  wire signed [8:0] shift_now = 9'sd128 - $signed({1'b0, exponent});
  wire        shift_left = shift_now >= 0;
  wire signed [8:0] shift_neg = -shift_now;
  wire [5:0]  shift_abs = shift_left ? shift_now[5:0] : shift_neg[5:0];

  wire [25:0] shifted = {remainder_q, numerator_q[80]};
  wire [26:0] twice   = {remainder_q, 1'b0};
  wire [26:0] divisor_ext = {1'b0, divisor_q};
  wire        round_up = (twice > divisor_ext) ||
                         ((twice == divisor_ext) && quotient_q[0]);
  wire [80:0] rounded = quotient_q + {80'd0, round_up};

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      phase_q <= S_IDLE;
      done <= 1'b0;
      invalid_scale_o <= 1'b0;
      value_i8_o <= 8'sd0;
      numerator_q <= '0;
      divisor_q <= '0;
      quotient_q <= '0;
      remainder_q <= '0;
      index_q <= '0;
      shift_q <= '0;
      negative_q <= 1'b0;
    end else begin
      done <= 1'b0;
      case (phase_q)
        S_IDLE: if (start) begin
          invalid_scale_o <= invalid;
          if (invalid) begin
            value_i8_o <= 8'sd0;
            quotient_q <= '0;
            remainder_q <= '0;
            divisor_q <= 25'd1;
            negative_q <= 1'b0;
            phase_q <= S_ROUND;
          end else begin
            numerator_q <= {33'd0, magnitude};
            divisor_q <= divisor;
            quotient_q <= '0;
            remainder_q <= '0;
            negative_q <= value_q22_i[47];
            shift_q <= shift_abs;
            phase_q <= (shift_abs == 6'd0) ? S_DIV : S_SHIFT;
            index_q <= 7'd81;
          end
        end
        S_SHIFT: begin
          numerator_q <= shift_left ? {numerator_q[79:0], 1'b0}
                                    : {1'b0, numerator_q[80:1]};
          if (shift_q == 6'd1) phase_q <= S_DIV;
          shift_q <= shift_q - 6'd1;
        end
        S_DIV: begin
          numerator_q <= {numerator_q[79:0], 1'b0};
          if (shifted >= divisor_ext) begin
            remainder_q <= shifted - divisor_ext;
            quotient_q[index_q - 7'd1] <= 1'b1;
          end else begin
            remainder_q <= shifted;
            quotient_q[index_q - 7'd1] <= 1'b0;
          end
          if (index_q == 7'd1) phase_q <= S_ROUND;
          index_q <= index_q - 7'd1;
        end
        S_ROUND: begin
          if (!negative_q) begin
            value_i8_o <= (rounded >= 81'd127) ? 8'sd127 : $signed(rounded[7:0]);
          end else begin
            value_i8_o <= (rounded >= 81'd128) ? -8'sd128 : -$signed(rounded[7:0]);
          end
          done <= 1'b1;
          phase_q <= S_IDLE;
        end
        default: phase_q <= S_IDLE;
      endcase
    end
  end
endmodule
