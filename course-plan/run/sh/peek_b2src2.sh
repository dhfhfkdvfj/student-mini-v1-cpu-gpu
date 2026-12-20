#!/bin/bash
cd /mnt/c/1/course-plan/run
sed -n '1,80p' py/ablation_ladder.py
echo ========
sed -n '1,60p' py/attribution.py
