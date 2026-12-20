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
