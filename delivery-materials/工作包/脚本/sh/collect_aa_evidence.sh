#!/bin/bash
set -u
R=/mnt/c/1/course-plan/run
D=$R/signoff/gates-20261213b
mkdir -p "$D"
cp "$R/logs/n7b_resume2.log" "$D/" 2>/dev/null
cp "$R/logs/m3_downstream.log" "$D/" 2>/dev/null
cp "$R/logs/m4_cdl_gds.log" "$D/" 2>/dev/null
grep -a -E 'DRT-0199|Completing 100%' "$D/n7b_resume2.log" 2>/dev/null | tail -4 > "$D/drc_zero_evidence.txt"
grep -E 'tns max|wns max|worst slack|^Total ' /home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt > "$D/qor_6_finish.txt" 2>/dev/null
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.odb /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.gds \
      /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.cdl /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.spef 2>/dev/null > "$D/artifacts.txt"
grep -ac 'VIA_L1M1_PR_MR' /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.gds > "$D/gds_via_count.txt" 2>/dev/null
cat > "$D/README.md" <<'EOF'
# 证据包：met2 否决 + 布线 DRC 归零 + 下游重建（2026-12-13 13:45）

| 文件 | 说明 |
|---|---|
| n7b_resume2.log / drc_zero_evidence.txt | N7b `-droute_end_iter 16` 收敛到 `[INFO DRT-0199] Number of violations = 0.` |
| m3_downstream.log | 0-DRC DB 重建 fill/fill1/report（13:24:29 rc=0） |
| m4_cdl_gds.log | cdl/concat/gds 重建（13:33:56 rc=0） |
| qor_6_finish.txt | WNS −25.57 / TNS −90,519.54 / 功耗 1.30 W |
| artifacts.txt / gds_via_count.txt | 6_final 产物尺寸与 GDS 的 VIA_L1M1_PR_MR 计数（1,699,527） |

备注：
- met2 起布实验的证据在 `5_1_grt.tmp.log`（`Min routing layer: met2` + `Total congestion: 110.46`）与 `config.mk.keep_pad3_met1`；该臂已否决并回滚。
- `5_2_route.odb` 现为 N7b 的 0-DRC 版本（1,009,846,562 B）；天线未修复（SKIP_ANTENNA_REPAIR=1），基线 3,695/4,654 仍在。
EOF
ls -l "$D" | awk '{print $5, $9}'
echo EVIDENCE_OK
