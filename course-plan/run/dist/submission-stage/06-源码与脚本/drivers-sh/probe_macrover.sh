set +e
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
for f in vortex_sp_32x1024_w4.v vortex_sp_64x128_w8.v vortex_sp_32x256_w1.v vortex_dp_80x64_w4.v; do echo "===== $f"; cat $D/$f; done
echo "===== evidence macro verilog list"
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/
echo "===== sim/rtlsim macro files diff"
for f in vortex_sp_32x1024_w4.v vortex_sp_64x128_w8.v vortex_sp_32x256_w1.v vortex_dp_80x64_w4.v; do diff -q /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/$f $D/$f; done
