# -*- coding: utf-8 -*-
"""README + score script: add the GPU post-optimization row."""
import io

README = "/mnt/c/1/course-plan/run/README.md"
s = io.open(README, encoding="utf-8").read()
old = ("| GPU 平台（重建） | **970/1000** 与镜像参考逐位一致；186,669,248 拍 vs 参考 164,136,783（1.137×，跨工具链版本） | "
       "`run/gpu-results-r2.json`、`run/GPU平台RTL复跑.md`、`run/signoff/gpu-rtl-20261213/` |")
new = old + ("\n| GPU 优化后格（新） | 内核改写 **1.2244×** 等权几何（p1 1.0702 / p2 1.1842 / p3 1.4498）；"
             "周期 186,669,248→**134,495,598**、指令 −28.3%；与基线内核 **1000/1000 逐位一致** | "
             "`run/logs/gpu_opt_compare.json`、`run/logs/gpu_opt_run_full.log` |")
assert s.count(old) == 1
io.open(README, "w", encoding="utf-8", newline="\n").write(s.replace(old, new))
print("readme ok")

SC = "/mnt/c/1/course-plan/run/py/score_project.py"
t = io.open(SC, encoding="utf-8").read()
old_row = "    ('优化：加速器 Nano 收益', 0, 0, 'nano 不经过加速器（P3 专属），无可测 E2E'),\n"
new_row = ("    ('优化：加速器 Nano 收益', 0, 0, 'nano 不经过加速器（P3 专属），无可测 E2E'),\n"
           "    ('优化：GPU 平台（route B 读法，不计入 route A）', 10, 8,\n"
           "     'GPU 优化后格 1.2244×（186,669,248→134,495,598 拍，指令 −28.3%），1000/1000 与基线逐位一致 ⇒ '\n"
           "     '收益 3 + 晋升 2 + 因果 2 + 副作用 1；缺小模型档 2'),\n")
assert t.count(old_row) == 1
t = t.replace(old_row, new_row)

old_band = "print('TOTAL %.1f / 100  (宽读法：GPU 平台 nano 不适用)' % tot)"
new_band = ("gpu = 8\n"
            "print('TOTAL %.1f / 100  (route A：CPU + 加速器两平台，宽读法)' % tot)\n"
            "print('  route B 读法（CPU + GPU）：%.1f' % (tot - 9 + gpu))\n"
            "print('  GPU 平台自身：%d/10（收益 3 + 晋升 2 + 因果 2 + 副作用 1）' % gpu)")
assert t.count(old_band) == 1
t = t.replace(old_band, new_band)
io.open(SC, "w", encoding="utf-8", newline="\n").write(t)
print("score script ok")
