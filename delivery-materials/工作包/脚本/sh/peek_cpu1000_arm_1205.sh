#!/usr/bin/env bash
set -u
R=/mnt/c/1/course-plan/run
echo "=== files mentioning cpu1000_final or cpuonly";
grep -rl 'cpu1000_final\|cpuonly\|cpu1000' "$R/sh" "$R/py" 2>/dev/null | head -30
echo "=== cpu1000_build.sh";
sed -n '1,80p' "$R/sh/cpu1000_build.sh"
echo "=== l7b_cpu1000.sh";
sed -n '1,60p' "$R/sh/l7b_cpu1000.sh" 2>/dev/null
echo "=== logs cpuonly";
ls "$R/logs" | grep -i 'cpuonly\|cpu1000\|cpu_os\|cpu_o2' | head -30
