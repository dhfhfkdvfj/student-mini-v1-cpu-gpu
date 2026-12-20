# -*- coding: utf-8 -*-
"""Final round-7 bookkeeping: dist deliverables into 台账/看板, then full verification."""
import datetime, io, subprocess

RUN = '/mnt/c/1/course-plan/run'
now = datetime.datetime.now().strftime('%Y-%m-%d %H:%M')

ledger = f"""
## §7.37 提交物成型与外部件隔离（{now}）
- `run/dist/` 现有 4 份可交付：`report.pdf`（20 页 / 1.04 MB）、`evidence-index.pdf`+`.csv`（12 包 / 115 文件 / 186.9 MB，逐文件 sha256 + 包级指纹）、`negative-results.pdf`（11 条失败，可核机时 **20.4 h**，逐项小时数相加）。
- `run/signoff/` 根目录 8 个 Dec-9 的 `cpu_final.*`/`gpu_final.*` 是**别人 route B 提交包的产物**（168 MB），已移入 `external-route-b-ref/` 并写 README（来源 zip、用途、不参与评分）。
- 报告 `#failed` 章旧文「为什么停在 83.8」改为 **89.4**（全文已无 83.8）。
- 发布门 EXTERNAL 扩到 11 项（含两份新 PDF、证据索引 CSV、门级回放网表 `p3_actcache_cur_unb/6_final.v`、终版 6_final.*）。
- 自评不变 **89.4**；剩余缺口均属环境硬边界（见 §4am 与 §局限）。
"""

board = (f"- **{now} 提交物成型**：`run/dist/` 出 4 份可交付（report.pdf 20 页 / evidence-index.pdf+csv 12 包 115 文件 / "
         f"negative-results.pdf 11 条负结果、可核机时 20.4 h）；route B 参考产物隔离到 `signoff/external-route-b-ref/`；"
         f"报告旧文 83.8→89.4；EXTERNAL 11 项；自评 **89.4** 不变。\n")


def append(path, text):
    s = io.open(path, encoding='utf-8').read()
    io.open(path, 'w', encoding='utf-8', newline='\n').write(s.rstrip('\n') + '\n' + text)
    print('appended', path)


def insert_after_h1(path, text):
    s = io.open(path, encoding='utf-8').read()
    i = s.find('\n\n')
    io.open(path, 'w', encoding='utf-8', newline='\n').write(s[:i + 1] + text + s[i + 1:])
    print('inserted', path)


append(f'{RUN}/SOC项目方向执行台账.md', ledger)
insert_after_h1(f'{RUN}/进度看板.md', board)

for cmd in (['python3', f'{RUN}/py/recompute_all.py'],
            ['python3', f'{RUN}/py/release_gate.py', 'freeze'],
            ['python3', f'{RUN}/py/release_gate.py', 'verify']):
    r = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    out = (r.stdout or r.stderr).strip().splitlines()
    print(cmd[-1], out[-3:])
