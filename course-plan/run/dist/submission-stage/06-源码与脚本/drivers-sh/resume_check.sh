#!/usr/bin/env bash
date -u
echo '== native_nano procs'; ps -eo pid,etime,pcpu,rss,args | grep -E 'native_nano|verilator' | grep -v grep | cut -c1-110
echo '== gate logs'
ls -l --time-style=+%m-%d_%H:%M /home/h18/sta-tmp/gate-env/gate-*-run.log /home/h18/sta-tmp/gate-env/gate-*-run.start 2>/dev/null
for t in openq-nt first-nt diag1; do
  f=/home/h18/sta-tmp/gate-env/gate-$t-run.log
  echo "== $t tokens/perf"; grep -aoE 'STUDENT_NATIVE_[A-Z_]+[^\r]*|PERF: instrs=[0-9]+, cycles=[0-9]+[^\r]*' "$f" 2>/dev/null | tail -4
  echo "-- GATETICK"; grep -a 'GATETICK' "$f" 2>/dev/null | tail -5
  echo "-- tail"; tail -2 "$f" 2>/dev/null | cut -c1-160
done
echo '== run logs recent'; ls -lt /mnt/c/1/course-plan/run/logs | head -8
