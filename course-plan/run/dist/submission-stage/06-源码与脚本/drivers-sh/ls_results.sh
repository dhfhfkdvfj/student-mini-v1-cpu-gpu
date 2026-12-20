#!/usr/bin/env bash
set -u
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
ls -lt "$B" | head -20
echo "=== reports dir ==="
ls -lt /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base 2>/dev/null | head -20
