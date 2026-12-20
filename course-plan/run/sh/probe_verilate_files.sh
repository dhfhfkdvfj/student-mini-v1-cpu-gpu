D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-diag/vortex-build/sw/runtime/librtlsim.so.obj_dir
echo "== files"; ls -la $D | head -40
echo "== top module names"
grep -l "mem_req_valid_o" $D/*.cpp $D/*.h 2>/dev/null | head
echo "== occurrences count in each"
for f in $(grep -l "mem_req_valid_o" $D/*.cpp 2>/dev/null | head -5); do echo "-- $(basename $f) $(grep -c mem_req_valid_o $f)"; grep -n "mem_req_valid_o" $f | head -8; done
echo "== bridge class? files with student_mini_gpu_fault_bridge"
grep -l "student_mini_gpu_fault_bridge" $D/*.h $D/*.cpp 2>/dev/null | head
