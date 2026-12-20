#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
ls -la "$W" | head -15
echo "== kernel sha in work dir =="
sha256sum "$W/student_mini.cu" 2>/dev/null
echo "== binary =="
ls -l "$W"/student_mini 2>/dev/null || echo "no host binary"
echo "== run-command =="
sed -n '1,6p' "$W/run-command.sh" 2>/dev/null
