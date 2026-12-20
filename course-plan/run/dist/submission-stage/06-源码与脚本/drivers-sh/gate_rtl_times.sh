#!/usr/bin/env bash
set -u
L=/mnt/c/1/course-plan/run/logs/nanogpu_rtltry.run.log
awk 'NR>=60 && NR<=95 && /CHIP info|STUDENT_NATIVE_TOKEN|PERF|COMPLETE|CP has/' "$L" | \
  sed -E 's/(STUDENT_NATIVE_TOKEN.[^ ]* .[^ ]*).*/\1 …/' | cut -c1-160
