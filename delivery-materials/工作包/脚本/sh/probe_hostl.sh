set +e
C=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu
echo "== top host_cmd occurrences"
zcat $C/top/6_final.v.gz | grep -n "host_cmd\|host_rsp" | head -80
echo "== top quadrant instance ports"
zcat $C/top/6_final.v.gz | grep -n "vortex_physical_top_q0 " | head
zcat $C/top/6_final.v.gz | awk 'NR>=1 && /vortex_physical_top_q0 /{f=1} f&&c<40{print NR":"$0;c++}' | head -50
echo "== q0 host_cmd use"
zcat $C/vortex_physical_top_q0/6_final.v.gz | grep -n "host_cmd\|host_rsp" | head -40
echo "== q0 module count"
zcat $C/vortex_physical_top_q0/6_final.v.gz | grep -c "^module "
zcat $C/vortex_physical_top_q0/6_final.v.gz | grep "^module " | head
