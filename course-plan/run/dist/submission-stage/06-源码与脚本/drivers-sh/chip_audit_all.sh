#!/usr/bin/env bash
# Whole-chip signoff pipeline, stage 1: structural audit of both chips.
set -u
cd /mnt/c/1/course-plan
mkdir -p run/logs/signoff
echo "=== CPU audit ==="
time python3 run/py/chip_audit.py cpu 2>&1 | tail -40
echo "=== GPU audit (refresh) ==="
time python3 run/py/chip_audit.py gpu 2>&1 | tail -20
echo "=== free mem ==="
free -g | head -3
df -h /home | tail -1
