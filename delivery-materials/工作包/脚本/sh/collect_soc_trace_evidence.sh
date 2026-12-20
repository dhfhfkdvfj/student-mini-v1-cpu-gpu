#!/bin/bash
# Collect SoC port-trace / gate-replay evidence for the signoff package.
set -u
D=/mnt/c/1/course-plan/run/signoff/soc-trace-20261213
mkdir -p "$D"
cd /mnt/c/1/course-plan/run

head -200001 /tmp/soc_porttrace.txt > "$D/port-trace-first200k.txt"
cp /tmp/soc_stim_20k.txt "$D/stim-20k.txt"
cp /tmp/gs_soc_run200k/gatesim.json "$D/gatesim-200k.json"
cp /tmp/gs_soc_run200k/mismatch.log "$D/mismatch-200k.log"
cp /tmp/gs_soc_run200k/replay.log "$D/replay-200k.log"
cp py/soc_trace_to_stim.py "$D/soc_trace_to_stim.py"
cp py/patch_sim_porttrace.py "$D/patch_sim_porttrace.py"
cp sh/soc_porttrace_run.sh "$D/"
cp sh/soc_replay.sh "$D/"
cp sh/soc_phase_probe.sh "$D/"
cp wp5-cpu/soc_saif_power.tcl "$D/" 2>/dev/null || true
{
  echo "SoC port-trace / gate-replay probe, 2026-12-13"
  echo "trace: /tmp/soc_porttrace.txt full run 67,212,671 cycles, 1000 ordinals"
  echo "trace lines (full): $(wc -l < /tmp/soc_porttrace.txt)"
  echo "trace lines (kept): $(wc -l < "$D/port-trace-first200k.txt")"
  echo "replay: 200,001 cycles / 172 s / RSS 385 MB"
  echo "mismatch: 15,868 = 200,001 - 4,133 (first RTL UART byte at cycle 4133)"
  echo "input activity: none (sink_valid=0, sink_data=0, source_ready=1)"
  echo "root cause: sim.v has 7 \$readmemh (sim_rom.init 120,294 B, sim_mem.init 51 B);"
  echo "            6_final.v and 1_2_yosys.v have 0 initial/\$readmemh; gatesim has no preload option"
} > "$D/README.txt"
( cd "$D" && sha256sum * > SHA256SUMS.txt )
ls -l "$D" | awk '{print $5, $9}'
