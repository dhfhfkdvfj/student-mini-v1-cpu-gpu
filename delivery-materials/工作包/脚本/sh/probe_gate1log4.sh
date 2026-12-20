#!/usr/bin/env bash
ls -la /home/h18/sta-tmp/gate-gpu-test/ | head -30
echo "== run0.log key"
grep -n "clProgramBuild\|Loaded from cache\|STUDENT_GPU ordinal\|Uninitializing\|PERF\|CP has not" /home/h18/sta-tmp/gate-gpu-test/run0.log
echo "== first/last"
head -1 /home/h18/sta-tmp/gate-gpu-test/run0.log
tail -3 /home/h18/sta-tmp/gate-gpu-test/run0.log
echo "== runf0"
grep -n "clProgramBuild\|Loaded from cache\|STUDENT_GPU ordinal\|Uninitializing\|PERF\|CP has not" /home/h18/sta-tmp/gate-gpu-test/runf0.log 2>/dev/null | head