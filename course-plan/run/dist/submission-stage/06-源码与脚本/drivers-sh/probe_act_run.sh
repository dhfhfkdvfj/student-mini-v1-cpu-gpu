#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/17bfbcbb55c584fe6e2331ce1fb6523972bb7e27ce2c02aee58926d610285ade
echo === run-command
cat "$W/run-command.sh"
echo === record
cat "$W/runs/0000-c0/record.json" | head -c 2000
echo
echo === trace sha
sha256sum "$W/runs/0000-c0/port-trace.txt" "$W/port-trace.txt"
echo === transcript tail
tail -20 "$W/runs/0000-c0/transcript.log" 2>/dev/null || true
