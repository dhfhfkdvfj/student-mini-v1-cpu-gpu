#!/bin/bash
# nano-on-GPU: re-prepare after the isystem patch, then run SimX.
set -o pipefail
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
PY=$SRC/.venv/bin/python
LOG=/mnt/c/1/course-plan/run/logs
OUT=$LOG/nanogpu_run1.out
: > "$OUT"

IMG=$(ls -d $SRC/build/student-mini/native-image/*/ 2>/dev/null | head -1)
echo "IMG=$IMG"
"$PY" "$SRC/scripts/prepare_student_mini_native_gpu.py" --image-dir "$IMG" >>"$OUT" 2>&1
rc=$?
echo "prepare rc=$rc"
W=$(python3 - "$IMG" <<'PY'
import json, sys, glob, os
# newest native-gpu work dir
ds = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/*/'), key=os.path.getmtime)
print(ds[-1] if ds else '')
PY
)
echo "WORK=$W"
grep -n "isystem" "$W/Makefile" | head -3
if [ "$rc" -ne 0 ]; then tail -30 "$OUT"; exit 1; fi

time "$PY" "$SRC/scripts/run_student_mini_native_gpu.py" --work "$W" >>"$OUT" 2>&1
echo "runner rc=$?"
tail -40 "$OUT"
