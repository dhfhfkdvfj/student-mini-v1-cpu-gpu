#!/usr/bin/env bash
set -u
R=/home/h18/course/student-mini-v1-cpu-gpu
echo "== soc.py uncached/0xe2"
grep -n "0xe2000000\|uncached\|UNCACHED\|0xe0000000\|csr_map\|SoCRegion" "$R/sources/integration/litex/soc.py" | head -40
echo "== build_soc_actcache.py"
sed -n '1,80p' /mnt/c/1/course-plan/run/py/build_soc_actcache.py
