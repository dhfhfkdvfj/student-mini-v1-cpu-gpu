set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
P1=$B/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp
P2=$B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sim/rtlsim/processor.cpp
echo "== gate mem code"
sed -n '405,445p' $P1
echo "== rtl mem code"
sed -n '397,437p' $P2
echo "== configs"
for d in $B/gate-rtl-w1nt/vortex-build $B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/vortex-build; do echo "-- $d"; grep -rn "VX_CFG_PLATFORM_MEMORY_NUM_BANKS\|VX_CFG_PLATFORM_MEMORY_DATA_SIZE\|VX_CFG_PLATFORM_MEMORY_ADDR_WIDTH\|VX_CFG_NUM_WARPS\|VX_CFG_NUM_THREADS" $d/sw --include=*.vh --include=*.h 2>/dev/null | head -10; done
echo "== device libs sha"
sha256sum $B/gate-rtl-diag/device_compat.o $B/native-gpu-rtl/openq1/device_compat.o $B/gate-rtl-diag/kernel_compat/libvortex2.a $B/native-gpu-rtl/openq1/kernel_compat/libvortex2.a 2>&1
echo "== device runtime source diff"
diff -rq $B/gate-rtl-diag/source/sw/runtime $B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sw/runtime 2>&1 | head
