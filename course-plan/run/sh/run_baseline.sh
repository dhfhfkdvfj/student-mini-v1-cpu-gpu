#!/usr/bin/env bash
# Fresh CPU baseline: restore pristine scalar, rebuild inputs, run 1000 cases, assemble.
set -u
LOG=/mnt/c/1/course-plan/run/logs
mkdir -p "$LOG"
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 3

echo "[1] backup candidate + restore pristine scalar"
mkdir -p /mnt/c/1/course-plan/run/wp5-cpu
cp -f software/student_mini_scalar.c /mnt/c/1/course-plan/run/wp5-cpu/student_mini_scalar.c.candidate-rerun 2>/dev/null
cp -f /mnt/c/1/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c software/student_mini_scalar.c
sha256sum software/student_mini_scalar.c

echo "[2] verify frozen vectors"
sha256sum data/golden/vectors.jsonl build/student-mini/vectors/vectors.jsonl

echo "[3] clean generated inputs/work"
rm -rf build/student-mini/input-images build/student-mini/combined-cpu-v2

echo "[4] export inputs"
.venv/bin/python scripts/export_student_mini_input.py --vectors build/student-mini/vectors/vectors.jsonl --output build/student-mini/input-images 2>&1 | tee "$LOG/baseline-export.log"
IMG=$(ls -1 build/student-mini/input-images | head -1)
echo "IMAGE_ID=$IMG"

echo "[5] run combined cpu 1000"
time .venv/bin/python scripts/run_student_mini_combined_cpu_v2.py --image-dir build/student-mini/native-image-local --baseline-input-dir "build/student-mini/input-images/$IMG" > "$LOG/baseline-run.log" 2>&1
echo "RUN_EXIT=$?"
tail -3 "$LOG/baseline-run.log"
WORK=$(ls -1 build/student-mini/combined-cpu-v2 | head -1)
echo "WORK_ID=$WORK"

echo "[6] assemble"
.venv/bin/python scripts/assemble_student_mini_combined_cpu_results.py --vectors build/student-mini/vectors/vectors.jsonl --work "build/student-mini/combined-cpu-v2/$WORK" --image-dir build/student-mini/native-image-local > "$LOG/baseline-assemble.log" 2>&1
echo "ASM_EXIT=$?"
cat "$LOG/baseline-assemble.log" | tail -5
ls -la "build/student-mini/combined-cpu-v2/$WORK/results.json" 2>/dev/null
