#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$S/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
printf '== common.mk run-rtlsim\n'
grep -n -A6 -B2 'run-rtlsim\|run-simx' "$S/tests/hip/common.mk" | head -60
printf '\n== config.mk\n'
cat "$W/vortex-build/config.mk" | head -40
printf '\n== files containing work path\n'
grep -rIl '045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650' "$W" 2>/dev/null | grep -v '/obj_dir/' | head -40
printf '\ncount:\n'
grep -rIl '045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650' "$W" 2>/dev/null | grep -v '/obj_dir/' | wc -l
printf '\n== runtime Makefile\n'
cat "$W/vortex-build/sw/runtime/Makefile" | head -60
printf '\n== sim/rtlsim Makefile top (CONFIG_FILE etc)\n'
grep -n 'DESTDIR\|librtlsim\|CONFIG_FILE' "$W/vortex-build/sim/rtlsim/Makefile" | head -20
