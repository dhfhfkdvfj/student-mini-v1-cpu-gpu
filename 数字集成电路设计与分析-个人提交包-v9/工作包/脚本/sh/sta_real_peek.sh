#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan/run
cat sh/sta_cpu_top_real.sh
echo "=== tcl file list signoff"
ls logs/signoff | grep -E 'cpu.*(real|top).*tcl' | head
echo "=== find in build_openram_repro"
grep -nE 'write_text|tcl|read_lib|read_liberty|read_verilog|read_spef|read_sdc|link_design|report_checks' py/build_openram_repro.py | head -40
