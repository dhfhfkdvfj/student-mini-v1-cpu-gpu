#!/usr/bin/env bash
set -e
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
rm -rf build/student-mini/combined-cpu-v2
IMG=8527e6cb5b1650c9424e281b77ed60a66d039e7e3b92eb6b86cba62cf8c11238
export COURSE_PROMOTION_CANDIDATE=${CAND:-CPU-P3-P1-low-power-physical}
echo "candidate=$COURSE_PROMOTION_CANDIDATE"
.venv/bin/python scripts/run_student_mini_combined_cpu_v2.py --image-dir build/student-mini/native-image-local --baseline-input-dir build/student-mini/input-images/$IMG 2>&1 | tail -3
W=$(ls -d build/student-mini/combined-cpu-v2/* | head -1)
echo "WORK=$W"
grep -o "COURSE_PROMOTION_CANDIDATE=[^ ]*" $W/build.log | head -2 || true
.venv/bin/python scripts/assemble_student_mini_combined_cpu_results.py --vectors build/student-mini/vectors/vectors.jsonl --work "$W" --image-dir build/student-mini/native-image-local 2>&1 | tail -3
