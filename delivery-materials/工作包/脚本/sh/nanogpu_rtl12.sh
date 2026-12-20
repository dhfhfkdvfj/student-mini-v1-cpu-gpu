#!/usr/bin/env bash
# nano-on-GPU 12 questions, two arms, on the GPU platform RTL simulator (rtlsim).
# Sequential (each question builds its own host binary, then runs the Verilator model).
set -u
cd /mnt/c/1/course-plan/run
python3 py/nanogpu_rtl12.py os
python3 py/nanogpu_rtl12.py o2b
echo ALL_DONE
