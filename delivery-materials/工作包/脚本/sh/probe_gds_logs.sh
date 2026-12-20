#!/usr/bin/env bash
set -u
B=/home/h18/sta-tmp/gds
ls -la $B | sed -n '1,40p'
echo "== gpu_def2stream log head/tail"
head -20 $B/gpu_def2stream.log 2>/dev/null | cut -c1-200
tail -15 $B/gpu_def2stream.log 2>/dev/null | cut -c1-200
echo "== gpu_drc log tail"
tail -25 $B/gpu_drc.log 2>/dev/null | cut -c1-200
echo "== gpu_drc report head"
head -40 $B/gpu_drc.lyrdb 2>/dev/null | cut -c1-200
echo "== cpu def2stream log tail"
tail -25 $B/cpu_def2stream.log 2>/dev/null | cut -c1-200
echo "== wall time"
date -u
