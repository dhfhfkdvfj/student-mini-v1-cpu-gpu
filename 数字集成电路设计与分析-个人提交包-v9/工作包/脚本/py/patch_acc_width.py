from pathlib import Path
p = Path('/mnt/c/1/course-plan/run/wp3-p3/rtl10ns/p3_expert_row_b0_pow2.sv')
s = p.read_text()
rep = [
    ("  logic signed [31:0] gate_acc_q, up_acc_q, down_acc_q;",
     "  logic signed [21:0] gate_acc_q, up_acc_q, down_acc_q;"),
    ("  logic signed [31:0] gate_acc_next_w, up_acc_next_w, down_acc_next_w;",
     "  logic signed [21:0] gate_acc_next_w, up_acc_next_w, down_acc_next_w;"),
    ("  assign gate_acc_next_w = gate_acc_q + {{16{gate_product_w[15]}}, gate_product_w};",
     "  assign gate_acc_next_w = gate_acc_q + {{6{gate_product_w[15]}}, gate_product_w};"),
    ("  assign up_acc_next_w = up_acc_q + {{16{up_product_w[15]}}, up_product_w};",
     "  assign up_acc_next_w = up_acc_q + {{6{up_product_w[15]}}, up_product_w};"),
    ("  assign down_acc_next_w = down_acc_q + {{16{down_product_w[15]}}, down_product_w};",
     "  assign down_acc_next_w = down_acc_q + {{6{down_product_w[15]}}, down_product_w};"),
    ("    .value_i(gate_acc_q), .scale_i(gate_combined_w),",
     "    .value_i({{10{gate_acc_q[21]}}, gate_acc_q}), .scale_i(gate_combined_w),"),
    ("    .value_i(up_acc_q), .scale_i(up_combined_w),",
     "    .value_i({{10{up_acc_q[21]}}, up_acc_q}), .scale_i(up_combined_w),"),
    ("    .value_i(down_acc_next_w), .scale_i(output_scale_w),",
     "    .value_i({{10{down_acc_next_w[21]}}, down_acc_next_w}), .scale_i(output_scale_w),"),
    ("    .value_i(down_acc_q), .scale_i(output_scale_w),",
     "    .value_i({{10{down_acc_q[21]}}, down_acc_q}), .scale_i(output_scale_w),"),
]
for old, new in rep:
    assert old in s, old
    s = s.replace(old, new)
p.write_text(s)
print('ok')
