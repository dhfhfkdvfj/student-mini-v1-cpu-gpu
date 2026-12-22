set -e
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu
echo "== top netlist head"
zcat $P/top/6_final.v.gz | head -40
echo "== top instances of quadrants"
zcat $P/top/6_final.v.gz | grep -n -E "vortex_physical_top_q[0-3]" | head -8
echo "== macro types in q netlists"
for q in q0 q1 q2 q3; do echo "-- $q"; zcat $P/vortex_physical_top_$q/6_final.v.gz | grep -oE "(vortex_sp_[0-9]+x[0-9]+_w[0-9]+|vortex_dp_[0-9]+x[0-9]+_w[0-9]+)" | sort | uniq -c; done
echo "== q module header"
zcat $P/vortex_physical_top_q0/6_final.v.gz | sed -n '1,6p'
echo "== check q0 macro instance full sample lines"
zcat $P/vortex_physical_top_q0/6_final.v.gz | sed -n '451352,451400p'
