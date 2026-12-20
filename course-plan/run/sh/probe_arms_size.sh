#!/bin/bash
R=/mnt/c/1/course-plan/run
echo "== arm scripts"
ls "$R/sh" | grep -E 'l7|arm|cpu1000' | head -30
for f in "$R"/sh/l7*.sh "$R"/sh/cpu1000_build.sh; do [ -f "$f" ] && { echo "=== $f"; cat "$f"; }; done
echo "== software source state"
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
ls -l "$S/software/" | head
md5sum "$S/software/student_mini_scalar.c" "$R/wp5-cpu/student_mini_scalar.c" 2>&1
grep -n 'rne' "$S/software/student_mini_scalar.c" | head
echo "== bios makefiles flags"
grep -n -E 'CFLAGS|OPT|VX_CFLAGS' "$S/integration/litex/native_nano_bios/Makefile" | head -20
echo "== old arm logs sizes"
ls -l "$R/logs"/cpuonly-*.log
grep -c STUDENT_CPU "$R/logs"/cpuonly-os.log "$R/logs"/cpuonly-o2.log "$R/logs"/cpuonly-o2b.log 2>/dev/null
