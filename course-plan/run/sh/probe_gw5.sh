#!/bin/bash
set -u
G=/home/h18/sta-tmp/gate-env
ls -la "$G" | head -30
echo "=== out-cpu"
ls -la "$G/out-cpu" 2>/dev/null
echo "=== summary json head"
head -c 600 "$G/out-cpu/summary.json" 2>/dev/null; echo
echo "=== any logs/commands"
find "$G" -maxdepth 2 -name '*.log' -o -maxdepth 2 -name '*.sh' -o -maxdepth 2 -name 'gatesim*' | head -20
