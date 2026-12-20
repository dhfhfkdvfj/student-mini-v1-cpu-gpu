#!/usr/bin/env bash
echo "== run0.err.py head/tail"
head -2 /home/h18/sta-tmp/gate-gpu-test/run0.err.py
grep -n "clProgramBuild\|Uninitializing\|CHIP_PLATFORM" /home/h18/sta-tmp/gate-gpu-test/run0.err.py | head
tail -2 /home/h18/sta-tmp/gate-gpu-test/run0.err.py
echo "== runf0.err"
head -2 /home/h18/sta-tmp/gate-gpu-test/runf0.err
grep -n "clProgramBuild\|Uninitializing" /home/h18/sta-tmp/gate-gpu-test/runf0.err | head
tail -3 /home/h18/sta-tmp/gate-gpu-test/runf0.err