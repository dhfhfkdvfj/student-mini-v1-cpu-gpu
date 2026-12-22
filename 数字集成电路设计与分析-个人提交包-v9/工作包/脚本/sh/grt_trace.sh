#!/usr/bin/env bash
# Show the GRT log command sequence and current tail.
set -u
L=/mnt/c/1/course-plan/run/logs/grt.log
echo "=== commands run"
grep -nE '^(global_route|detailed_route|repair_design|repair_timing|estimate_parasitics|write_db|report_metrics|set_routing)' "$L" | head -20
echo "=== tail"
tail -4 "$L"
echo "=== size/mtime"
ls -la --time-style=+%H:%M "$L"
