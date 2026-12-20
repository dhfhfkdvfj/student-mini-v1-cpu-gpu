set +e
C=/home/h18/course/student-mini-v1-cpu-gpu
P=$C/physical/gpu
echo "== q0 port lines with command_adapter"
zcat $P/vortex_physical_top_q0/6_final.v.gz | sed -n '1,400p' | grep -n "command_adapter" | head -40
echo "== which quadrant has these ports"
for q in q0 q1 q2 q3; do n=$(zcat $P/vortex_physical_top_$q/6_final.v.gz | sed -n '1,600p' | grep -c "command_adapter"); echo "$q $n"; done
echo "== top connections of part_command_adapter nets"
zcat $P/top/6_final.v.gz | grep -n "part_command_adapter" | head -30
echo "== top connection line with context"
zcat $P/top/6_final.v.gz | grep -n -m 3 "part_command_adapter_dcr_req_valid" | cut -d: -f1 > /tmp/ln.txt
cat /tmp/ln.txt
for L in $(cat /tmp/ln.txt); do zcat $P/top/6_final.v.gz | sed -n "$((L-20)),$((L+10))p"; echo ----; done | head -80
echo "== top q1/q2/q3 port for command_adapter?"
for q in q1 q2 q3; do zcat $P/vortex_physical_top_$q/6_final.v.gz | grep -m 2 "command_adapter"; done
echo "== q0 header lines 1-40"
zcat $P/vortex_physical_top_q0/6_final.v.gz | sed -n '1,40p'
