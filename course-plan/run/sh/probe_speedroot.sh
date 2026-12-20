#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt
W1=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1
echo "== w1nt run-command.sh"
cat $W/run-command.sh
echo "== grep LD_LIBRARY_PATH in test runs"
grep -l "gate-rtl-w1nt" /home/h18/sta-tmp/gate-gpu-test/*.sh 2>/dev/null
for f in /home/h18/sta-tmp/gate-gpu-test/*.sh; do echo "-- $f"; grep -o "LD_LIBRARY_PATH=[^ ]*" $f | head -2; done
echo "== librtlsim sizes"
ls -la $W/vortex-build/sw/runtime/librtlsim.so $W1/vortex-build/sw/runtime/librtlsim.so 2>/dev/null
echo "== runs cmd.sh"
for f in /home/h18/sta-tmp/gate-gpu-opt-1000/runs/*/cmd.sh; do echo "-- $f"; grep -o "LD_LIBRARY_PATH=[^ ]*" $f | head -1; done