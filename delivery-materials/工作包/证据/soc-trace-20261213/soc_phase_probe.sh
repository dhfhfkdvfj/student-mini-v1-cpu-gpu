#!/bin/bash
# Phase probe: replay 20k cycles with output records shifted by -2..2 cycles.
set -u
cd /mnt/c/1/course-plan/run
for s in -2 -1 0 1 2; do
  OSHIFT=$s python3 py/soc_trace_to_stim.py /tmp/soc_porttrace.txt /tmp/soc_stim_sh$s.txt 20000
  out=/tmp/gs_soc_sh$s
  rm -rf "$out"; mkdir -p "$out"
  /tmp/gatesim /tmp/gs_soc/program.txt /tmp/gs_soc/saifmap.txt /tmp/soc_stim_sh$s.txt "$out" --mismatch-log 0 --stop > "$out/replay.log" 2>&1
  echo "shift=$s rc=$? $(grep -m1 '^cycles=' "$out/replay.log")"
done
