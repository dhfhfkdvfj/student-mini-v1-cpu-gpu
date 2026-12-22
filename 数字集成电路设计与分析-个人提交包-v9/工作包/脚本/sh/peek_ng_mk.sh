#!/bin/bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/05c09927bff4a64461c74f26040adb0a82bfc391e6ddae99b9caf0bd86b8030a
sed -n '1,120p' "$D/Makefile"
echo "==== manifest ===="
head -c 1200 "$D/manifest.json"
echo
echo "==== sources scripts listing ===="
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/ | head -40
echo "==== common.mk head ===="
sed -n '1,120p' /mnt/d/open-soc-ai-labs-vortex/tests/hip/common.mk 2>/dev/null | head -120
