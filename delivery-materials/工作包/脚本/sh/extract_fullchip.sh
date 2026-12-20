set -e
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu
D=/home/h18/sta-tmp/fullchip
mkdir -p $D/top
gunzip -c $P/top/6_final.v.gz > $D/top/top.v
gunzip -c $P/top/6_final.spef.gz > $D/top/top.spef
cp $P/top/6_final.sdc $D/top/top.sdc
for q in q0 q1 q2 q3; do
  gunzip -c $P/vortex_physical_top_$q/6_final.v.gz > $D/$q.v
  gunzip -c $P/vortex_physical_top_$q/6_final.spef.gz > $D/$q.spef
done
ls -la $D $D/top
echo EXTRACT_DONE
