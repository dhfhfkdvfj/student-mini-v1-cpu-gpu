#!/usr/bin/env bash
S=/mnt/c/1/course-plan/run/signoff
echo "== cpu worst paths =="
grep -A12 "Startpoint" "$S/logs/cpu_sta.log" | grep -E "Startpoint|Endpoint|slack|arrival|required" | head -12
echo "== cpu path type lines =="
grep -E "^ *[0-9.]+ +[0-9.]+ +.*(delay|time)" "$S/logs/cpu_sta.log" | head -0
echo "== gpu worst paths (max) =="
grep -E "slack \(" "$S/logs/gpu_sta.log" | head -6
echo "== gpu second path head =="
awk '/Startpoint/{n++} n==2' "$S/logs/gpu_sta.log" | head -14
echo "== cpu clock line =="
grep -m1 "clock core_clock" "$S/logs/cpu_sta.log"
