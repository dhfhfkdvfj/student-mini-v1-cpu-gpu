set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
P1=$B/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp
echo "== gate mem print region"
sed -n '360,405p' $P1
echo "== VX config mem"
grep -n "PLATFORM_MEMORY" $B/gate-rtl-w1nt/vortex-build/sw/VX_config.h | head -12
echo "== rtl/gate VX_config diff"
diff $B/gate-rtl-w1nt/vortex-build/sw/VX_config.h $B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/vortex-build/sw/VX_config.h | head
echo "== libvortex2 member sizes"
ar t $B/gate-rtl-diag/kernel_compat/libvortex2.a | head -5
ls -la $B/gate-rtl-diag/kernel_compat/libvortex2.a $B/native-gpu-rtl/openq1/kernel_compat/libvortex2.a
echo "== make logs grep device"
ls $B/gate-rtl-diag | head
