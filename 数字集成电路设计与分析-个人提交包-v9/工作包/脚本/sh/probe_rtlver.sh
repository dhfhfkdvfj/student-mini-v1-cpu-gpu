set +e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-timing-boundary/13ab94a264ee072d8176ff1f10159f64d1ac7be5af3081c64dec6113cb8a4545/boundary
echo "== W rtl dir"
ls -la $W/source/sim/rtlsim | head -30
echo "== diff physical-top"
diff $W/source/sim/rtlsim/physical-top.sv $B/vortex_physical_top.sv
echo "PT_DIFF_RC=$?"
echo "== show boundary vortex_physical_top.sv"
cat $B/vortex_physical_top.sv
echo "== find adapters in W source"
find $W/source -name "gpu_status_command_adapter.sv" -o -name "gpu_fault_memory_adapter.sv"
echo "== diff memory adapters"
for f in gpu_fault_memory_adapter.sv gpu_status_command_adapter.sv; do
  a=$(find $W/source -name $f | head -1); echo "-- $f W=$a"; diff "$a" "$B/$f" | head -40
done
