#!/usr/bin/env bash
G=/home/h18/sta-tmp/gate-env
date -u
ps -eo pid,etime,pcpu,rss,args | grep native_nano | grep -v grep | cut -c1-120
echo '== diag log'
tail -8 "$G/gate-diag1-run.log" | cut -c1-200
echo '== diag start'; cat "$G/gate-diag1-run.start" 2>/dev/null
echo '== probe log'
grep -aoE 'STUDENT_NATIVE_(TOKEN|GPU_COMPLETE)[^\r]*|PERF: instrs=[0-9]+, cycles=[0-9]+[^\r]*' "$G/gate-first-nt-run.log" | tail -3
echo '== main log'
grep -aoE 'STUDENT_NATIVE_(TOKEN|GPU_COMPLETE)[^\r]*|PERF: instrs=[0-9]+, cycles=[0-9]+[^\r]*' "$G/gate-openq-nt-run.log" | tail -3
