#!/usr/bin/env bash
date -u; echo results: $(ls /home/h18/sta-tmp/gate-gpu-opt-1000/results 2>/dev/null | wc -l); tail -2 /mnt/c/1/course-plan/run/logs/gpu_gate_1000.log