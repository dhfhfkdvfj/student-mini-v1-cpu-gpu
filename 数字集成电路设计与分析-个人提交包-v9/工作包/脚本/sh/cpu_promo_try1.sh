#!/usr/bin/env bash
set -e
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
cp /mnt/c/1/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c software/student_mini_scalar.c
sha256sum software/student_mini_scalar.c
rm -rf build/student-mini/input-images build/student-mini/combined-cpu-v2
.venv/bin/python scripts/export_student_mini_input.py --vectors build/student-mini/vectors/vectors.jsonl --output build/student-mini/input-images 2>&1 | tail -2
IMG=$(ls build/student-mini/input-images | head -1)
echo "IMAGE_ID=$IMG"
export CFLAGS="-DCOURSE_PROMOTION_RUNTIME_INLINE=1 -DCOURSE_PROMOTION_P1_STREAM_TOPK=1 -DCOURSE_PROMOTION_P2_RADIX16_CANONICAL=1 -DCOURSE_PROMOTION_P3_EXPERT_GROUP_SKIP=1 -DCOURSE_PROMOTION_P3_WEIGHT_STATIONARY_BLOCKING=1"
.venv/bin/python scripts/run_student_mini_combined_cpu_v2.py --image-dir build/student-mini/native-image-local --baseline-input-dir build/student-mini/input-images/$IMG 2>&1 | tail -8
