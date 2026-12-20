#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run
echo "== signoff bundles =="
du -sh signoff/*/ 2>/dev/null | sort -h
echo "== candidate data files =="
ls -lS *.json | head -12
echo "== logs of interest =="
for f in logs/cpuonly-os.log logs/cpuonly-o2.log logs/cpuonly-o2b.log logs/gpu_build_rebuild.log logs/gpu_opt_run_full.log logs/nanogpu12_os.out logs/nanogpu12_o2b.out; do [ -f "$f" ] && ls -l "$f"; done
ls -l logs/gpu_opt_shard*.log 2>/dev/null | head -3
echo "== dirs =="
du -sh py sh wp3-p3 wp5-cpu report dist 2>/dev/null
