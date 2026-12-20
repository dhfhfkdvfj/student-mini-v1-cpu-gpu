set +e
C=/home/h18/course/student-mini-v1-cpu-gpu
S=$C/sources
echo "== build/student-mini dirs"
ls $S/build/student-mini | head -40
echo "== icache-pipeline dir"
find $S/build/student-mini -maxdepth 1 -iname "*icache*" -o -maxdepth 1 -iname "*pipeline*"
find $S/build/student-mini -maxdepth 4 -iname "project-banked.v" | head -20
echo "== gpu-fault-proof"
ls -la $S/build/student-mini/explore/gpu-fault-proof 2>&1 | head
echo "== local files"
ls -la $S/integration/student-mini/ | grep -E "gpu_fault_physical_top|adapter|macros-blackboxes|macro-placement" | head -20
echo "== prepare_student_mini_gpu_icache_pipeline.py head"
sed -n '1,60p' $S/scripts/prepare_student_mini_gpu_icache_pipeline.py
echo "== search 13ab dir in full course"
find $C -maxdepth 8 -name "13ab94a264ee072d8176ff1f10159f64d1ac7be5af3081c64dec6113cb8a4545" 2>/dev/null
