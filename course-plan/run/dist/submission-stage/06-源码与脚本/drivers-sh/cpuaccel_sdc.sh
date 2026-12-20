#!/usr/bin/env bash
D=/home/h18/orfs/flow/designs/sky130hd/cpu_accel
cat > $D/cpu_accel.sdc <<'EOF'
create_clock -name core_clock -period 10.0000 [get_ports {sys_clk}]
set_clock_uncertainty 0.25 [get_clocks core_clock]
set_input_delay 0.50 -clock core_clock [all_inputs]
set_output_delay 0.50 -clock core_clock [all_outputs]
set_max_fanout 12 [current_design]
set_max_transition 0.8 [current_design]
set_max_capacitance 0.25 [current_design]
EOF
cat $D/cpu_accel.sdc
