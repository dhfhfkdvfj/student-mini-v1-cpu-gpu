#!/usr/bin/env bash
set -u
cd /home/h18/orfs/flow
echo "== lvs deck 250-420"
sed -n '250,420p' platforms/sky130hd/lvs/sky130hd_lvs.py
echo "== lvs deck tail"
sed -n '420,520p' platforms/sky130hd/lvs/sky130hd_lvs.py
echo "== klayout_lvs.py 120-280"
sed -n '120,280p' util/klayout_lvs.py
echo "== cpu top sram netlist sample"
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.v.gz | grep -m2 -A3 'vortex_sp_32x1024_w4'
echo "== gpu top quadrant netlist sample"
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.v.gz | grep -m2 -A6 'vortex_physical_top_q0' | head -30
