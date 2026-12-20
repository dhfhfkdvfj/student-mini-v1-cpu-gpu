#!/usr/bin/env bash
F=/mnt/c/1/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.v.gz
zcat $F | grep -oE "module [A-Za-z0-9_]+" | awk '{print $2}' | sort -u > /tmp/cpu_mods.txt
wc -l /tmp/cpu_mods.txt
grep -iE "accel|operator|expert|descriptor|p123|student" /tmp/cpu_mods.txt | head -20
