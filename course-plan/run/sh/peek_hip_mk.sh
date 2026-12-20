#!/usr/bin/env bash
C=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/tests/hip/common.mk
ls -l $C
echo '=== lines 1-170'
sed -n '1,170p' $C
