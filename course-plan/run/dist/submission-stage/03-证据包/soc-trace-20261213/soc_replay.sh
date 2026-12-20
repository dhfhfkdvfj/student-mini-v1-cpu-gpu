#!/bin/bash
# Replay the SoC gate netlist from the RTL port trace (clock + idle serial).
set -u
GS=/tmp/gatesim
P=/tmp/gs_soc/program.txt
M=/tmp/gs_soc/saifmap.txt
S=$1
N=$2
OUT=$3
mkdir -p "$OUT"
echo "[$(date +%H:%M:%S)] start replay stim=$S end=$N"
/usr/bin/time -v "$GS" "$P" "$M" "$S" "$OUT" --mismatch-log 200 --stop > "$OUT/replay.log" 2>&1
rc=$?
echo "[$(date +%H:%M:%S)] rc=$rc"
grep -E 'mismatch|toggles|saif_|cycles|Maximum resident' "$OUT/replay.log" | head -12
ls -l "$OUT"/*.saif 2>/dev/null | awk '{print $5, $9}'
