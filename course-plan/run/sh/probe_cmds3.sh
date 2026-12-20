set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
P1=$B/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp
P2=$B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sim/rtlsim/processor.cpp
echo "== mem print code paths"
grep -n "RTLDIAG MEM\|MEM b=" $P1 $P2 | head
grep -n "mem_bus_eval\|byte_addr\|g_mem_bank_addr_width" $P1 | head -20
echo "== diff device trees"
ls $B/gate-rtl-w1nt/source/sw 2>/dev/null | head
ls $B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sw 2>/dev/null | head
echo "== diff kernel header"
diff -rq $B/gate-rtl-w1nt/source/sw/kernel/include $B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sw/kernel/include 2>&1 | head
echo "== diff device_compat / libvortex2 sha"
sha256sum $B/gate-diag1/device_compat.o $B/native-gpu-rtl/openq1/device_compat.o $B/gate-diag1/kernel_compat/libvortex2.a $B/native-gpu-rtl/openq1/kernel_compat/libvortex2.a 2>&1
echo "== diff source sim/rtlsim dirs"
diff -rq $B/gate-rtl-w1nt/source/sim/rtlsim $B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sim/rtlsim 2>&1 | head -20
