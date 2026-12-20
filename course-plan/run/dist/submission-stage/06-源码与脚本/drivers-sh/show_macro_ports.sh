set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/openram/vortex-banked
for n in vortex_sp_32x1024_w4 vortex_sp_32x256_w1 vortex_sp_64x128_w8 vortex_dp_80x64_w4; do
 echo "== $n"; ls -la $B/$n/ | head -5
 grep -n -m1 -A12 "^module ${n}" $B/$n/${n}.v
done
echo "== vm parameter lines"
for n in vortex_sp_32x1024_w4 vortex_sp_32x256_w1 vortex_sp_64x128_w8 vortex_dp_80x64_w4; do
 echo "-- $n"; grep -nE "parameter (DATA|ADDR|NUM_WMASKS|MASK)" $B/$n/${n}.v | head -5
done
