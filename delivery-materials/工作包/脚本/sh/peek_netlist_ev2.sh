#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
cd "$PKG" || exit 1
echo "=== native_nano_bios Makefile"
cat sources/integration/litex/native_nano_bios/Makefile
echo "=== combined_mini_bios_v2 Makefile"
cat sources/integration/litex/combined_mini_bios_v2/Makefile
echo "=== package side backups?"
ls sources/integration/litex/native_nano_bios/ | head -40
find sources/integration/litex -maxdepth 2 -name '*.bak*' | head
echo "=== run/sh l7b3 head"
sed -n '1,60p' /mnt/c/1/course-plan/run/sh/l7b3_cpu1000.sh
echo "=== run/sh l7c_o2b"
cat /mnt/c/1/course-plan/run/sh/l7c_o2b.sh 2>/dev/null | head -40
echo "=== report mentions Os"
grep -o '.\{80\}-Os.\{120\}' /mnt/c/1/course-plan/run/report/report.html | head -10
echo "=== ladder head"
sed -n '1,80p' /mnt/c/1/course-plan/run/清单个人-设计与分析-阶梯任务.md
