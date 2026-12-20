#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
cd $S || exit 1
grep -rn 'toolchain.lock' --include='*.py' integration/litex scripts grading_tools 2>/dev/null | head
echo "=== package copy"
grep -rn 'toolchain.lock' --include='*.py' /mnt/c/1/student-mini-v1-cpu-gpu/sources/integration/litex 2>/dev/null | head
ls /mnt/c/1/student-mini-v1-cpu-gpu/sources/integration/litex/ | head
echo "=== build dir listing"
ls build/ 2>/dev/null | head
