#!/usr/bin/env bash
# Candidate (WP5 software bit-exact optimization) rerun, same harness as baseline.
set -u
LOG=/mnt/c/1/course-plan/run/logs
mkdir -p "$LOG"
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 3
CAND=/mnt/c/1/course-plan/run/wp5-cpu/student_mini_scalar.c
echo "[0] candidate sha:"; sha256sum "$CAND"
cp -f "$CAND" software/student_mini_scalar.c
rm -rf build/student-mini/input-images build/student-mini/combined-cpu-v2
echo "[1] export inputs"
.venv/bin/python scripts/export_student_mini_input.py --vectors build/student-mini/vectors/vectors.jsonl --output build/student-mini/input-images > "$LOG/cand-export.log" 2>&1
IMG=$(ls -1 build/student-mini/input-images | head -1); echo "IMAGE_ID=$IMG"
echo "[2] run"
time .venv/bin/python scripts/run_student_mini_combined_cpu_v2.py --image-dir build/student-mini/native-image-local --baseline-input-dir "build/student-mini/input-images/$IMG" > "$LOG/cand-run.log" 2>&1
echo "RUN_EXIT=$?"; tail -2 "$LOG/cand-run.log"
WORK=$(ls -1 build/student-mini/combined-cpu-v2 | head -1); echo "WORK_ID=$WORK"
echo "[3] assemble"
.venv/bin/python scripts/assemble_student_mini_combined_cpu_results.py --vectors build/student-mini/vectors/vectors.jsonl --work "build/student-mini/combined-cpu-v2/$WORK" --image-dir build/student-mini/native-image-local > "$LOG/cand-assemble.log" 2>&1
echo "ASM_EXIT=$?"; tail -2 "$LOG/cand-assemble.log"
# copy results out
RES=$(grep -o '/[^"]*results.json' "$LOG/cand-assemble.log" | head -1)
echo "RES=$RES"
cp -f "$RES" /mnt/c/1/course-plan/run/candidate-results-2215.json 2>/dev/null && echo copied
sha256sum /mnt/c/1/course-plan/run/candidate-results-2215.json 2>/dev/null
