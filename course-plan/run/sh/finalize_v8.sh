#!/usr/bin/env bash
set -e
cd /mnt/c/1/course-plan/run
python3 py/patch_v7_dates.py
python3 py/doc_gate_gpu.py
bash sh/finalize_v6.sh
echo FINAL_V8_OK
