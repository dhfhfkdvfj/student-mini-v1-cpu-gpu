#!/usr/bin/env bash
D=/home/h18/sta-tmp/gate-gpu-opt-1000/runs/0001
ls -la $D | head
echo "== transcript head"
head -20 $D/transcript.log
echo "== transcript key lines"
grep -n "PERF\|STUDENT_GPU\|CP has not\|compile\|POCL\|llvm" $D/transcript.log | head -30
echo "== line count"; wc -l $D/transcript.log
echo "== pocl cache"
ls -la ~/.cache/pocl 2>/dev/null | head
du -sh ~/.cache/pocl 2>/dev/null
find ~/.cache/pocl -type f -newermt '-30 minutes' 2>/dev/null | head -10