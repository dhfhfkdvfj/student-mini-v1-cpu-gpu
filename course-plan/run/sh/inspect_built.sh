#!/usr/bin/env bash
set -eu
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/88257956ed7b936c2843572209276a2b542c1b44491a546d27a52d29637afa97
cd "$D"
ls run-command.sh
tail -1 run-command.sh
echo "=== runtime makefile targets ==="
grep -n '^[a-z].*:' vortex-build/sw/runtime/Makefile | head -20
