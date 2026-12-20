import json, shutil, os
from pathlib import Path

run = Path('/mnt/c/1/course-plan/run')
ev = run/'signoff/toolchain-route-b-20261213'
ev.mkdir(parents=True, exist_ok=True)
for name in ('power.json', 'annot.rpt', 'p.tcl', 't.saif', 't.v'):
    src = Path('/tmp/saif_demo')/name
    if src.exists():
        shutil.copyfile(src, ev/name)
(ev/'README.md').write_text(
    "# Route B 工具链评估证据（2026-12-13）\n\n"
    "- `t.v` / `t.saif` / `p.tcl`：合成 `and2` 网表 + SAIF 的最小演示。\n"
    "- 命令：`/opt/ord/bin/openroad -exit -no_init -no_splash /tmp/saif_demo/p.tcl`\n"
    "- 结果：`Annotated 6 pin activities.`；`power.json` 的 Total internal = 1.962319e-06 W（未读 SPEF，switching=0）。\n"
    "- 结论：`/opt/ord/bin/openroad` 支持 `read_saif` / `report_activity_annotation` / `report_power -format json`；`/opt/or/bin/{openroad,sta}` 2.3.1 不支持。\n",
    encoding='utf-8')
print('evidence', len(list(ev.iterdir())), 'files at', ev)

# 台账追加 §7.22
led = run/'SOC项目方向执行台账.md'
text = led.read_text(encoding='utf-8')
section = """

## 7.22 Route B 提交评估与 SAIF 工具链补齐（2026-12-13）

| 项 | 结论 |
|---|---|
| 提交性质 | `route-b-submission.zip` 663,463,737 B / 88 条目 / 解压 1.02 GB，是别人的 Route B **自评证据包**，不是工具安装包 |
| 可复用 | `work/environment/` 19 个脚本（SAIF 功耗、教师门级回放、候选自评）与 `json-logs/` 27 份回执；方法=`gate replay SAIF + routed SPEF + OpenSTA report_power` |
| 本机实测 | `/opt/ord/bin/openroad`（120,672,136 B）**支持 `read_saif`/`report_activity_annotation`/`report_power -format json`**；`/opt/or/bin/{openroad,sta}` 2.3.1 不支持 |
| 演示 | 合成 and2 + SAIF → `Annotated 6 pin activities`，Total internal 1.962319e-06 W（`run/sh/saif_demo.sh`，证据 `run/signoff/toolchain-route-b-20261213/`） |
| 还缺 | ①逐周期端口 trace（gatesim 的 stimulus，需从我们自己的 RTL 仿真导出）②sky130 Verilog 功能模型 + iverilog（VCD→SAIF 路线走不通，与 G3 同缺口）③他们的结果绑定 `cpu_student_mini_physical_top_asic` + 25 ROM bank，数字不可搬 |
| 建议 | 先做 P3 块级 SAIF 试点（2–4 h）；SoC 级（5,204,772 实例）风险高，1–2 天；GPU/Vortex 明确放弃 |
"""
if '## 7.22' not in text:
    led.write_text(text.rstrip() + section, encoding='utf-8')
    print('ledger updated', led.stat().st_size)
else:
    print('ledger already has 7.22')

# 看板顶部插入条目
bd = run/'进度看板.md'
t = bd.read_text(encoding='utf-8')
bullet = "- **2026-12-13 16:30** Route B 提交评估：`/opt/ord/bin/openroad` 实测支持 `read_saif`/`report_activity_annotation`，合成 SAIF 演示通过（Annotated 6 pins, 1.96 µW）；块级 SAIF 试点待 trace 导出。详见 `run/工具链补齐评估-route-b.md`、`run/signoff/toolchain-route-b-20261213/`。\n"
lines = t.split('\n')
if bullet.strip() not in t:
    # 插入到第一个标题行之后
    for i, ln in enumerate(lines):
        if ln.startswith('#'):
            lines.insert(i + 1, bullet.rstrip())
            break
    bd.write_text('\n'.join(lines), encoding='utf-8')
    print('board updated', bd.stat().st_size)
else:
    print('board already has bullet')
