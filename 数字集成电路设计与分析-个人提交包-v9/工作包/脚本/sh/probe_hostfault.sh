set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== diff host vs host_fault"
diff -u $S/integration/vortex/student_mini_host.inc $S/integration/vortex/student_mini_host_fault.inc | head -80 || true
echo "== run scripts"
ls /mnt/c/1/course-plan/run/sh | grep -iE 'gpu_opt_run|gpu_run' || true
echo "== simx functional usage"
sed -n '1,60p' $S/scripts/run_gpu_simx_functional.py
echo "== simx functional log tail"
tail -20 /mnt/c/1/course-plan/run/logs/simx-functional.log 2>/dev/null || true
