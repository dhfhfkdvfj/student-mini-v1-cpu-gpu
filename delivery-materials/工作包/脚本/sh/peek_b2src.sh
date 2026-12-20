#!/bin/bash
cd /mnt/c/1/course-plan/run
grep -rln "ablation_ladder.json" py sh 2>/dev/null | head
echo ----
ls py | grep -i "abl\|attrib" | head
echo ----
grep -rln "wp5-cpu-attribution" py sh 2>/dev/null | head
echo ----
grep -rn "accelerator" py/*ablat*.py 2>/dev/null | head -30
