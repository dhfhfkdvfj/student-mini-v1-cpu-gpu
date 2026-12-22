#!/usr/bin/env python3
# Append SoC-level gatesim feasibility probe results.
import io

ROOT = '/mnt/c/1/course-plan/run/'

SEC = """
### 4ae. SoC 级 SAIF 扩围可行性实测（2026-12-13 15:21）

| 环节 | 块级（实测） | SoC 级（实测/外推） |
|---|---|---|
| gatesim 编译 | 36,607 nets / 33,266 elements / 25,969 实例 → **4 s**，峰值 <1 GB | `sim` `6_final.v` 81,573,763 B → **812,460 nets / 678,568 elements / 133,879 flops / 502,037 实例 / undriven 0**，**77 s**，峰值 RSS **1.44 GB**，`program.txt` 26.1 MB + `saifmap.txt` 32.2 MB |
| 重放 | 2,579 拍 **0.14 s** | 2,579 拍 **7.62 s**，峰值 RSS **385 MB**，输出 SAIF **135.7 MB / 1,800,099 pin**；线性外推 **100 万拍 ≈ 49 min**、10 万拍 ≈ 5 min |
| SAIF→功耗 | `/opt/ord` `read_saif` 注释 94,762 pin、unannotated 0、20 s | 需注释 180 万 pin + 732 MB SPEF + 5.2M 实例，未跑（预计 8–12 GB 内存） |
| 激励 | 块级 VCD 已有（`tb_p3_trace`，2,579 拍） | 顶层只有 4 个输入端口（`sys_clk`、`serial_sink_data[8]`、`serial_sink_valid`、`serial_source_ready`），**无 reset**；现有 LiteX 仿真不导出逐周期端口 trace |

- 结论 1：**算力与内存不再是风险** —— 5.2M 实例的编译 77 s / 1.44 GB、重放 7.6 s（2,579 拍），此前"编译内存风险高"的担心被实测排除。
- 结论 2：两个新的实际障碍 —— ① 没有 SoC 端口 trace（需给 LiteX 仿真加 trace 桥，或从 UART 时序重建）；② 网表里 **无 `initial`/`readmemh`、顶层无 reset**，gatesim 从全 0 状态起动，POR/ROM 行为与真实芯片不一致，**功能保真度未验证**（块级不存在此问题：tb 显式给 reset 与内存）。
- 结论 3：SoC 扩围从"1–2 天"下调为 **0.5–1 天**，但仍不建议现在做；块级 SAIF 已足够支撑 G14 的"方法可行"口径，SoC 级数字留给后续带 trace 的工作包。
"""

LEDGER = """
### 7.23.1 SoC 扩围可行性探针（2026-12-13）

| 项 | 实测 |
|---|---|
| SoC 网表 | `sim` `6_final.v` 81,573,763 B（12-13 12:36，N8 产物） |
| gatesim 编译 | 812,460 nets / 678,568 elements / 133,879 flops / 502,037 实例 / undriven 0，**77 s**，峰值 RSS **1.44 GB** |
| gatesim 重放 | 2,579 拍 **7.62 s**，RSS 385 MB，SAIF 135.7 MB / 1.80M pin（100 万拍外推 ≈ 49 min） |
| 端口 | 仅 `sys_clk`/`serial_sink_data`/`serial_sink_valid`/`serial_source_ready`，**无 reset** |
| 保真度 | 网表无 `initial`/`readmemh`，gatesim 全 0 起动 ⇒ POR/ROM 行为与硅后不一致，SAIF 功能保真度未验证 |
| 判定 | 算力/内存风险排除；实际卡点是「SoC 端口 trace + 复位/ROM 初始化」，扩围成本下调为 0.5–1 天，暂不做 |
"""

BOARD = """- **SoC 级 SAIF 扩围探针（12-13 15:25，§4ae）**：5.2M 实例 SoC 网表 gatesim **编译 77 s / 峰值 1.44 GB**、重放 2,579 拍 **7.62 s**（100 万拍外推 ≈ 49 min）⇒ 算力/内存风险排除；新卡点：顶层仅 4 个输入端口且无 reset、网表无 `initial`/`readmemh`（POR/ROM 保真度未验证）、没有 SoC 端口 trace。扩围成本由 1–2 天下调为 0.5–1 天，暂不做。
"""

def append(p, t):
    with io.open(p, 'a', encoding='utf-8') as f:
        f.write(t)
    print('appended', p)

def prepend(p, t):
    s = io.open(p, encoding='utf-8').read()
    io.open(p, 'w', encoding='utf-8').write(t + s)
    print('prepended', p)

append(ROOT + '执行报告.md', SEC)
append(ROOT + 'SOC项目方向执行台账.md', LEDGER)
prepend(ROOT + '进度看板.md', BOARD)
