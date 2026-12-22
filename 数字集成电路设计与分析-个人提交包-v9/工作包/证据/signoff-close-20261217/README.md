# 整芯片签核实证补齐（2026-12-17）

- `signoff_close.json`：包自检（verify problem_count 0）、nano 会话、物理摘要、象限、全内容 GDS、结构对账、引脚基线、功耗复算、OpenRAM 库复算、GPU 门级 1 会话。
- `signoff_struct.json`：CPU/GPU 顶层与全部 29 块的 DEF↔网表结构对账。
- `signoff_power_check.json`：两平台 30+30 条门级功耗记录复算（checked 拍数、失配、annotation、gatesim 一致性）。
- `power_vectorless_recheck.json`：清 internal_power 真宏库 + OpenSTA 0.1 活动率 vectorless 功耗复算（CPU 0.189 W / GPU full-chip 1.49 W）与包内 SAIF 对照；附 tcl/runner/clean-lib 生成脚本。
- `pin_compat_full.json`：G4 全量引脚复算（CPU 323=321 信号+VDD/VSS 逐名相等；GPU 2,363/2,363 坐标 0 偏差 + 3 个新增信号脚序列）。
- 方法/结论：`run/整芯片签核实证补齐.md`；门表：`run/physical-signoff/gates.csv`。
