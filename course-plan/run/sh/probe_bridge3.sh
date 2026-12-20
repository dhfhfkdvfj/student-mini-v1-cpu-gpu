set +e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== bridge"
sed -n '1,140p' $S/tests/rtl/student_mini_gpu_fault_bridge.sv
echo "== adapter integration"
sed -n '1,120p' $S/integration/student-mini/gpu_status_command_adapter.sv
echo "== boundary dir"
ls -la $S/build/student-mini/gpu-timing-boundary/13ab94a264ee072d8176ff1f10159f64d1ac7be5af3081c64dec6113cb8a4545/boundary | head -40
echo "== diff adapters"
diff $S/integration/student-mini/gpu_status_command_adapter.sv $S/build/student-mini/gpu-timing-boundary/13ab94a264ee072d8176ff1f10159f64d1ac7be5af3081c64dec6113cb8a4545/boundary/gpu_status_command_adapter.sv
echo "DIFF_RC=$?"
