set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
sed -n '250,380p' $S/scripts/run_student_mini_gpu_platform_rtl.py
echo "== fault host inc"
sed -n '1,120p' $S/integration/vortex/student_mini_host_fault.inc
