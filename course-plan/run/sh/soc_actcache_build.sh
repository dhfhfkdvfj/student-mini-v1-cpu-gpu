#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
cd "$S" || exit 1
export VORTEX_BUILD=/mnt/d/open-soc-ai-labs-vortex/build
mkdir -p /mnt/c/1/course-plan/run/logs
.venv/bin/python integration/litex/soc.py --build-p123 --candidate p3-actcache \
  --output-dir build/litex-p3-actcache > /mnt/c/1/course-plan/run/logs/soc-accel-build.log 2>&1
echo "rc=$?"
tail -5 /mnt/c/1/course-plan/run/logs/soc-accel-build.log
