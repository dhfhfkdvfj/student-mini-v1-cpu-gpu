#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
S=$C/sources
W=$S/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
printf '== common.mk rtlsim lines\n'
grep -n 'rtlsim' "$S/tests/hip/common.mk" | head -30
printf '\n== runtime rtlsim Makefile\n'
cat "$W/vortex-build/sw/runtime/rtlsim/Makefile" 2>/dev/null || echo missing
printf '\n== common.mk 130-175\n'
sed -n '130,175p' "$S/tests/hip/common.mk"
printf '\n== sim/rtlsim Makefile around 128-205\n'
sed -n '128,205p' "$W/vortex-build/sim/rtlsim/Makefile"
