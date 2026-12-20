import re, os, sys

R = "/mnt/c/1/course-plan/run"

def patch(path, pairs, required=True):
    t = open(path, encoding="utf-8").read()
    n = 0
    for old, new in pairs:
        if old in t:
            t = t.replace(old, new, 1)
            n += 1
        elif required:
            print("MISSING in", path, ":", old[:90])
            sys.exit(1)
    open(path, "w", encoding="utf-8").write(t)
    print("patched", path, n, "edits")

# ---------------- build_signoff.py
p = R + "/py/build_signoff.py"
t = open(p, encoding="utf-8").read()
if "power_recheck = jload" not in t:
    patch(p, [
        ('    cpu_top_real = jload(os.path.join(SIG, "sta_cpu_top_real.json"), {}) or {}\n',
         '    cpu_top_real = jload(os.path.join(SIG, "sta_cpu_top_real.json"), {}) or {}\n'
         '    power_recheck = jload(os.path.join(ROOT, "run/dist/power_vectorless_recheck.json"), {}) or {}\n'
         '    if power_recheck:\n'
         '        for c in ("cpu", "gpu"):\n'
         '            if (power_recheck.get(c) or {}).get("power_total_w"):\n'
         '                st[c]["power_w"] = power_recheck[c]["power_total_w"]\n'),
    ])
# CPU G14 basis
old = ("\"向量无关 OpenSTA 0.187 W 与门级 180 mW 量级一致。覆盖说明：功耗记录 3 用例×10 种子（30/1000 题）非全量；"
       "physical_evidence_complete=false 的 reason 仍写 workload power remains。\",")
new = ("\"清 internal_power 的真宏库 vectorless 复算（0.1 活动率，run/dist/power_vectorless_recheck.json）："
       "internal 0.129 / switching 0.060 / leakage 4.22e-4 W、**total 0.189 W**（指南 188.9 mW，差 +0.05%），"
       "与包内 SAIF 30 窗均值 180.3–184.0 mW 相差 +2.7%~+4.8%；旧桩库 0.187 W 保留。"
       "覆盖说明：功耗记录 3 用例×10 种子（30/1000 题）非全量；physical_evidence_complete=false 的 reason 仍写 workload power remains。\",")
if old in open(p, encoding="utf-8").read():
    patch(p, [(old, new)])
else:
    print("CPU G14 sentence already patched or changed")

# evidence strings
t = open(p, encoding="utf-8").read()
old_ev = '"power/cpu/completion.json; run/dist/signoff_power_check.json; run/dist/signoff_close.json; run/logs/signoff/sta_cpu_top_real.json"'
new_ev = '"power/cpu/completion.json; run/dist/signoff_power_check.json; run/dist/signoff_close.json; run/dist/power_vectorless_recheck.json; run/logs/signoff/sta_cpu_top_real.json"'
if old_ev in t:
    p2 = [(old_ev, new_ev)]
    patch(p, p2)
else:
    print("CPU G14 evidence already updated")

# GPU G14 basis
t = open(p, encoding="utf-8").read()
old_g = ("\"顶层 6_report 的 9.09e-4 W 只含顶层胶合逻辑不能作全芯片数；覆盖说明：功耗记录 3 用例×10 种子（30/1000 题）非全量，"
         "physical_evidence_complete=false reason 仍写 workload power remains。\",")
new_g = ("\"清 internal_power 的真宏库 full-chip vectorless 复算（0.1 活动率，run/dist/power_vectorless_recheck.json）："
         "internal 1.07 / switching 0.42 / leakage 4.53e-4 W、**total 1.49 W**（指南 1381.48 mW，差 +7.9%），"
         "与包内 SAIF 30 窗均值 1263.7–1263.9 mW 同量级（+17.9%，vectorless 为参考口径）；顶层 6_report 的 9.09e-4 W 只含顶层胶合逻辑不能作全芯片数。"
         "覆盖说明：功耗记录 3 用例×10 种子（30/1000 题）非全量，physical_evidence_complete=false reason 仍写 workload power remains。\",")
if old_g in t:
    patch(p, [(old_g, new_g)])
else:
    print("GPU G14 sentence already patched or changed")
old_ev2 = '"power/gpu/completion.json; run/dist/signoff_power_check.json; run/dist/signoff_close.json"'
new_ev2 = '"power/gpu/completion.json; run/dist/signoff_power_check.json; run/dist/signoff_close.json; run/dist/power_vectorless_recheck.json"'
if old_ev2 in open(p, encoding="utf-8").read():
    patch(p, [(old_ev2, new_ev2)])
else:
    print("GPU G14 evidence already updated")

# CPU measure_md
old_m = "f\"向量无关功耗估算（0.1 活动率）：{st['cpu']['power_w']} W（指南 188.9 mW / 202.67 mW），量级与数值都对得上。\","
new_m = "f\"清 internal_power 真宏库 vectorless 复算（0.1 活动率）：{st['cpu']['power_w']} W（指南 188.9 mW，差 +0.05%；包内 SAIF 30 窗 180.3–184.0 mW）。\","
if old_m in open(p, encoding="utf-8").read():
    patch(p, [(old_m, new_m)])
else:
    print("measure_md sentence not found/patched")

# CPU delta_md
old_d = "\"包内门级 30 条记录 mean p1 180.30 / p2 180.79 / p3 184.03 mW，与本机向量无关 0.187 W、指南 188.9/202.67 mW 量级一致；\""
new_d = "\"包内门级 30 条记录 mean p1 180.30 / p2 180.79 / p3 184.03 mW，与本机清 internal_power 真宏库 vectorless 0.189 W（指南 188.9 mW，差 +0.05%）相差 +2.7%~+4.8%；\""
if old_d in open(p, encoding="utf-8").read():
    patch(p, [(old_d, new_d)])
else:
    print("delta_md sentence not found/patched")

# GPU delta_md append vectorless sentence
old_gd = "\"覆盖仅 3 用例×10 种子非全量。\","
new_gd = "\"覆盖仅 3 用例×10 种子非全量；本机真宏库 full-chip vectorless 1.49 W（指南 1381.48 mW，差 +7.9%）与 SAIF 均值 1263.7–1263.9 mW 同量级（+17.9%）。\","
if old_gd in open(p, encoding="utf-8").read():
    patch(p, [(old_gd, new_gd)])
else:
    print("GPU delta sentence not found/patched")

# ---------------- build_report.py
p2 = R + "/py/build_report.py"
t = open(p2, encoding="utf-8").read()
if "CPU 向量无关功耗（指南 0.1889 W，差 1%）" in t:
    patch(p2, [("CPU 向量无关功耗（指南 0.1889 W，差 1%）",
                "CPU 向量无关功耗（清 internal_power 真宏库；指南 0.1889 W，差 +0.05%）")])
else:
    print("KPI label already patched or changed")
old_w = "'CPU 仍为条件性不通过：G4 引脚兼容 FAIL（包内 323 IO/37 宏 vs 我们的 sim 24 IO/0 宏），G9 DRV 未清（slew 581 / cap 52）。</div>',"
new_w = ("'CPU 仍为条件性不通过：G4 引脚兼容 FAIL（包内 323 IO/37 宏 vs 我们的 sim 24 IO/0 宏），G9 DRV 未清（slew 581 / cap 52）。"
         "向量无关功耗复算（清 internal_power 真宏库，0.1 活动率）：CPU 0.189 W（指南 188.9 mW，差 +0.05%）、"
         "GPU full-chip 1.49 W（指南 1381.48 mW，差 +7.9%），与包内 SAIF 30 窗均值 180.3–184.0 / 1263.7–1263.9 mW 一致"
         "（+2.7%~+4.8% / +17.9%）。</div>',")
if old_w in open(p2, encoding="utf-8").read():
    patch(p2, [(old_w, new_w)])
else:
    print("warning box sentence not found/patched")
print("PATCH_POWER_GATES_DONE")
