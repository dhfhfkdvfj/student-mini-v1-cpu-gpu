#!/usr/bin/env bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$SRC/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
NEW=$SRC/build/student-mini/gate-rtl-w1
echo "== original G work tail of sim/rtlsim/Makefile"
tail -8 "$W/vortex-build/sim/rtlsim/Makefile"
echo "== original G work source Makefile (if any) tail"
tail -3 "$W/source/sim/rtlsim/Makefile" 2>/dev/null || echo no-source-makefile
echo "== grep RTL_PRE_SRCS / RTL_SRCS defs"
grep -rn "RTL_PRE_SRCS" "$NEW/vortex-build/sim" "$NEW/vortex-build/config.mk" "$NEW/vortex-build/Makefile" 2>/dev/null | head
grep -rn "^SRCS\|SRCS.*:=" "$NEW/vortex-build/sim/rtlsim/Makefile" "$NEW/vortex-build/sim/common.mk" "$NEW/vortex-build/config.mk" 2>/dev/null | head -20
ls "$NEW/vortex-build/sim/"
echo "== find logs in original work"
find "$W" -maxdepth 3 -name '*.log' -printf '%p %s\n' 2>/dev/null | head -20
echo "== find build logs anywhere"
ls -la "$W" | head -30
