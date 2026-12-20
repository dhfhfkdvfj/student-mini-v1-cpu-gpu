# -*- coding: utf-8 -*-
"""L5 documentation pass."""
import io
import os

RUN = '/mnt/c/1/course-plan/run'


def rd(p):
    return io.open(p, encoding='utf-8').read()


def wr(p, s):
    io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
    print('wrote', p, len(s))


# README
p = os.path.join(RUN, 'README.md')
s = rd(p)
s = s.replace(
    '| Nano 平台 | 12 题冻结集已跑，真机哈希门未过（`integrity_ok=0`） | `run/logs/nano-cpu-pow2.json`、`run/报告缺口关闭矩阵.md` |',
    '| Nano 平台 | **12/12** 题 token 与冻结期望一致、**12/12** 与宿主参考一致（CPU-RTL） | `run/wp5-cpu-nano12.json`、`run/logs/nano12*.out` |')
s = s.replace(
    '| 功能 | **1000/1000** 位精确、status 全一致（p1 330 / p2 340 / p3 330） | `run/wp5-cpu/accel4-pow2.log`、`run/wp5-cpu-platform-1000.json` |',
    '| 功能 | **1000/1000** 位精确、status 全一致（p1 330 / p2 340 / p3 330） | `run/wp5-cpu/accel6-o3.log`、`run/wp5-cpu-platform-1000.json` |')
s = s.replace('§4a–§4ag', '§4a–§4ai').replace('§1–§7.23', '§1–§7.26')
wr(p, s)

# Board bullet
p = os.path.join(RUN, '进度看板.md')
s = rd(p)
lines = s.split('\n')
bullet = (
    '- **阶梯 L5：Nano 12 题在真实 CPU 上 12/12 一致（12-13 17:20，§4ai）**：'
    '12 题逐题导出 input-only 镜像 → `run_student_mini_native_cpu.py` 在 VexRiscv_Full_4k RTL 上跑 → '
    '解析 `STUDENT_NATIVE_TOKEN`；**12/12** 与冻结 `expected_tokens` 一致、**12/12** 与导出器宿主参考 '
    '`host-golden.json` 逐 token 一致（`run/wp5-cpu-nano12.json`）。踩坑：镜像目录与 native-cpu 构建目录都带 '
    '`exist_ok=False`，重跑同一题会 `FileExistsError`，需先清 native-cpu 工作目录。门级复现（L6）仍缺，'
    'GPU 平台不适用 route A。'
)
idx = 0
for i, line in enumerate(lines[:12]):
    if line.startswith('- **阶梯 L3/L4'):
        idx = i
        break
lines.insert(idx, bullet)
wr(p, '\n'.join(lines))

# Report section
p = os.path.join(RUN, '执行报告.md')
s = rd(p)
s += """

### 4ai L5：Nano 12 题在真实 CPU 上的 token 级一致性（2026-12-13）

**目标**：把 `data/nano/sessions.json` 的 12 道冻结题（route A 的 CPU 侧）逐题送进课程包自带的 11,344 参数 int8/bf16 量化 Nano，在**真实 VexRiscv_Full_4k RTL**（LiteX SoC 仿真）上生成回答，并与冻结的 `expected_tokens` 和宿主参考逐 token 比对。

**方法**：每题用 `run/py/export_nano_question.py --candidate <candidate.json> --question "…"` 导出 input-only 镜像（PTQ 血缘，`ptq.npz` SHA `809472c0…`），再用 `scripts/run_student_mini_native_cpu.py --image-dir <work>` 构建并运行 SoC；从 `console.log` 解析 `STUDENT_NATIVE_TOKEN step=N token=T`，与 `expected_tokens` 及 `host-golden.json` 比对。

**结果**：`12/12` 题与冻结期望 token 完全一致；`12/12` 题与宿主参考逐 token 一致；每题 status=0，elapsed_cycles 已随证据落盘。汇总文件 `run/wp5-cpu-nano12.json`（含每题镜像 SHA-256、console.log 路径、token 列表、耗时）。

| # | 问题 | 期望 token | CPU token | 一致 |
|---|---|---|---|---|
| 0 | 你好呀 | 23,52,109,4 | 23,52,109,4 | ✓ |
| 1 | 早上好 | 23,52,109,4 | 23,52,109,4 | ✓ |
| 2 | 嗨 | 23,52,109,4 | 23,52,109,4 | ✓ |
| 3 | 你叫什么 | 67,73,58,30,68,8,4 | 67,73,58,30,68,8,4 | ✓ |
| 4 | 你是谁呀 | 67,73,58,30,68,8,4 | 67,73,58,30,68,8,4 | ✓ |
| 5 | 介绍自己 | 67,73,58,30,68,8,4 | 67,73,58,30,68,8,4 | ✓ |
| 6 | 今天天气怎么样？ | 67,69,84,97,90,56,71,51,82,8,4 | 同左 | ✓ |
| 7 | 今天会下雨吗？ | 67,69,84,97,90,56,71,51,82,8,4 | 同左 | ✓ |
| 8 | 现在冷不冷？ | 67,69,84,97,90,56,71,51,82,8,4 | 同左 | ✓ |
| 9 | 一加一等于几？ | 92,16,15,8,4 | 92,16,15,8,4 | ✓ |
| 10 | 1+1是多少？ | 92,16,15,8,4 | 92,16,15,8,4 | ✓ |
| 11 | 一加一？ | 92,16,15,8,4 | 92,16,15,8,4 | ✓ |

**工程坑**：①导出器与 CPU runner 都用 `exist_ok=False` 建工作目录，重复运行同一题会 `FileExistsError`，必须先清 `build/student-mini/native-cpu/*`；②`console.log` 要按 mtime 取最新，否则会读到上一题的日志；③12 题合计约 5 min（含每题 20–60 s 的 SoC 构建+运行）。

**判读与剩余缺口**：CPU 侧 Nano 从"只有一次演示会话"提升到"12/12 冻结题可复现"。仍缺：①门级网表上的 token 复现（L6，需解决综合后 ROM `$readmemh` 丢失）；②GPU 平台（route A 不含，且无 Vortex 环境）；③Nano 交互收益的优化前后对比（需固定同一题的 TTFT/TPOT 双跑，已有单次 ITL 数据可作基线）。
"""
wr(p, s)

# Ledger
p = os.path.join(RUN, 'SOC项目方向执行台账.md')
s = rd(p)
s += """

## 7.26 阶梯 L5：Nano 12 题 CPU 侧 token 一致性（2026-12-13 17:20）

| 项 | 内容 | 证据 |
|---|---|---|
| 题集 | `data/nano/sessions.json` 的 `cpu.sessions` 12 题（含 expected_tokens/expected_text） | 包内文件 |
| 镜像 | 每题 `export_nano_question.py --candidate … --question …`（PTQ 血缘） | 每题 `build/student-mini/native-image/<sha>/manifest.json` |
| 执行 | `scripts/run_student_mini_native_cpu.py --image-dir <work>`（真实 VexRiscv RTL） | `build/student-mini/native-cpu/<sha>/console.log` |
| 结果 | **12/12** 期望 token 一致；**12/12** 宿主参考一致；status 全 0 | `run/wp5-cpu-nano12.json`、`run/logs/nano12.out`、`nano12_resume.out` |
| 坑 | 镜像/构建目录 `exist_ok=False` → 重跑须清 native-cpu；console.log 按 mtime 取最新 | `run/py/nano12_resume.py` |
| 剩余 | 门级 token 复现（L6）、GPU 平台（route A 不含）、Nano 交互收益双跑 | 报告 §4ai |
"""
wr(p, s)
print('DOC_L5_OK')
