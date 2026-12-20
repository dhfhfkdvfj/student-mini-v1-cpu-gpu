set +e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== gpu scripts"
ls $S/scripts | grep -i gpu | sort
echo "== boundary chain scripts"
grep -rl "gpu-icache-pipeline\|GPU_ICACHE\|gpu-port-repaired\|GPU_PORT_REPAIRED\|gpu-timing-boundary\|GPU_TIMING" $S/scripts $S/integration 2>/dev/null
echo "== icache pipeline script"
sed -n '1,200p' $S/scripts/prepare_student_mini_gpu_icache_pipeline.py
