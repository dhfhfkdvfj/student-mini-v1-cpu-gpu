#!/usr/bin/env bash
for d in litex litedram liteeth; do
  echo -n "$d "
  git -C /home/h18/course/cpu-src/$d rev-parse HEAD 2>&1
done
