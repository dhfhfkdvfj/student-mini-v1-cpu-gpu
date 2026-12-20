#!/bin/bash
set -euo pipefail
SRC=/mnt/c/1/student-mini-v1-cpu-gpu
DST=/home/h18/verify-clean
BAK=/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/native_nano_bios/Makefile.bak_os
if [ ! -d "$DST" ]; then cp -a "$SRC" "$DST"; fi
cp "$BAK" "$DST/sources/integration/litex/native_nano_bios/Makefile"
echo "Makefile sha $(sha256sum "$DST/sources/integration/litex/native_nano_bios/Makefile" | cut -c1-16)"
cd "$DST"
set +e
timeout 1800 python3 verify_release.py "$DST" > /mnt/c/1/course-plan/run/logs/verify_release_clean.log 2>&1
rc=$?
echo "rc=$rc" >> /mnt/c/1/course-plan/run/logs/verify_release_clean.log
echo "verify rc=$rc"
tail -25 /mnt/c/1/course-plan/run/logs/verify_release_clean.log | head -25
