#!/usr/bin/env bash
# 小规模 LVS：对标准单元做单元级 LVS，验证 LVS deck 在补 via 后的 GDS 上可用。
# （全芯片 6_final.cdl 是 2.87M 实例的单层扁平网表，KLayout 读取 >40min 未完成，不可行。）
set -u
F=/home/h18/orfs/flow
G=$F/results/sky130hd/sim/base/6_final.gds
CDL=$F/platforms/sky130hd/cdl/sky130hd.cdl
OUT=$F/reports/sky130hd/sim/base/cell_lvs.rpt
LOG=/mnt/c/1/course-plan/run/logs/cell_lvs.log
CELL=sky130_fd_sc_hd__dfxtp_1
cd "$F" || exit 1
echo "[$(date +%H:%M:%S)] BEGIN cell-lvs $CELL" >> "$LOG"
/usr/bin/python3 util/klayout_lvs.py \
  --deck=$F/platforms/sky130hd/lvs/sky130hd_lvs.py \
  --in-gds=$G \
  --cdl-file=$CDL \
  --top-cell=$CELL \
  --report-file=$OUT >> "$LOG" 2>&1
rc=$?
echo "[$(date +%H:%M:%S)] END cell-lvs rc=$rc" >> "$LOG"
tail -5 "$LOG" | cut -c1-120
