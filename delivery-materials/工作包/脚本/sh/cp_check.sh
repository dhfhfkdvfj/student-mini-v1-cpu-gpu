#!/usr/bin/env bash
E=/home/h18/sta-tmp/gate-env
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo '== rtl runs in run/logs'
ls -la /mnt/c/1/course-plan/run/logs | grep -i openq | tail -5
echo '== grep CP warning in run logs'
grep -c 'CP has not retired' /mnt/c/1/course-plan/run/logs/nanogpu_* 2>/dev/null | grep -v ':0' | head
echo '== openq1 work dir'
ls -la "$S/native-gpu-rtl/openq1" | grep -iE 'log|out' | head
find "$S/native-gpu-rtl/openq1" -maxdepth 2 -name '*.log' -o -maxdepth 2 -name '*run*.txt' 2>/dev/null | head
echo '== probe/main logs warning count'
grep -c 'CP has not retired' "$E/gate-first-nt-run.log" "$E/gate-openq-nt-run.log" "$E/gate-diag1-run.log"
echo '== diag GATETICK'
grep -a 'GATETICK' "$E/gate-diag1-run.log" | tail -6
echo '== sizes/times'
ls -l --time-style=+%H:%M:%S "$E"/gate-*run.log
date -u
