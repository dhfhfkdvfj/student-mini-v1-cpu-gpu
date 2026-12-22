#!/usr/bin/env bash
set +e
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== power/cpu listing"
ls "$P/power/cpu" | head -40
echo "== power/cpu top-level files"
ls -la "$P/power/cpu" | head -50
echo "== power/cpu/replay"
ls -la "$P/power/cpu/replay" 2>&1
echo "== gatesim.json head"
head -c 1200 "$P/power/cpu/replay/gatesim.json" 2>&1; echo
echo "== gatesim.log.tail"
zcat "$P/power/cpu/replay/gatesim.log.gz" 2>/dev/null | tail -15 || tail -15 "$P/power/cpu/replay/gatesim.log" 2>/dev/null
echo "== one cpu seed dir"
ls -la "$P/power/cpu/p1-seed01" 2>&1
echo "== p1-seed01 power.json"
head -c 600 "$P/power/cpu/p1-seed01/power.json" 2>&1; echo
echo "== p1-seed01 gatesim.json"
head -c 800 "$P/power/cpu/p1-seed01/gatesim.json" 2>&1; echo
echo "== power/gpu listing dirs"
ls "$P/power/gpu" | head -40
echo "== sizes"
du -sh "$P/power/cpu" "$P/power/gpu" "$P/physical/cpu" "$P/physical/gpu" 2>/dev/null
echo "== disk"
df -h /home /mnt/d /mnt/c | tail -4
echo "== memory"
grep -E "MemTotal|MemAvailable" /proc/meminfo
nproc
