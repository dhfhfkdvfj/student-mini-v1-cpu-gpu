#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
sed -n '1845,1885p' $S/integration/litex/soc.py > /mnt/c/1/course-plan/run/soc_cli.txt
grep -n 'choices=' $S/integration/litex/soc.py | head -20 >> /mnt/c/1/course-plan/run/soc_cli.txt
wc -l /mnt/c/1/course-plan/run/soc_cli.txt
