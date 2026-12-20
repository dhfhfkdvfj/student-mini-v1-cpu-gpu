#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
ls scripts | grep -i -E "mapping|sram|boundary|combined|activity|gpio"
echo "== who defines mapping status =="
grep -rln "CPU_SRAM_MAPPING_STRUCTURE_STAGE_PASS" scripts | head
echo "== who defines cold start status =="
grep -rln "CPU_MAPPED_COLD_START_REPLAY_STAGE_PASS" scripts | head