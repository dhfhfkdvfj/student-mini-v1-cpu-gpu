#!/bin/bash
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools/run_gpu_platform_rtl.py
grep -n 'add_argument\|set_defaults\|def cmd_\|subparsers' "$R" | head -40
