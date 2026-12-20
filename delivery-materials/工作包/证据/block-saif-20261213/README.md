# P3 块级真实 SAIF 功耗试点证据（2026-12-13）

方法链路：`tb.vcd` → `run/py/vcd_to_trace.py` → gatesim stimulus → `gatesim` 重放块网表 → `window.saif` →
`/opt/ord/bin/openroad read_saif -scope TOP/p3_dma_operator_actcache` → `report_power`。

| 文件 | 说明 |
|---|---|
| `block-window.saif` (7,013,292 B) | gatesim 写出的 SAIF：DURATION 25,790,000 ps、23,542/25,969 实例、94,762 pin |
| `gatesim.json` | 重放统计：2,579 拍、4,421,015 toggles、0 mismatch |
| `gatesim-compile.json` | 编译统计：36,607 nets / 33,266 elements / 2,692 flops / 25,969 instances / undriven 0 |
| `port-trace.txt` (24,070 B) | 从 VCD 还原的逐拍端口激励（141 次输入变化） |
| `power-saif.rpt` / `power-saif.json` | SAIF 口径功耗：Total **11.4 mW**（Int 8.23 / Sw 3.18 / Leak 0.145 µW；Clock 5.53 / Seq 4.59 / Comb 1.29） |
| `power-vectorless.rpt` / `power-vectorless.json` | 同网表 vectorless 对照：Total **16.2 mW** |
| `activity-annotation-saif.rpt` | 注释摘要（unannotated 0） |
| `openroad-saif.log` / `openroad-vectorless.log` | 两次 OpenROAD 运行日志 |
| `SHA256SUMS.txt` | 网表/SPEF/SDC/激励/SAIF 的 sha256 |

网表：`/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v`（DRT-0199 = 0，SPEF 30.7 MB，SDC 25 ns）。
复现：`run/sh/block_saif_pilot.sh`、`run/sh/block_saif_power.sh`、`run/sh/block_vectorless_power.sh`。

注意：该窗口是**一次 P3 算子执行**（2,579 拍、`cmd_valid` 1 拍、DMA 69 拍），不是全工作负载；11.4 mW 只代表这个窗口。

## 校验清单修订（2026-12-14，发布门 G06 发现）

原 SHA256SUMS.txt 把三类**包外**文件混在同一张表里：/tmp/gs_final/{program,saifmap}.txt、
/tmp/gs_final_run/window.saif 与 ORFS 网表/SPEF/SDC。/tmp 中间件随会话清理，导致
sha256sum -c 整表失败（发布门 G06 = 4/5 包通过）。现拆成两份：

- SHA256SUMS.txt：只列**包内** 12 个文件，sha256sum -c 自检 OK；
- EXTERNAL.sha256.txt：外部输入（6_final.v / .spef / .sdc，仍在原路径，可复核）。

不可复得的 /tmp 两个中间件的内容与用途：window.saif 是 gatesim 写出的窗口 SAIF，
其包内替代件为 lock-window.saif（7,013,292 B，同一次运行产物，已随包交付）；
program.txt / saifmap.txt 是 gatesim 的激励程序与 SAIF 映射表，可由
un/sh/block_saif_pilot.sh 重新生成。这条修订本身是发布门「证据包自检」门的第一个真实发现。
