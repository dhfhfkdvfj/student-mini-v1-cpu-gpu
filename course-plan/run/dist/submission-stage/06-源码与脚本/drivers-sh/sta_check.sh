#!/usr/bin/env bash
S=/mnt/c/1/course-plan/run/signoff
echo "== create_clock lines =="
grep -h "create_clock" "$S/cpu_final.sdc" "$S/gpu_final.sdc" | head -10
echo "== cpu log head =="
head -25 "$S/logs/cpu_sta.log"
echo "== cpu warnings =="
grep -iE "warning|error" "$S/logs/cpu_sta.log" | head -15
echo "== clock in gpu path =="
grep -n "clock .* rise edge" "$S/logs/gpu_sta.log" | head -5
