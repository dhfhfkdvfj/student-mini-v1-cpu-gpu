S=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=$S/build/student-mini/cpu-accel-soc/gateware
D=/home/h18/orfs/flow/designs/sky130hd/cpu_accel
mkdir -p $D
FILES=$(sed -n '2p' $G/build_sim.sh | grep -o '\-\-cc [^ ]*' | sed 's/--cc //' | tr '\n' ' ')
cat > $D/config.mk <<EOF
export PLATFORM = sky130hd
export DESIGN_NAME = sim
export VERILOG_FILES = $FILES
export SDC_FILE = $D/cpu_accel.sdc
export DIE_AREA = 0 0 5200 4600
export CORE_AREA = 20 20 5180 4580
export PLACE_DENSITY = 0.30
export SYNTH_MEMORY_MAX_BITS = 401856
export NUM_CORES = 2
EOF
cat > $D/cpu_accel.sdc <<'EOF'
create_clock -name core_clock -period 10.0000 [get_ports {sys_clk}]
set_clock_uncertainty 0.25 [get_clocks core_clock]
set_input_delay 0.50 -clock core_clock [remove_from_collection [all_inputs] [get_ports sys_clk]]
set_output_delay 0.50 -clock core_clock [all_outputs]
set_max_fanout 12 [current_design]
set_max_transition 0.8 [current_design]
set_max_capacitance 0.25 [current_design]
EOF
echo "files=$(echo $FILES | wc -w)"
head -3 $D/config.mk
