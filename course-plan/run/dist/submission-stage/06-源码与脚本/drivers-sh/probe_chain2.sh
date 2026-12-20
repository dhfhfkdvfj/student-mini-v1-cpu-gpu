set +e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
for f in prepare_student_mini_gpu_port_boundary.py prepare_student_mini_gpu_repaired_boundary.py student_mini_gpu_icache_pipeline.py prepare_student_mini_gpu_timing_boundary.py; do echo "===== $f ($(wc -c < $S/scripts/$f) B)"; head -40 $S/scripts/$f; done
echo "===== icache transform def"
grep -n "def pipeline_icache\|def replay_producer" $S/scripts/student_mini_gpu_icache_pipeline.py
sed -n '1,140p' $S/scripts/student_mini_gpu_icache_pipeline.py
