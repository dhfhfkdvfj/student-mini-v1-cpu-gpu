#!/bin/bash
sed -n '1,45p' /mnt/c/1/course-plan/run/py/nanogpu_patch_kernel.py
echo ".... lines: $(grep -c '' /mnt/c/1/course-plan/run/py/nanogpu_patch_kernel.py)"
echo "== cu md5 =="
for d in /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/*/; do
  b=$(basename "$d")
  s=$(stat -c %s "$d/native_nano.cu" 2>/dev/null)
  h=$(md5sum "$d/native_nano.cu" 2>/dev/null | cut -c1-10)
  echo "$b $s $h"
done
