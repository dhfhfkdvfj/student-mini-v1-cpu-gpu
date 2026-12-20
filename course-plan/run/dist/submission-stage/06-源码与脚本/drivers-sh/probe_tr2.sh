#!/bin/bash
set -u
W=/home/h18/sta-tmp/cpu-trace-rtl
head -30 "$W/port-trace.txt"
echo "..."
grep -c '^I ' "$W/port-trace.txt" || true
grep -c '^O ' "$W/port-trace.txt" || true
grep -c '^E ' "$W/port-trace.txt" || true
