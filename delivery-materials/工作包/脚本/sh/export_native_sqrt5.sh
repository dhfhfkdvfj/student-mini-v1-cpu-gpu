#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 9
CAND=build/student-mini/native-nano/876398eac822028468e275044f350988a847429d5c3a2f3aed2be1e74ca47572/candidate.json
.venv/bin/python scripts/export_student_mini_native_image.py --candidate "$CAND" --question '根号5=？' 2>&1 | tail -5
