// SPDX-License-Identifier: Apache-2.0
// Timing-closed variant of fp32_positive_mul_rne: identical arithmetic,
// but the 24x24 significand multiply is a 24-cycle serial shift-add
// accumulator instead of a combinational $mul (which the sky130 techmap
// expands into a ~24-deep ripple adder chain, ~461 ns at 10 ns period).
//
// Handshake: pulse start_i with a_i/b_i valid; done_o pulses one cycle with
// product_o/invalid_o registered.  Latency is 26 cycles (24 multiply steps
// + product register + normalise register).
module fp32_positive_mul_rne_serial (
  input  logic        clk,
  input  logic        rst_n,
  input  logic        start_i,
  input  logic [31:0] a_i,
  input  logic [31:0] b_i,
  output logic [31:0] product_o,
  output logic        invalid_o,
  output logic        done_o
);
  typedef enum logic [1:0] {IDLE, MUL, NORM, DONE} state_t;
  state_t state;

  logic [7:0]  a_exp_q, b_exp_q;
  logic [23:0] mcand;        // {1'b1, a_frac}, shifted left each step
  logic [23:0] mplier;       // {1'b1, b_frac}, shifted right each step
  logic [47:0] acc;
  logic [4:0]  step;

  // Normalisation stage registers.
  logic [47:0] raw_q;
  logic [7:0]  a_exp_n, b_exp_n;
  logic        invalid_n;

  logic [24:0] rounded;
  logic [23:0] kept;
  logic        guard, sticky;
  integer      exponent;

  wire [47:0] acc_next = mplier[0] ? (acc + {24'd0, mcand}) : acc;

  always_ff @(posedge clk) begin
    if (!rst_n) begin
      state <= IDLE;
      done_o <= 1'b0;
      product_o <= 32'd0;
      invalid_o <= 1'b0;
      acc <= 48'd0;
      step <= 5'd0;
      mcand <= 24'd0;
      mplier <= 24'd0;
      raw_q <= 48'd0;
      a_exp_q <= 8'd0; b_exp_q <= 8'd0;
      a_exp_n <= 8'd0; b_exp_n <= 8'd0;
      invalid_n <= 1'b0;
    end else begin
      done_o <= 1'b0;
      unique case (state)
        IDLE: begin
          if (start_i) begin
            a_exp_q <= a_i[30:23];
            b_exp_q <= b_i[30:23];
            a_exp_n <= a_i[30:23];
            b_exp_n <= b_i[30:23];
            invalid_n <= a_i[31] || b_i[31] ||
                         (a_i[30:23] == 8'hff) || (b_i[30:23] == 8'hff) ||
                         ((a_i[30:23] == 0) && (a_i[22:0] != 0)) ||
                         ((b_i[30:23] == 0) && (b_i[22:0] != 0));
            mcand  <= {1'b1, a_i[22:0]};
            mplier <= {1'b1, b_i[22:0]};
            acc <= 48'd0;
            step <= 5'd0;
            state <= MUL;
          end
        end
        MUL: begin
          acc <= acc_next;
          if (step == 5'd23) begin
            // last partial product lands in acc_next next cycle; capture raw.
            raw_q <= acc_next;
            state <= NORM;
          end else begin
            step <= step + 5'd1;
            mcand  <= {mcand[22:0], 1'b0};
            mplier <= {1'b0, mplier[23:1]};
          end
        end
        NORM: begin
          rounded = 25'd0; kept = 24'd0; guard = 1'b0; sticky = 1'b0;
          invalid_o <= invalid_n;
          product_o <= 32'd0;
          if (!invalid_n) begin
            if (raw_q[47]) begin
              kept = raw_q[47:24]; guard = raw_q[23]; sticky = |raw_q[22:0];
              exponent = {24'd0, a_exp_n} + {24'd0, b_exp_n} - 126;
            end else begin
              kept = raw_q[46:23]; guard = raw_q[22]; sticky = |raw_q[21:0];
              exponent = {24'd0, a_exp_n} + {24'd0, b_exp_n} - 127;
            end
            rounded = {1'b0, kept} + (guard && (sticky || kept[0]));
            if (rounded[24]) begin
              kept = rounded[24:1]; exponent = exponent + 1;
            end else kept = rounded[23:0];
            if (exponent >= 255) begin
              product_o <= 32'h7f7fffff;
              invalid_o <= 1'b1;
            end else if (exponent <= 0) begin
              product_o <= 32'd0;
              invalid_o <= 1'b1;
            end else product_o <= {1'b0, exponent[7:0], kept[22:0]};
          end
          state <= DONE;
        end
        DONE: begin
          done_o <= 1'b1;
          state <= IDLE;
        end
        default: state <= IDLE;
      endcase
    end
  end
endmodule
