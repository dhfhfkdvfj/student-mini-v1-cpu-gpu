#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
python3 - <<'PY' > /mnt/c/1/course-plan/run/soc_args2.txt 2>&1
import re
src=open('integration/litex/soc.py').read().splitlines()
for i,l in enumerate(src,1):
    if 1840 <= i <= 1960:
        print(f"{i}: {l}")
PY
wc -l /mnt/c/1/course-plan/run/soc_args2.txt
