set +e
C=/home/h18/course/student-mini-v1-cpu-gpu
B=$C/sources/build/student-mini
W045=$B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sim/rtlsim/physical-top.sv
WC81=$B/gpu-platform-rtl/c81c7f3f6d053fbadd578d9f78f6b81630af263f100be168ea87127ffa63ce04/source/sim/rtlsim/physical-top.sv
BND=$B/gpu-timing-boundary/13ab94a264ee072d8176ff1f10159f64d1ac7be5af3081c64dec6113cb8a4545/boundary/vortex_physical_top.sv
OLD=$B/gate-rtl-w1/old-rtl/physical-top.sv
for f in $W045 $WC81 $BND $OLD $C/integration/student-mini/gpu_fault_physical_top.sv; do echo "== $f"; wc -c "$f" 2>/dev/null; md5sum "$f" 2>/dev/null; done
echo "== diff 045ca vs boundary"
diff $W045 $BND | head -40
echo "== diff 045ca vs old-rtl"
diff $W045 $OLD | head -20
echo "== diff c81c vs 045ca"
diff $WC81 $W045 | head -20
echo "== 045ca physical-top.sv"
cat $W045
