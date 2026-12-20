#!/bin/bash
L=/mnt/c/1/course-plan/run/logs/gpu_opt_runtime.log
echo "== error lines =="; grep -n -i 'error\|fail\|abort\|assert\|invalid' "$L" | head -20
echo "== total lines =="; wc -l "$L"
echo "== head 12 =="; sed -n '1,12p' "$L"
