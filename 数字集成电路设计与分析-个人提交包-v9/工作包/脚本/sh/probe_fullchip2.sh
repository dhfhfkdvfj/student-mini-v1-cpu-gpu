set -e
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu
echo "== memory"; free -m; echo "== disk"; df -h /home/h18 /mnt/c /tmp | tail -3
echo "== high mem procs"; ps -eo pid,pcpu,rss,etime,comm,args --sort=-rss | head -8
echo "== sizes"
ls -l $P/top/6_final.v.gz $P/top/6_final.spef.gz $P/top/6_final.sdc
for q in q0 q1 q2 q3; do ls -l $P/vortex_physical_top_$q/6_final.v.gz $P/vortex_physical_top_$q/6_final.spef.gz; gzip -l $P/vortex_physical_top_$q/6_final.spef.gz | tail -1; done
echo "== macro instances in q0 netlist (sample)"
zcat $P/vortex_physical_top_q0/6_final.v.gz | grep -n -m1 -A12 "vortex_sp_64x128_w8 " || true
echo "== macro definitions in q0 netlist"
zcat $P/vortex_physical_top_q0/6_final.v.gz | grep -n -E "^\s*(module )" | head -10
echo "== all cell types referenced in q0 (top 20 by count)"
zcat $P/vortex_physical_top_q0/6_final.v.gz | grep -oE "^  [a-zA-Z0-9_]+ " | sort | uniq -c | sort -rn | head -25
echo "== macro .v sample"
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/build/openram/vortex-banked/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.v
echo "== other macro .v heads"
for m in vortex_dp_80x64_w4 vortex_sp_32x256_w1 vortex_sp_64x128_w8; do echo "--- $m"; head -20 /home/h18/course/student-mini-v1-cpu-gpu/sources/build/openram/vortex-banked/$m/$m.v; done
