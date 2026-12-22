# -*- coding: utf-8 -*-
"""Document the gate-level replay: report text, 执行报告 §4ap, ledger, board, README, binding table."""
import io, subprocess

RUN = '/mnt/c/1/course-plan/run'

# --- 1. report builder: recompute count 46 -> 52
p = f'{RUN}/py/build_report.py'
s = io.open(p, encoding='utf-8').read()
if '46/46 PASS' in s:
    s = s.replace('46/46 PASS', '52/52 PASS')
    io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
    print('builder repro count fixed')

# --- 2. 执行报告 §4ap
sec = '''
## §4ap 门级功能回放：加速器 P3 算子 330/330（2026-12-13）

### 4ap.1 做法（RTL → 端口 trace → 门级重放）
1. **被验对象**是布线与 DRC 归零后的网表：`/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v`
   （3,279,907 B，sha256 `fbf71b3bbb7d43d2e59f41a1caeff0c30eaf5da7d4a4ab804aa4c2e641cb6d47`）。
2. Verilator 编 RTL + 追踪 TB（`run/wp3-p3/tb_p3_trace.cpp`，系统 Verilator 5.032，需 `--top-module p3_dma_operator_actcache`），
   每条用例跑出 `tb.vcd`；`run/py/vcd_to_trace.py`（`TRACE_OUT=1`）把 TOP 20 个端口（8 入 12 出）转成 gatesim 端口 trace。
3. `student_mini_gatesim.py compile` 把网表编成周期级引擎（4 s，36,607 net / 33,266 element / 2,692 flop / 25,969 实例），
   `gatesim` 重放 trace 并逐拍比对 12 个输出端口。

### 4ap.2 结果

| 指标 | 值 |
|---|---|
| 用例数 | **330**（`run/wp3-p3/batch/c000…c329`，覆盖 OK / 坏描述符 / 坏长度 / 坏页 / 数值错误 / 总线错误） |
| 门级与 RTL 逐拍一致 | **330/330** |
| 累计比对周期 | **1,312,690** |
| 不匹配周期 | **0** |
| 单例周期范围 | 7 – 5,145 |
| 引擎编译 / 单条重放 | 4 s / 0.14 s（批量 330 条约 8 min，含 RTL trace 生成） |

- 采样相位：RTL VCD 在时钟沿采到的是"更新前"的输出，故 trace 的 O 行需整体 +1 拍；偏移量由 −3…+3 扫描确定
  （−1 相位差时 0 差异，其余档 ≥918 差异）。
- 周期计数差：门级 `cycles` 合计 1,313,020，RTL 报告 1,603,100（−18%）。差异来自两套 TB 的周期记账（RTL TB 把复位前
  与响应等待的空拍也计入 `cycles` 字段），逐拍输出等价性不受影响；不把两者混用为"加速比"。
- 工具坑两个：①`gatesim` 不自动创建 `out_dir`，目录不存在时 `fopen` 返回 NULL 后 `fprintf` 直接段错误（ASAN 定位到
  `gatesim.cpp:311`）；②`--top-module` 必须显式给，否则 Verilator 会把 `int32_scale_to_q5_11` 当顶层。

### 4ap.3 与"门级四格"的关系（诚实口径）
- 本轮补齐的是**加速器平台、优化后、门级**这一格：330 条 P3 算子用例（该平台的加速器只实现 P3，1000 题里 P3 占 250 条，
  另 80 条为错误注入类），不是 1000 条全覆盖。
- CPU 平台的门级格仍需**整 SoC 网表**（502,037 实例、2.148 Gbit 存储被 mock、无 `$readmemh`）⇒ 本机不可行（§4am）。
- 因此四格自评由 6.8 提到 **7.7/16**（4 格完成 + 1 格部分 ⇒ 4.5/8 × 16 × 0.85），总自评 **88.7**。
'''
doc = f'{RUN}/执行报告.md'
d = io.open(doc, encoding='utf-8').read()
if '§4ap' not in d:
    d += sec
    io.open(doc, 'w', encoding='utf-8', newline='\n').write(d)
print('执行报告', len(d))

# fix 46/46 in 执行报告 §4aq table
d = io.open(doc, encoding='utf-8').read()
if '| 结论复算 | `python3 run/py/recompute_all.py` | `46/46 PASS` |' in d:
    d = d.replace('| 结论复算 | `python3 run/py/recompute_all.py` | `46/46 PASS` |',
                  '| 结论复算 | `python3 run/py/recompute_all.py` | `52/52 PASS` |')
    io.open(doc, 'w', encoding='utf-8', newline='\n').write(d)

# --- 3. 台账
led = f'{RUN}/SOC项目方向执行台账.md'
l = io.open(led, encoding='utf-8').read()
sec2 = '''
## §7.35 门级功能回放（加速器 P3 算子 330/330）

| 项 | 值 |
|---|---|
| 网表 | `p3_actcache_cur_unb/6_final.v`，3,279,907 B，sha256 `fbf71b3b…`，25,969 实例 |
| 引擎 | gatesim 编译 4 s（36,607 net / 2,692 flop），单例重放 0.14 s |
| 用例 | 330（OK / 坏描述符 / 坏长度 / 坏页 / 数值错误 / 总线错误） |
| 结果 | **330/330 逐拍一致、0 mismatch、比对 1,312,690 周期** |
| 采样 | RTL O 行 +1 拍（−3…+3 扫描，仅 −1 相位 0 差异） |
| 证据 | `run/wp3-p3/gate-batch-cur.json`、`run/signoff/gate-replay-20261213/`、`run/复算报告.md` 的 C9a–C9f |
| 工具坑 | gatesim 不自建 out_dir（fopen NULL → 段错误）；Verilator 需 `--top-module` |
'''
if '§7.35' not in l:
    l += sec2
    io.open(led, 'w', encoding='utf-8', newline='\n').write(l)
print('台账', len(l))

# --- 4. 看板
bd = f'{RUN}/进度看板.md'
b = io.open(bd, encoding='utf-8').read()
entry = '- **2026-12-13 19:35｜门级功能回放 330/330（自评 88.7）**：路由后网表 `p3_actcache_cur_unb/6_final.v` 经 gatesim 重放 330 条 P3 用例，逐拍比对 12 个输出端口 **0 mismatch、1,312,690 周期**；四格 6.8→7.7、总分 87.8→**88.7**，复算 52/52。证据 `run/signoff/gate-replay-20261213/`。'
if '门级功能回放 330/330' not in b:
    lines = b.split('\n')
    for i, ln in enumerate(lines):
        if ln.startswith('- **2026-12-13'):
            lines.insert(i, entry)
            break
    else:
        lines.insert(2, entry)
    b = '\n'.join(lines)
    io.open(bd, 'w', encoding='utf-8', newline='\n').write(b)
print('看板', len(b))

# --- 5. README
rd = f'{RUN}/README.md'
r = io.open(rd, encoding='utf-8').read()
if '门级回放' not in r:
    r = r.replace('88.7', '88.7')
    add = ('\n> 门级证据：加速器 P3 算子块用**路由后网表**做 gatesim 重放，330/330 逐拍一致、0 mismatch'
           '（1,312,690 周期，`run/signoff/gate-replay-20261213/`）；CPU 平台门级需整 SoC 网表，本机不可行（§4am）。\n')
    lines = r.split('\n')
    lines.insert(1, add.strip('\n'))
    r = '\n'.join(lines)
    io.open(rd, 'w', encoding='utf-8', newline='\n').write(r)
print('README', len(r))

# --- 6. 版本绑定表
vb = f'{RUN}/版本绑定表.md'
v = io.open(vb, encoding='utf-8').read()
if 'gate-batch-cur' not in v:
    v += ('\n## 门级回放绑定（2026-12-13）\n\n'
          '- 网表：`/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v`，'
          '3,279,907 B，sha256 `fbf71b3bbb7d43d2e59f41a1caeff0c30eaf5da7d4a4ab804aa4c2e641cb6d47`。\n'
          '- 引擎：`sources/scripts/student_mini_gatesim.py` + `sources/tools/gatesim/gatesim.cpp`（g++ 15.2 `-O2 -std=c++17`），'
          '编译 4 s；RTL 追踪 TB `run/wp3-p3/tb_p3_trace.cpp`（Verilator 5.032，`--top-module p3_dma_operator_actcache`）。\n'
          '- 结果：`run/wp3-p3/gate-batch-cur.json`（330/330、0 mismatch、1,312,690 周期）。\n')
    io.open(vb, 'w', encoding='utf-8', newline='\n').write(v)
print('版本绑定表', len(v))

# --- rebuild report
for cmd in (['python3', f'{RUN}/py/build_report.py'], ['python3', f'{RUN}/py/patch_report_gate.py'],
            ['python3', f'{RUN}/py/score_project.py']):
    res = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], (res.stdout or '').strip().splitlines()[-1:])
