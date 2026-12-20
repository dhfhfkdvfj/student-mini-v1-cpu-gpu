import io

p = "/mnt/c/1/course-plan/run/执行报告.md"
data = open(p, "rb").read().decode("utf-8")
block = """## 4j. 违例与天线清零后的最终重签（2026-12-09 18:20）

用户 18:10 "解决所有违例与天线" 之后：剩余 13 处 max_slew（6 处 0.99 在同一个网、7 处 0.800 与限值 0.7999999523 的浮点边界）来自 GRT 天线修复插入二极管后没有后续修复驱动。在 `p3_fanout_eco.tcl` 里加 `estimate_parasitics -placement` → `repair_design` → `detailed_placement -incremental`，再做 fanout ECO 与重新 `do_global_route`；清掉 5_1_grt 后重跑 `route finish`（约 5 分钟）、`drc`、`lvs_final.sh`。

| 项 | 结果 |
|---|---|
| 所有检查 | setup 0 / hold 0 / max_slew 0 / max_cap 0 / max_fanout 0（`6_finish.rpt`） |
| 天线 | `grt_antennas.log`、`drt_antennas.log` 均 0 字节 |
| 时序 | 最差 slack **+0.49 ns**、tns 0、`period_min 9.51 ns`（fmax 105.18 MHz） |
| 面积/功耗 | 247,554 µm²（27%）、35.1 mW |
| DRC / LVS | KLayout DRC **0**；LVS `Netlists match`（149/149） |
| 产物 | `run/wp6-orfs-10ns/ord/`（def/spef/gds/v/sdc/cdl/lvs.log/finish.rpt/两份天线日志 + `SHA256SUMS.txt`）；`6_final.def` sha256 `10f416cc…`、`spef` `e72c38cf…`、`gds` `56d08ae8…` |
| RTL | 未改：330/330、250/250，总周期 2,620,020 |

详见 WP6 §3.12。复跑：`bash run/sh/p3_route_rerun.sh` + `bash run/sh/orfs_p3_new.sh route finish` + `drc` + `lvs_final.sh`。

"""
marker = "## 5. 复现命令（CPU 主线）"
assert marker in data
data = data.replace(marker, block + marker, 1)
open(p, "wb").write(data.encode("utf-8"))
print("inserted", len(block))
