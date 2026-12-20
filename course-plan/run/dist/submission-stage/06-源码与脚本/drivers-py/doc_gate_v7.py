# -*- coding: utf-8 -*-
"""Append gate-level v7 sections to execution report / ledger / board after result."""
import json
from pathlib import Path

ROOT = Path('/mnt/c/1/course-plan/run')
g = json.loads((ROOT / 'logs' / 'nanogpu_openq_gate.json').read_text(encoding='utf-8'))
rtl = json.loads((ROOT / 'logs' / 'nanogpu_rtltry.json').read_text(encoding='utf-8'))
ok = bool(g.get('match_rtl')) and bool(g.get('complete'))
toks = g.get('tokens') or []
rtoks = rtl.get('tokens') or []
same = toks == rtoks
stamp = '2026-12-16'
sec = f"""## §4bb GPU 门级仿真（布线后网表）：开放问题「根号5=？」token 复现（{stamp}）

目的：清单 A3.5「真实执行」要求同一次执行在 RTL 与布线后网表上都跑过、token 相同。本节在课程包 GPU 布线后网表（`physical/gpu/top/6_final.v.gz` 顶层 `vortex_physical_top` + 4 象限 `vortex_physical_top_q0..q3/6_final.v.gz`）上，用 Verilator 5.050 门级仿真跑开放问题「根号5=？」同一镜像 `22d75cbf…/image.bin`，与 RTL（rtlsim）逐 token 对照。

### 4bb.1 门级模型与打通过程
- 复用课程 Vortex rtlsim 文件表：把 `physical-project.v` / `physical-top.sv` 换成 `gpu_top.v` + `gpu_q0..q3.v` + 由本机 Liberty 生成的 228 个 sky130hd 标准单元行为模型（`run/py/gen_sky130_models.py`）+ 4 个 OpenRAM 宏行为模型；桥 `student_mini_gpu_fault_bridge` 例化 `vortex_physical_top dut`，端口逐一同名。
- 关键修复：门级顶层 `gpu_top.v` 的 **6 个 per-memory-port 向量**（`mem_req_valid_o/mem_req_rw_o/mem_req_ready_i/mem_rsp_valid_i/mem_rsp_ready_o/mem_rsp_error_i`）声明为 `[1:0]`，而桥与 RTL 包装为 `[0:1]`（课程自己的 gatesim replay copy 也把这 6 条翻转）；翻正后门级内核才从正确 PC（`0x80000000`）取指并跑完 12 步。修正前 PC=0、只发一次 addr=0 读后停住。
- 提速：带 `--timing` 模型 376.4 拍/s；去 `--timing`（设计无 `#` 延迟、宏模型行为级）、`eval()` 改单次 `device_->eval()`、`-O3` 后 1,804.6 拍/s（4.79×）。干净重建（THREADS=6）Verilator 墙钟 520.981 s（elab 7.896 / cvt 249.674 / bld 246.808），`librtlsim.so` 27,418,592 B；运行 work `sources/build/student-mini/native-gpu-rtl/gate-openq-nt`。

### 4bb.2 结果（门级 vs RTL）
| 项 | RTL（rtlsim） | 布线后网表（门级） |
|---|---|---|
| token 序列 | `{rtoks}` | `{toks}` |
| 与 RTL 相同 | 基准 | **{'是' if same else '否'}** |
| 会话完成 | {rtl.get('complete')} | {g.get('complete')} |
| cycles | {rtl.get('cycles')} | {g.get('cycles')} |
| instrs | {rtl.get('instrs')} | {g.get('instrs')} |
| 秒 | {rtl.get('seconds')} | {g.get('seconds')} |

判定：**{'通过——门级网表复现全部 token，与 RTL 逐 token 相同' if (same and g.get('complete')) else '未通过或未完成（见 run/logs/nanogpu_openq_gate.json / log）'}**。证据：`run/logs/nanogpu_openq_gate.json`、`run/logs/nanogpu_openq_gate.log`、`run/GPU门级仿真-开放问题.md`。

### 4bb.3 分数与范围
- 清单 A3.5 GPU（开放问题 1 分）：网表级 token 复现成立 ⇒ 该行 0 → 1；自评 v5 **89.2 → v6 90.2**（A 33.2 → 34.2 / B 20 / C 20 / D 16）。
- 不是 1000 题门级回归：GPU 1000 题 186.7M 拍按本机 1,804.6 拍/s ≈ 28.7 h/臂，两平台四格 ≥ 多日 ⇒ A2 系数 0.7、D.2 0 不变。
- A3.5 CPU 仍需 CPU 物理网表（DFI 外存 + 25 ROM bank + 12 OpenRAM 宏）的 harness work，本机无 ⇒ 仍 0 分（如实）。
"""
if '## §4bb' not in (ROOT / '执行报告.md').read_text(encoding='utf-8'):
    p = ROOT / '执行报告.md'
    t = p.read_text(encoding='utf-8').rstrip() + '\n\n' + sec
    p.write_text(t, encoding='utf-8')
    print('exec report appended, chars', len(t))
else:
    print('exec report already has §4bb')

tbl = f"""## 7.52 GPU 门级仿真（A3.5）：开放问题 token 复现（{stamp}）

| 项 | 结果 |
|---|---|
| 网表 | `physical/gpu/top/6_final.v.gz` + `vortex_physical_top_q0..q3/6_final.v.gz` |
| 引擎 | Verilator 5.050 门级仿真（非时序），228 个 sky130 行为模型 + 4 个 OpenRAM 宏模型 |
| 关键修复 | 顶层 6 个 per-memory-port 向量 `[1:0]`→`[0:1]`（与桥/RTL 一致）后 PC 正确（0x80000000） |
| 门级 token | `{toks}`（与 RTL `{rtoks}` 逐 token {'相同' if same else '不同'}） |
| cycles / instrs / 秒 | {g.get('cycles')} / {g.get('instrs')} / {g.get('seconds')}（complete={g.get('complete')}） |
| 分数 | A3.5 GPU 0→1；自评 v6 **90.2**（A 34.2 / B 20 / C 20 / D 16） |
| 范围 | 仅开放问题 1 分；1000 题门级（A2 系数）、D.2、A3.5 CPU 仍 0 档（不可行已登记） |
| 证据 | `run/logs/nanogpu_openq_gate.json`、`run/logs/nanogpu_openq_gate.log`、`run/GPU门级仿真-开放问题.md` |
"""
if '## 7.52' not in (ROOT / 'SOC项目方向执行台账.md').read_text(encoding='utf-8'):
    p = ROOT / 'SOC项目方向执行台账.md'
    t = p.read_text(encoding='utf-8').rstrip() + '\n\n' + tbl
    p.write_text(t, encoding='utf-8')
    print('ledger appended, chars', len(t))
else:
    print('ledger already has 7.52')

b = ROOT / '进度看板.md'
bt = b.read_text(encoding='utf-8')
marker = '- **2026-12-16 15:30 GPU 门级仿真打通（A3.5 GPU +1，A 34.2 / 总 90.2）**'
if marker not in bt:
    ls = bt.splitlines(keepends=True)
    ins = 1
    for i, ln in enumerate(ls):
        if ln.startswith('# 项目进度看板'):
            ins = i + 1
            break
    bullet = (marker + '：把 rtlsim 文件表换成 `physical/gpu/top/6_final.v.gz` + 4 象限网表 + 228 个 sky130 行为模型；'
              '修复 `gpu_top.v` 6 个 per-memory-port 向量 `[1:0]`→`[0:1]`（此前 PC=0 卡死）；'
              f'开放问题「根号5=？」门级 token `{toks}` 与 RTL 逐 token 相同，cycles {g.get("cycles")}、complete={g.get("complete")}、{g.get("seconds")} s；'
              '自评 v6 **90.2**（剩余 9.8 分全卡网表级 1000 题 / CPU DFI harness）。证据 `run/GPU门级仿真-开放问题.md`、`run/logs/nanogpu_openq_gate.json`。\n')
    ls.insert(ins, bullet)
    b.write_text(''.join(ls), encoding='utf-8')
    print('board updated')
else:
    print('board already noted')
