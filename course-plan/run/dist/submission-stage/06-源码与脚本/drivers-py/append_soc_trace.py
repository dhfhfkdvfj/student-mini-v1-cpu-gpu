#!/usr/bin/env python3
"""Record the SoC port-trace + gate-replay experiment (G14 SoC level)."""
import io

ROOT = '/mnt/c/1/course-plan/run/'

SEC = """
### 4af. SoC 级 SAIF 探针：端口 trace 已打通，门级重放被 ROM 预载缺失否决（2026-12-13 15:45）

**做法**：给 LiteX 仿真加逐周期端口 trace（这是上一轮遗留的 1–2 h 任务）。

| 环节 | 结果 |
|---|---|
| 改动 | `litex/build/sim/core/sim.c` 加 `ptrace_step()`：在 `litex_sim_eval` 后读 pads，`sys_clk` 上升沿记录一次；`SIM_PORT_TRACE=<path>` 才生效；备份 `sim.c.bak_porttrace` |
| 重新链接 | `make` 只重编 `sim.o` 并链接：**10 s**，「obj_dir/Vsim」11.8 MB（15:34:58） |
| 运行 | 1000 题全程 **67,212,671 拍 / 1000 ordinal / ~100 s**；trace 422,911 条变更行、约 9 MB |
| 关键发现 | 对外输入 **全程不变**：`serial_sink_valid=0`、`serial_sink_data=0`、`serial_source_ready=1`（I 记录 0 条）⇒ 整个工作负载由 ROM 驱动，外部只提供时钟 |

**门级重放**（`/tmp/gatesim`，`program.txt` 26.1 MB / `saifmap.txt` 32.2 MB，`L C sys_clk` + 3 个输入 bank + 3 个输出 bank）：

| 指标 | 实测 |
|---|---|
| 速度 | **200,001 拍 / 172 s = 0.86 ms/拍**（RSS 385 MB），外推全程 67.2M 拍 ≈ **16 h** |
| 输出比对 | **从第 4133 拍起全部不匹配**（4133 正是 RTL 第一个 UART 字节：`src_valid=1, src_data=0x0A`）；200k 窗口内 checked 200,001 / mismatched **15,868 = 200,001−4,133**，即 RTL 有输出的每一拍门级都没有 |
| 相位探测 | 把 O 记录整体平移 −2/−1/0/+1/+2 拍，mismatch 分别 15,870 / 15,869 / 15,868 / 15,867 / 15,866 ⇒ **不是采样相位问题**，是功能不启动 |
| 根因 | 预载在 RTL 侧：`gateware/sim.v` 有 **7 处 `$readmemh`**（`sim_rom.init` 120,294 B、`sim_mem.init` 51 B）；综合后 `1_2_yosys.v` 与 `6_final.v` 的 `initial`/`readmemh` 计数均为 **0** ⇒ ROM/RAM 内容在综合时丢失，门级从全 0 起动、永远取不到指令 |
| 工具面 | `student_mini_gatesim.py compile` 只有 `--macro-model` / `--module-netlist`，**没有 ROM/RAM 预载选项**；gatesim 也没有 init 注入入口 |

**判定**：SoC 级 SAIF **不可行**（不是算力问题，是网表丢 ROM 预载 + 工具无注入入口）。G14 按「块级真实 SAIF + 全芯片 vectorless 包络」归档：
- 块级（P3 算子窗口）：SAIF **11.4 mW**（unannotated 0）vs vectorless 16.2 mW；
- 全芯片：vectorless **1.30 W**，活动率包络 **1.30–2.03 W**（activity 0→0.30）；
- 若要继续，需要在综合流程里保留 ROM 初始化（例如把 ROM 综合成常量逻辑或让 gatesim 支持 init 注入），属于工具链改造，不在本轮范围。

**证据**：`run/signoff/soc-trace-20261213/`（端口 trace 前 20 万拍片段、原始 trace 摘要、gatesim.json、mismatch.log、replay.log、stimulus、脚本副本）。
"""

LEDGER = """
### 7.23.2 SoC 级 SAIF 探针（2026-12-13 15:45）

| 项 | 结果 |
|---|---|
| 端口 trace | `sim.c` 加 `ptrace_step()`（备份 `sim.c.bak_porttrace`），`make` 重链 **10 s**，`SIM_PORT_TRACE` 开关；1000 题全程 67,212,671 拍 / 1000 ordinal / ~100 s，trace 422,911 行 |
| 输入活动 | 全程 `sink_valid=0`、`sink_data=0`、`source_ready=1`（I 记录 0 条）⇒ 负载完全由 ROM 驱动 |
| 门级重放 | 200,001 拍 / 172 s（0.86 ms/拍，RSS 385 MB）；外推 67.2M 拍 ≈ 16 h |
| 功能比对 | 从第 4133 拍（RTL 首个 UART 字节）起**全不匹配**，15,868 = 200,001−4,133；O 相位平移 −2..+2 无改善 |
| 根因 | `sim.v` 有 7 处 `$readmemh` 载入 `sim_rom.init`/`sim_mem.init`；`1_2_yosys.v`/`6_final.v` 的 `initial`/`readmemh` 为 **0** ⇒ ROM 内容在综合中丢失；gatesim 无预载入口 |
| 判定 | SoC 级 SAIF 不可行（工具链缺口，非算力）；G14 以「块级 SAIF 11.4 mW + 全芯片 vectorless 1.30 W / 包络 1.30–2.03 W」归档 |
"""

BOARD = """- **SoC 级 SAIF 探针（12-13 15:45，§4af）**：给 LiteX 仿真加逐周期端口 trace（`sim.c` + `SIM_PORT_TRACE`，重链 10 s，全程 67.2M 拍 / 1000 题 / ~100 s，trace 42 万行）；发现 SoC 对外输入全程空闲（负载全在 ROM 内）。门级重放 **0.86 ms/拍**（全程外推 16 h），但**从首个 UART 字节（第 4133 拍）起全不匹配**（15,868 拍），相位平移无改善；根因是 `sim.v` 的 7 处 `$readmemh`（`sim_rom.init`/`sim_mem.init`）在综合后 `6_final.v` 里完全消失，gatesim 又无预载入口 ⇒ **SoC 级 SAIF 不可行**，G14 归档为「块级 SAIF 11.4 mW + 全芯片 vectorless 1.30 W / 包络 1.30–2.03 W」。
"""

GAP = """
## 5. G14 补充：SoC 级 SAIF 实测结论（2026-12-13 15:45）

| 项目 | 结果 |
|---|---|
| 端口 trace | 已打通（`sim.c` + `SIM_PORT_TRACE`，重链 10 s，67.2M 拍全程 ~100 s） |
| 对外输入 | 全程空闲（`sink_valid=0/sink_data=0/source_ready=1`）⇒ 负载由 ROM 驱动 |
| 门级重放速度 | 0.86 ms/拍（200,001 拍 / 172 s），全程外推 16 h |
| 功能正确性 | **不通过**：第 4133 拍（首个 UART 字节）之后 15,868/15,868 拍全错，相位平移无效 |
| 根因 | `sim.v` 的 `$readmemh`（`sim_rom.init` 120 KB、`sim_mem.init`）在 `6_final.v` 中为 0 处；gatesim 无 ROM 预载选项 |
| 判定 | SoC 级 SAIF 搁置（工具链缺口）；G14 以「块级 SAIF 11.4 mW（unannotated 0）+ 全芯片 vectorless 1.30 W + 活动率包络 1.30–2.03 W」结案 |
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
append(ROOT + 'SOC双芯片签核指南-查漏补缺表.md', GAP)
