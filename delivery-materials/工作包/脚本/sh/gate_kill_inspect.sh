#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
NEW=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1
echo "== kill lint"
pkill -f 'verilator.*lint-only' 2>/dev/null || true
pkill -f verilator_bin 2>/dev/null || true
sleep 2
ps -eo pid,etime,rss,comm | grep -E 'verilator' | head || true
free -m | head -2

echo "== original build log lines about runtime compile"
grep -n "CONFIGS=" /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/logs/library.log | head -20
echo "== runtime rtlsim Makefile"
sed -n '1,120p' "$NEW/vortex-build/sw/runtime/rtlsim/Makefile"
echo "== check big obj dirs left"
find "$NEW/vortex-build" -maxdepth 4 -name '*.obj_dir' -o -name 'librtlsim.so' | head
echo "== native-gpu-rtl dirs"
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl 2>/dev/null | head
