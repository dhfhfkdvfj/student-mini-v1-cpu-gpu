#!/usr/bin/env bash
echo "== /tmp"
ls -la /tmp | head -30
echo "== home hidden"
ls -la ~ | head -30
echo "== env cache-ish in run-command"
grep -o "POCL_[A-Z_]*\|VORTEX_[A-Z_]*" /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/run-command.sh | sort -u
echo "== STATUS counts in logs"
for f in /home/h18/sta-tmp/gate-gpu-test/runA0b.log /home/h18/sta-tmp/gate-gpu-test/runA1.log /home/h18/sta-tmp/gate-gpu-test/run0.log /home/h18/sta-tmp/gate-gpu-test/runf0.log; do echo -n "$f "; grep -c "STUDENT_GPU_DEVICE_STATUS" $f; done
echo "== ramulator stats sizes"
ls -la /home/h18/sta-tmp/gate-gpu-test/ramulator.stats.log /home/h18/sta-tmp/gate-gpu-test/*/ramulator* 2>/dev/null