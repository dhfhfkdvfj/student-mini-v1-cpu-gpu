#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
.venv/bin/python integration/litex/soc.py --check 2>&1 | tail -20
echo "rc=$?"
