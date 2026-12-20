from pathlib import Path
P = Path('/mnt/c/1/course-plan')
ok = []
def rep(fp, a, b, must=True):
    p = Path(fp); s = p.read_text(encoding='utf-8')
    if b in s and a not in s:
        return False
    if a not in s:
        if must: print('MISS', fp, a[:40]); return False
        return False
    p.write_text(s.replace(a, b, 1), encoding='utf-8'); return True

# README row
rep(P/'run/README.md',
    'GPU 条件性通过（full-chip STA 10 ns，5 PASS / 7 PARTIAL / 0 FAIL / 2 NV = 60.71%），CPU 条件性不通过（5 / 7 / 1 / 1 = 60.71%）',
    'GPU 条件性通过（full-chip STA 10 ns + 两臂 1000/1000，7 PASS / 5 PARTIAL / 0 FAIL / 2 NV = 67.86%），CPU 条件性不通过（5 / 7 / 1 / 1 = 60.71%）')

# 交付说明 row 23 + row 25
rep(P/'交付说明.md',
    'GPU 5 PASS / 7 PARTIAL / 0 FAIL / 2 NV = 60.71%。',
    'GPU 7 PASS / 5 PARTIAL / 0 FAIL / 2 NV = 67.86%（G1/G2 两臂 1000/1000 后由 PARTIAL 改 PASS）。')
rep(P/'交付说明.md',
    '\n\n## 2. 怎么独立复核',
    '\n| 25 | **最终交付文件夹** | `C:\\1\\course-plan\\最终交付\\` | 39 文件 / ≈74 MB：README-最终交付.md、01-报告与评分（v7 自评、checklist_metrics、report.html/pdf）、02-证据与索引、03-最终提交包（submission-final.zip，sha256 见 .sha256）、04-核心数据、05-文档；`SHA256SUMS.txt` 自检通过 |\n\n## 2. 怎么独立复核')

# 查漏补缺表
rep(P/'run/SOC双芯片签核指南-查漏补缺表.md',
    '证据：`run/dist/gpu_fullchip_sta.json`、`run/GPU整芯片STA复核.md`、`run/logs/signoff/gpu_fullchip_repro.json`。',
    '证据：`run/dist/gpu_fullchip_sta.json`、`run/GPU整芯片STA复核.md`、`run/logs/signoff/gpu_fullchip_repro.json`。**2026-12-17 追加**：GPU G1/G2 由 PARTIAL 改 PASS（fault 臂两臂 1000/1000 PASS），GPU 完成度 **67.86%**（PASS 7 / PARTIAL 5 / FAIL 0 / NV 2）。')
rep(P/'run/SOC双芯片签核指南-查漏补缺表.md',
    '- **整芯片 GPU**：**条件性通过（full-chip STA 10 ns 收敛，60.71%）**',
    '- **整芯片 GPU**：**条件性通过（full-chip STA 10 ns 收敛，67.86%）**')
rep(P/'run/SOC双芯片签核指南-查漏补缺表.md',
    'CPU `PASS 5 / PARTIAL 7 / FAIL 1 / NV 1` = **60.71%**（verdict = 条件性不通过）；GPU `PASS 5 / PARTIAL 7 / FAIL 0 / NV 2` = **60.71%**（verdict = 条件性通过（full-chip STA 10 ns 收敛））。',
    'CPU `PASS 5 / PARTIAL 7 / FAIL 1 / NV 1` = **60.71%**（verdict = 条件性不通过）；GPU `PASS 7 / PARTIAL 5 / FAIL 0 / NV 2` = **67.86%**（verdict = 条件性通过（full-chip STA 10 ns 收敛））。')
s = (P/'run/SOC双芯片签核指南-查漏补缺表.md').read_text(encoding='utf-8')
if 'v10' not in s:
    s = s.rstrip() + '\n| 2026-12-17 01:40 | **v10** | GPU G1/G2 改 PASS（fault 臂两臂 1000/1000，work 206dede4…/00372bfe…）→ GPU 67.86%（7/5/0/2）；报告 #chip 与 §gpu 残留清理；v7 自评 90.2；最终交付文件夹 `C:\\1\\course-plan\\最终交付\\` |\n'
    (P/'run/SOC双芯片签核指南-查漏补缺表.md').write_text(s, encoding='utf-8')

# 执行报告 §4bd
er = P/'run/执行报告.md'; s = er.read_text(encoding='utf-8')
if '§4bd' not in s:
    s = s.rstrip() + '''

## §4bd GPU 整芯片签核 G1/G2 改判 PASS（两臂 1000/1000）与 v7 复核收尾（2026-12-17 01:40）

| 项 | 结论 |
|---|---|
| GPU G1 前端一致性 | PARTIAL → **PASS(声明+复算)**：重建平台换用课程 bus-fault 功能核（`student_mini_host_fault.inc`）重建 base/opt 两个平台 work（`206dede4…` / `00372bfe…`），**两臂各 1000/1000 PASS**（含 30 条 dma-error 返 BUS_ERROR），与包内参考一致；早先非故障功能核的 970/1000（`run/gpu-results-r2.json`）保留为负结果 |
| GPU G2 功能位精确 | PARTIAL → **PASS(声明+复算)**：两臂各 1000/1000 与 golden 逐位一致（numeric_matches 1000；状态分布 OK 770 / NUMERIC_ERROR 150 / BAD_DESCRIPTOR 30 / BAD_LENGTH 20 / BUS_ERROR 30） |
| GPU 完成度 | 60.71% → **67.86%**（PASS 7 / PARTIAL 5 / FAIL 0 / NV 2）；CPU 不变 60.71%（PASS 5 / PARTIAL 7 / FAIL 1 / NV 1） |
| 报告残留清理 | build_report.py §score：GPU RTL 两格 970/1000 → **1000/1000**；Nano 12 题 GPU 行改为 RTL 口径（149,378,352→140,015,487，1.0669×；SimX 1.0711× 仅作交叉验证） |
| 证据 | `run/physical-signoff/` 重建（`gates.csv` 28 行、SHA256SUMS）、报告 `#chip` 节重建、`run/py/build_signoff.py` 更新、`run/清单个人-自评-v7.md`（总分 90.2 维持） |
'''
    er.write_text(s, encoding='utf-8')

# 台账 §7.54
tz = P/'run/SOC项目方向执行台账.md'; s = tz.read_text(encoding='utf-8')
if '§7.54' not in s and '7.54' not in s:
    s = s.rstrip() + '''

## 7.54 GPU 整芯片签核 G1/G2 改 PASS 与 v7 复核收尾（2026-12-17 01:40）

| 项 | 结论 |
|---|---|
| GPU G1/G2 | 970/1000（非故障功能核）→ **两臂各 1000/1000 PASS**（bus-fault 功能核重建 work `206dede4…`/`00372bfe…`，含 30 条 BUS_ERROR）；G1、G2 PARTIAL→PASS(声明+复算) |
| 完成度 | GPU 60.71%→**67.86%**（7/5/0/2）；CPU 60.71% 不变；报告 `#chip` 节重建 |
| 报告数字 | §score 970→1000/1000；§nano GPU 行改 RTL 口径（1.0669×；SimX 1.0711× 交叉验证） |
| 清单复核 | `run/清单个人-自评-v7.md` 90.2 维持；最终交付文件夹 `C:\\1\\course-plan\\最终交付\\` |
'''
    tz.write_text(s, encoding='utf-8')

# 看板置顶
kb = P/'run/进度看板.md'; s = kb.read_text(encoding='utf-8')
if '2026-12-17 01:40' not in s:
    s = '- **2026-12-17 01:40 清单复核 v7 收尾**：GPU 整芯片签核 G1/G2 改 PASS（fault 臂两臂 1000/1000），GPU 完成度 **67.86%**（7 PASS / 5 PARTIAL / 0 FAIL / 2 NV）；报告 `#chip` 与 §score 残留 970 清理；Nano 12 题 GPU 行改 RTL 1.0669×；`run/清单个人-自评-v7.md` 90.2 维持；最终交付文件夹 `C:\\1\\course-plan\\最终交付\\`（39 文件 / ≈74 MB，SHA256SUMS 自检 OK）。\n' + s
    kb.write_text(s, encoding='utf-8')

# v7 §8 追加
v7 = P/'run/清单个人-自评-v7.md'; s = v7.read_text(encoding='utf-8')
if '2026-12-17 01:40 追加' not in s:
    s = s.replace('（说明见其中 `README-最终交付.md`）。',
        '（说明见其中 `README-最终交付.md`）。\n- 2026-12-17 01:40 追加：GPU 整芯片签核 G1/G2 由 PARTIAL 改 PASS（fault 臂两臂 1000/1000）→ GPU 完成度 60.71%→67.86%（7/5/0/2），报告 `#chip` 与 §score 同步重建；清单总分仍 **90.2** 不变。', 1)
    v7.write_text(s, encoding='utf-8')
print('DOCS_PATCHED')
