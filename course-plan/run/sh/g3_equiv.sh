#!/bin/bash
# G3 scoped equivalence runner: synthesize the P3 block, then Yosys equiv vs RTL.
# Serial by construction: waits for any antloop / sta job to disappear first.
set -u
L=/mnt/c/1/course-plan/run/logs/g3_equiv.log
F=/home/h18/orfs/flow
: > "$L"
for i in $(seq 1 480); do
  if ! pgrep -f 'antloop.tcl|g14_activity_sweep' > /dev/null; then break; fi
  sleep 30
done
echo "== g3 start $(date +%H:%M:%S)" | tee -a "$L"
cd "$F" || exit 1
export YOSYS_EXE=/usr/bin/yosys
export PATH=$PATH:/usr/bin
if [ ! -s "$F/results/sky130hd/p3_actcache_cur/base/1_2_yosys.v" ]; then
  echo "== synth block" | tee -a "$L"
  nice -n 5 make DESIGN_CONFIG=./designs/sky130hd/p3_actcache_cur/config.mk do-yosys-canonicalize do-yosys >> "$L" 2>&1
  echo "== synth rc=$? $(date +%H:%M:%S)" | tee -a "$L"
else
  echo "== block netlist exists, skip synth" | tee -a "$L"
fi
ls -l "$F/results/sky130hd/p3_actcache_cur/base/1_2_yosys.v" 2>/dev/null | awk '{print $5, $9}' | tee -a "$L"
echo "== equiv start $(date +%H:%M:%S)" | tee -a "$L"
timeout 7200 /usr/bin/yosys -q -s /mnt/c/1/course-plan/run/wp5-cpu/g3_equiv.ys >> "$L" 2>&1
rc=$?
echo "== equiv rc=$rc $(date +%H:%M:%S)" | tee -a "$L"
grep -E 'Equivalence|equiv|ERROR|Warning: final' "$L" | tail -20
