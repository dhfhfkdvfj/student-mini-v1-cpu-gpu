set +e
C=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu
echo "== top host grep count"
zcat $C/top/6_final.v.gz | grep -c "host_cmd"
echo "== top host lines after 36"
zcat $C/top/6_final.v.gz | grep -n "host_cmd\|host_rsp" | sed -n '1,120p'
echo "== top q0 instance"
zcat $C/top/6_final.v.gz | grep -n "vortex_physical_top_q0 " | head
L=$(zcat $C/top/6_final.v.gz | grep -n "vortex_physical_top_q0 " | head -1 | cut -d: -f1)
echo "L=$L"
zcat $C/top/6_final.v.gz | sed -n "$((L-5)),$((L+40))p"
echo "== top end"
zcat $C/top/6_final.v.gz | tail -20
