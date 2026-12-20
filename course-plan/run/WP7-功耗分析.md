# WP7 功耗分析（P3 优化版，10 ns）

## 1. 结论

| 口径 | 总功耗 | 说明 |
|---|---|---|
| ORFS finish（默认活动度） | **35.1 mW** | `6_finish.rpt`，Internal 23.6 + Switching 11.5 + Leakage ~1e-7 |
| OpenSTA + SPEF，输入活动度 0.1 | **45.6 mW** | Internal 28.1 + Switching 17.5 |
| OpenSTA + SPEF，输入活动度 0.2 | **65.2 mW** | Internal 36.0 + Switching 29.2 |
| OpenSTA + SPEF，输入活动度 0.3 | **84.9 mW** | Internal 44.0 + Switching 40.9 |

真实负载功耗区间约 **35–85 mW**，取决于输入翻转率；本机无法给出唯一"实测"值，原因见 §3。

## 2. 已生成的可用输入（供第三方功耗工具）

- 门级网表：`run/wp6-orfs-10ns/ord/6_final.v`（pow2 版，注意其功能问题见 `wp3-p3/GATE-FINDING.md`）
- 寄生：同目录 `6_final.spef`
- 约束：`6_final.sdc`
- **真实激励 VCD**：`run/wp3-p3/power-case/tb.vcd`（330 条中一条 P3 用例的门级仿真，5159 个时间步、6330 个被跟踪信号、1.8 MB；
  生成方式：`run/sh/trace_build.sh` + `run/py/p3_power_case.py`，可对任意 case 重跑）

## 3. 工具限制（如实说明）

- 本机 OpenSTA 2.3.1（`/opt/or/bin/sta`）**没有 SAIF/VCD 读取命令**：`read_power_activities` 不存在，
  `info commands *saif*`、`*activ*` 均为空，只有 `set_power_activity`（按输入端口设活动度）。
- 因此"从 VCD/SAIF 反标到每个 net"的实测功耗本地不可做；文中三档是"输入活动度假设 + 内部传播"的估计。
- 替代路径：把 §2 四件套交给带 PowerPro/Voltus/PrimePower 的环境即可得到真实负载功耗；本机无外网/无商业工具。

## 4. 复现

```bash
bash run/sh/trace_build.sh                 # 门级 + 追踪 TB
python3 run/py/p3_power_case.py 1          # 生成 power-case/tb.vcd
bash run/sh/power_act.sh                   # 三档活动度功耗
```
