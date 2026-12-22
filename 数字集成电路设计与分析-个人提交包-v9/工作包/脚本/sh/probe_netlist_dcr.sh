set -e
G=/home/h18/sta-tmp/gate-env/gate-src
echo "== host_cmd in gpu_top.v"
grep -n "host_cmd" $G/gpu_top.v | head -40
echo "== host_cmd in q files (count)"
for q in 0 1 2 3; do echo -n "q$q: "; grep -c "host_cmd" $G/gpu_q$q.v || true; done
for q in 0 1 2 3; do echo "q$q host_cmd lines:"; grep -n "host_cmd" $G/gpu_q$q.v | head -25; done
echo "== netlist modules in q0"
grep -n "^module " $G/gpu_q0.v | head -20
echo "== cell histogram all masters"
cat $G/gpu_top.v $G/gpu_q0.v $G/gpu_q1.v $G/gpu_q2.v $G/gpu_q3.v | grep -oE "^  sky130_fd_sc_hd__[a-z0-9_]+ " | sort | uniq -c | sort -rn | head -40
echo "== module list in sky130_cells.v"
grep -c "^module " $G/sky130_cells.v
