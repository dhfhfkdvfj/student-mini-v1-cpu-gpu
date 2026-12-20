#!/usr/bin/env bash
# 等 chain2（route→fill→report→cdl→gds→drc→lvs）结束后，把关键结果汇总到一个文件，供下一轮直接读。
LOG=/mnt/c/1/course-plan/run/logs/chain2.log
OUT=/mnt/c/1/course-plan/run/logs/orfs_final_summary.txt
FLOW=/home/h18/orfs/flow
RES=$FLOW/results/sky130hd/sim/base
REP=$FLOW/reports/sky130hd/sim/base

for i in $(seq 1 1440); do
  if grep -qE 'ALL DONE|chain2: stop at|chain3: .*stop' "$LOG" 2>/dev/null; then break; fi
  if ! pgrep -f "openroad" >/dev/null 2>&1 && ! pgrep -f "make DESIGN_CONFIG=./designs/sky130hd/cpu_accel" >/dev/null 2>&1; then
    sleep 120
    pgrep -f "openroad" >/dev/null 2>&1 || break
  fi
  sleep 60
done

{
  echo "==== ORFS final summary $(date '+%Y-%m-%d %H:%M:%S') ===="
  echo "--- chain2 尾部 ---"
  tail -12 "$LOG" | cut -c1-120
  echo "--- 产物 ---"
  ls -l "$RES"/5_2_route.odb "$RES"/5_route.odb "$RES"/6_1_fill.odb "$RES"/6_final.odb \
        "$RES"/6_final.def "$RES"/6_final.v "$RES"/6_final.cdl "$RES"/6_final.gds 2>/dev/null
  ls -l "$REP"/6_drc.lyrdb "$RES"/6_lvs.lvsdb 2>/dev/null
  echo "--- 6_report 指标 ---"
  grep -hE "Design area|tns max|wns max|worst slack|clock period|report_clock_min_period|Total\s+[0-9.]+%" \
       "$REP"/6_report.rpt "$REP"/6_report*.rpt 2>/dev/null | head -20
  grep -hE "^ *(tns|wns) max" "$LOG" | tail -4
  echo "--- DRC ---"
  if [ -f "$REP/6_drc.lyrdb" ]; then
    python3 /mnt/c/1/course-plan/run/py/summarize_lyrdb.py "$REP/6_drc.lyrdb" --top 8 2>&1 | head -12
  fi
  echo "--- LVS ---"
  if [ -f "$RES/6_lvs.lvsdb" ]; then
    grep -iE "match|mismatch|error|warning|netlist" "$RES/6_lvs.lvsdb" | head -25
  fi
} > "$OUT" 2>&1
echo "SUMMARY DONE $(date '+%H:%M:%S') -> $OUT"
