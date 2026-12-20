set -e
P=/mnt/c/1/course-plan
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== gpu_run_fault_all.sh"; cat $P/run/sh/gpu_run_fault_all.sh
echo "== gpu_run_shard.sh"; cat $P/run/sh/gpu_run_shard.sh
echo "== gpu_opt_run_full.sh"; cat $P/run/sh/gpu_opt_run_full.sh
echo "== run dirs"; ls $P/run | head -30; ls $P/run/abl 2>/dev/null | head
echo "== simx script head"; sed -n '1,50p' $S/scripts/run_student_mini_gpu_simx_functional.py
echo "== simx log tail"; tail -5 $P/run/logs/simx-functional.log 2>/dev/null || true
