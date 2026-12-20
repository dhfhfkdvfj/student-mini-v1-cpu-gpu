#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
grep -n "add_argument\|add_parser\|def main" grading_tools/run_gpu_platform_rtl.py | head -30
echo ==
grep -n "add_argument\|def main" grading_tools/run_gpu_simx_functional.py | head -10