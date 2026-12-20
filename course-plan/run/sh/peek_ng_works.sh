#!/usr/bin/env bash
NG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
for d in "$NG"/*/; do
  f="$d/Makefile"
  [ -f "$f" ] || continue
  echo "== $(basename $d)"
  grep -n 'ARM_FLAGS\|NANO_OPT\|VX_CFLAGS\|CONFIGS :=' "$f" | head -8
done | head -120
echo "=== dirs"
ls "$NG"
