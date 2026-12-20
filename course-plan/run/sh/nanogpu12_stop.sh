#!/bin/bash
# Stop the per-session nano-GPU batch (we reuse one build for all 12 images).
pkill -f "run/py/nanogpu12.py" 2>/dev/null
pkill -f "run_student_mini_native_gpu.py" 2>/dev/null
sleep 2
pgrep -af "nanogpu12|run_student_mini_native_gpu" | cut -c1-120
echo "remaining above (if any)"
