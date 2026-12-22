#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 9
CAND=build/student-mini/native-nano/876398eac822028468e275044f350988a847429d5c3a2f3aed2be1e74ca47572/candidate.json
AUDIT=build/student-mini/native-quality/a3d26dbabc6a2d889f79edd07247037d3d59a75ea78bae08221f62aaf3fc9a46/audit.json
ls -l "$CAND" "$AUDIT" || exit 8
.venv/bin/python scripts/export_student_mini_selected_image.py \
  --candidate "$CAND" --quality-audit "$AUDIT" --question '根号5=？' 2>&1 | tail -20
