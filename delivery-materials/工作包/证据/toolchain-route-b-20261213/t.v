module t(input a, input b, output y);
  sky130_fd_sc_hd__and2_1 u1 (.A(a), .B(b), .X(y));
endmodule
