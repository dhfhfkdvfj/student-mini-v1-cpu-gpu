set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
SRC=$B/gate-rtl-w1/gate-src
DST=$B/gate-rtl-w1nt/gate-src
for f in gpu_top.v gpu_q0.v gpu_q2.v; do
  if [ ! -f "$DST/$f.bak_sync" ]; then cp -p "$DST/$f" "$DST/$f.bak_sync"; fi
  cp -p "$SRC/$f" "$DST/$f"
done
md5sum $SRC/gpu_top.v $DST/gpu_top.v $SRC/gpu_q0.v $DST/gpu_q0.v $SRC/gpu_q2.v $DST/gpu_q2.v
echo "== check q2 monitor in w1nt"
grep -c DBG2 $B/gate-rtl-w1nt/gate-src/gpu_q2.v
grep -c DBGQ $B/gate-rtl-w1nt/gate-src/gpu_q0.v
grep -c 'PORTOFIX' $B/gate-rtl-w1nt/gate-src/gpu_top.v
echo "== work symlinks"
for w in gate-diag1 gate-openq-nt gate-openq gate-first-nt; do
  echo -n "$w -> "; readlink -f $B/native-gpu-rtl/$w/vortex-build 2>/dev/null
done
