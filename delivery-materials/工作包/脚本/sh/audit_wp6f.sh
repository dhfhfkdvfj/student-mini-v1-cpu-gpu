#!/bin/bash
P=/mnt/c/1/student-mini-v1-cpu-gpu
echo "=== root ==="
ls "$P" | head -30
echo "=== physical ==="
ls "$P/physical" 2>/dev/null
echo "=== physical/cpu ==="
ls "$P/physical/cpu" 2>/dev/null | head -10
echo "=== physical/cpu/top ==="
ls "$P/physical/cpu/top" 2>/dev/null | head -20
echo "=== physical/gpu ==="
ls "$P/physical/gpu" 2>/dev/null | head -10
echo "=== physical/gpu/top ==="
ls "$P/physical/gpu/top" 2>/dev/null | head -20
