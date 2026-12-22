#!/usr/bin/env bash
set -eu
WP=/mnt/c/1/交付材料-v9/工作包
cp /mnt/c/1/course-plan/run/版本绑定原始.txt "$WP/文档/"
cp /mnt/c/1/course-plan/run/版本绑定原始2.txt "$WP/文档/"
cp /mnt/c/1/course-plan/run/版本绑定原始3.txt "$WP/文档/"
mkdir -p "$WP/课程包依赖/sources/integration/litex/native_nano_bios"
cp /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/native_nano_bios/Makefile \
   "$WP/课程包依赖/sources/integration/litex/native_nano_bios/Makefile"
echo SEEDED
