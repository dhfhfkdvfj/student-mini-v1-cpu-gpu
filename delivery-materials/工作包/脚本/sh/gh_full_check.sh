#!/bin/bash
cd /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo
for f in course-package/data/golden/vectors.jsonl course-package/sources/integration/litex/combined_mini_bios_v2/student_mini_native_entry_v2.c course-plan/run/SOC-双芯片签核推进指南-2026-12-11.md; do
  idx=$(git ls-files -s -- "$f" | awk '{print $2}')
  raw=$(git hash-object --no-filters -- "$f")
  echo "$f idx=$idx raw=$raw same=$([ "$idx" = "$raw" ] && echo YES || echo NO)"
done
git diff --cached --stat | tail -2
find . -path ./.git -prune -o -type f -size +95M -printf '%s %p\n' | sort -nr | head -3
