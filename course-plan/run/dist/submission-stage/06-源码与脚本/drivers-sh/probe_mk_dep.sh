D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-diag
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt
echo "== runtime rtlsim Makefile deps"
grep -n "librtlsim.so\|VL_SRCS\|VL_FLAGS\|verilate\|obj_dir" $D/vortex-build/sw/runtime/rtlsim/Makefile | head -40
echo "== source sim/rtlsim Makefile deps"
grep -n "librtlsim.so\|VL_SRCS\|VL_FLAGS\|verilate\|obj_dir\|VL_GEN" $W/source/sim/rtlsim/Makefile | head -40
echo "== ls runtime rtlsim dir"
ls -la $D/vortex-build/sw/runtime/rtlsim | head -30
echo "== obj dir first files"
ls -la $D/vortex-build/sim/rtlsim 2>/dev/null | head -20
ls -la $W/vortex-build/sim/rtlsim 2>/dev/null | head -20
