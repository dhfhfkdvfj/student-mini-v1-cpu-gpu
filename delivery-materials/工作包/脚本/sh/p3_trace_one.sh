#!/usr/bin/env bash
set -uo pipefail
B=/mnt/c/1/course-plan/run/wp3-p3
cd "$B"
ls -l obj_trace/tb_p3_trace obj_cache/tb_cache 2>/dev/null
rm -rf /tmp/p3c && mkdir -p /tmp/p3c
cp batch/c000/desc.bin batch/c000/mem.bin /tmp/p3c/
time ./obj_trace/tb_p3_trace /tmp/p3c /tmp/p3c/tb.vcd > /tmp/p3c/run.log 2>&1
echo "rc=$?"
tail -5 /tmp/p3c/run.log
ls -l /tmp/p3c
head -c 600 /tmp/p3c/tb.vcd
