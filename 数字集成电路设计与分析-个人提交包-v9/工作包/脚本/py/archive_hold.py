#!/usr/bin/env python3
"""Move early HOLD result JSONs into run/dist/historical-hold with README."""
import os, shutil, json

R = '/mnt/c/1/course-plan/run'
H = R + '/dist/historical-hold'
os.makedirs(H, exist_ok=True)
files = [
    ('baseline-results.json', 'baseline-results.json'),
    ('candidate-results.json', 'candidate-results.json'),
    ('baseline-results-rerun.json', 'baseline-results-rerun.json'),
    ('candidate-results-2215.json', 'candidate-results-2215.json'),
    ('results-probe.json', 'results-probe.json'),
    ('results-probe2.json', 'results-probe2.json'),
    ('results-v4b.json', 'results-v4b.json'),
    ('wp5-cpu-promo1.json', 'wp5-cpu-promo1.json'),
    ('wp5-cpu/results.json', 'wp5-cpu-results.json'),
]
rows = []
for src, dst in files:
    sp = os.path.join(R, src)
    if not os.path.exists(sp):
        print('MISSING', src)
        continue
    dp = os.path.join(H, dst)
    if os.path.exists(dp):
        os.remove(dp)
    shutil.move(sp, dp)
    d = json.load(open(dp))
    rows.append((src, dst, os.path.getsize(dp), d.get('status'),
                 (d.get('counts') or {}).get('HOLD'),
                 (d.get('reason') or '').strip().split('\n')[0][:160]))

readme = f"""# 历史 HOLD 结果归档（非当前证据）

这些 JSON 是 2026-12-08 前后的早期 CPU 基线/候选记录，`status` 字段为 `HOLD`、`counts.HOLD=1000`（PASS/FAIL 均为 0）。原因：当时 CPU 1000 题基线/候选只落了 HOLD 记录，没有形成可判定的 PASS/FAIL（DMA 故障路径尚未纳入）。2026-12-20 v9 起 A2/D.1 的 CPU 证据改用逐臂日志与重跑 JSON：

- CPU RTL 臂：`run/logs/cpuonly-os.log`、`cpuonly-opt-src.log`（1000/1000 PASS）；
- CPU 布线后网表：`run/dist/cpu_netlist_pre.json`、`cpu_netlist_post.json`（1000/1000 PASS）；
- GPU RTL/门级：`run/gpu-fault-base-results.json`、`gpu-fault-opt-results.json`、`run/dist/gpu_netlist_pre.json`、`gpu_netlist_post.json`（1000/1000 PASS）。

本目录文件仅保留作审计追溯，不再作为 A1.4 / A4.2 / A2 / D.1 证据，也不进入交付包。

| 原路径（run/） | 归档文件 | 字节 | status | HOLD 条数 | reason 首行 |
|---|---|---:|---|---:|---|
"""
for src, dst, sz, st, hold, reason in rows:
    readme += f'| {src} | {dst} | {sz} | {st} | {hold} | {reason} |\n'
open(H + '/README-HOLD.md', 'w', encoding='utf-8').write(readme)
print('moved', len(rows), 'files ->', H)
