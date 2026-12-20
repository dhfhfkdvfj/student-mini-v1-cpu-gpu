// q22_requantize_int8 specialised for a power-of-two positive scale, which is
// what every P3 case uses (gate/up/intermediate/down = 2^-6, input = 1.0).
//   scale = 2^(e-127)  =>  quotient = |value| >> (e-105)   (RNE ties-to-even)
// Bit-identical to the general module for mantissa==0 scales; the divider is
// replaced by one variable right-shift, so 10 ns closes without pipelining.
module q22_requantize_int8_pow2 (
  input  logic signed [47:0] value_q22_i,
  input  logic        [31:0] scale_i,
  output logic signed  [7:0] value_i8_o,
  output logic               invalid_scale_o
);
  wire [7:0]  exponent  = scale_i[30:23];
  wire [47:0] magnitude = value_q22_i[47] ? (~value_q22_i + 48'd1) : value_q22_i;
  wire        invalid   = scale_i[31] || exponent == 8'h0 || exponent == 8'hff ||
                          (scale_i < 32'h37800000) || (scale_i > 32'h47800000);
  wire [7:0]  shift_amt = exponent - 8'd105;   // 6..38 for legal scales
  wire [5:0]  s         = shift_amt[5:0];

  logic [47:0] shifted;
  logic [47:0] mask;
  logic [47:0] low;
  logic [47:0] half;
  logic [47:0] quotient;
  logic        round_up;

  always_comb begin
    shifted = magnitude >> s;
    mask    = (48'd1 << s) - 48'd1;
    low     = magnitude & mask;
    half    = 48'd1 << (s - 6'd1);
    round_up = (low > half) || ((low == half) && shifted[0]);
    quotient = shifted + {47'd0, round_up};
  end

  always_comb begin
    invalid_scale_o = invalid;
    if (invalid) value_i8_o = 8'sd0;
    else if (!value_q22_i[47]) value_i8_o = (quotient > 48'd127) ? 8'sd127 : $signed(quotient[7:0]);
    else value_i8_o = (quotient >= 48'd128) ? -8'sd128 : -$signed(quotient[7:0]);
  end
endmodule
