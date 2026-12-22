import os, sys

R = "/mnt/c/1/course-plan/run"

def patch(path, pairs):
    t = open(path, encoding="utf-8").read()
    for old, new in pairs:
        if old not in t:
            print("MISSING in", path, ":", old[:100])
            sys.exit(1)
        t = t.replace(old, new, 1)
    open(path, "w", encoding="utf-8").write(t)
    print("patched", path)

def append_once(path, marker, text):
    t = open(path, encoding="utf-8").read()
    if marker in t:
        print("already", os.path.basename(path), marker)
        return
    if not t.endswith("\n"):
        t += "\n"
    open(path, "w", encoding="utf-8").write(t + text)
    print("appended", os.path.basename(path))

# 1) submission list
patch(R + "/py/build_submission.py", [
    ("'openram_lib_repro.json', 'signoff_close.json', 'signoff_struct.json', 'signoff_power_check.json']:",
     "'openram_lib_repro.json', 'signoff_close.json', 'signoff_struct.json', 'signoff_power_check.json', 'power_vectorless_recheck.json']:"),
])

# 2) final delivery script
old_del_bullet = ("- 物理版图补齐（2026-12-17）：重构顶层 GDS（CPU 301,692,028 B、GPU 34,141,506 B；宏空占位）；"
                  "GPU 顶层 KLayout DRC **0 违例**（229 s、6.89 GB，BEOL-only）；GPU 顶层 LVS 实测 **Netlists don't match**"
                  "（象限空单元，1,253 s）；CPU 顶层 DRC 在 9.5 GB 内存限制下 362 s 报 `std::bad_alloc` 未完成；CPU LVS 未尝试。"
                  "门表完成度 CPU **71.43%**（7/6/1/0，OpenRAM 真宏库 STA 使 G6/G7 改 PASS）、GPU **71.43%**（7/6/0/1，判定不变）；"
                  "**清单自评 90.2 不变**（`05-文档/物理版图GDS-LVS补齐.md`、`04-核心数据/gds_lvs.json`）。")
new_del_bullet = ("- 物理版图补齐（2026-12-17 16:50 阶段记录，已被 19:30 全内容 GDS/新门表取代）：空宏顶层 GDS 重构与 DRC/LVS 负结果"
                  "（GPU 顶层 KLayout DRC 0 违例 229 s；GPU 顶层 LVS Netlists don't match 1,253 s；CPU 顶层 DRC 9.5 GB 下 std::bad_alloc）；"
                  "**清单自评 90.2 不变**（`05-文档/物理版图GDS-LVS补齐.md`、`04-核心数据/gds_lvs.json`）。\n"
                  "- vectorless 功耗复算（2026-12-17 19:50）：清 internal_power 真宏库 + OpenSTA 0.1 活动率：CPU top **0.189 W**"
                  "（指南 188.9 mW，差 +0.05%）、GPU full-chip **1.49 W**（指南 1381.48 mW，差 +7.9%），与包内 SAIF 30 窗均值 "
                  "180.3–184.0 / 1263.7–1263.9 mW 一致（+2.7%~+4.8% / +17.9%）；证据 `04-核心数据/power_vectorless_recheck.json`、"
                  "`05-文档/整芯片签核实证补齐.md`。")
patch(R + "/sh/build_final_delivery.sh", [
    ("dist/signoff_power_check.json gpu-fault-base-results.json",
     "dist/signoff_power_check.json dist/power_vectorless_recheck.json gpu-fault-base-results.json"),
    (old_del_bullet, new_del_bullet),
])

# 3) pack signoff close: include power recheck artifacts
patch(R + "/sh/pack_signoff_close.sh", [
    ('cp "$R/dist/signoff_close.json" "$R/dist/signoff_struct.json" "$R/dist/signoff_power_check.json" "$D/"',
     'cp "$R/dist/signoff_close.json" "$R/dist/signoff_struct.json" "$R/dist/signoff_power_check.json" "$R/dist/power_vectorless_recheck.json" "$D/"\n'
     'cp "$R/sta_cpu_top_power.tcl" "$R/sta_fullchip_power.tcl" "$D/"\n'
     'cp "$R/sh/sta_power_recheck.sh" "$D/"\n'
     'cp "$R/py/build_power_recheck.py" "$R/py/make_clean_power_lib.py" "$D/"'),
    ("- `signoff_power_check.json`：两平台 30+30 条门级功耗记录复算（checked 拍数、失配、annotation、gatesim 一致性）。",
     "- `signoff_power_check.json`：两平台 30+30 条门级功耗记录复算（checked 拍数、失配、annotation、gatesim 一致性）。\n"
     "- `power_vectorless_recheck.json`：清 internal_power 真宏库 + OpenSTA 0.1 活动率 vectorless 功耗复算（CPU 0.189 W / GPU full-chip 1.49 W）与包内 SAIF 对照；附 tcl/runner/clean-lib 生成脚本。"),
])

# 4) README row
row = ("| vectorless 功耗复算（新） | 清 internal_power 真宏库 + OpenSTA 0.1 活动率：CPU **0.189 W**（指南 188.9 mW，差 +0.05%）、"
       "GPU full-chip **1.49 W**（指南 1381.48 mW，差 +7.9%）；包内 SAIF 30 窗均值 180.3–184.0 / 1263.7–1263.9 mW 同量级 "
       "| `run/dist/power_vectorless_recheck.json`、`run/整芯片签核实证补齐.md` |\n")
t = open(R + "/README.md", encoding="utf-8").read()
if "vectorless 功耗复算（新）" not in t:
    anchor = "| 整芯片签核实证补齐（新） |"
    i = t.find(anchor)
    if i < 0:
        print("README anchor missing"); sys.exit(1)
    j = t.find("\n", i)
    t = t[:j + 1] + row + t[j + 1:]
    open(R + "/README.md", "w", encoding="utf-8").write(t)
    print("README row added")
else:
    print("README row exists")

# 5) docs
doc = """## 5. vectorless 功耗复算与 SAIF 对照（2026-12-17 19:50 补）

方法：OpenSTA 2.3.1，`set_power_activity -global -activity 0.1 -duty 0.5`；宏库为本地 OpenRAM 1.2.49 重建的 4 类宏 Liberty（每库先剔除 4 组 `internal_power`，与包内 `power/*/completion.json` 的 macro_power note 处理一致；脚本 `run/py/make_clean_power_lib.py`）；标准单元 `sky130_fd_sc_hd__tt_025C_1v80.lib`；CPU 为顶层网表+SPEF+包内 SDC（`/home/h18/sta-tmp/6_final.v_34`、`6_final.spef_9400`、`physical/cpu/top/6_final.sdc`），GPU 为 full-chip（top+q0..q3 网表+SPEF+SDC，`/home/h18/sta-tmp/fullchip/`）。脚本 `run/sta_cpu_top_power.tcl`、`run/sta_fullchip_power.tcl`、`run/sh/sta_power_recheck.sh`，结果 `run/dist/power_vectorless_recheck.json`。

| 项 | vectorless 复算（0.1 活动率） | 指南 vectorless | 包内 SAIF 30 窗均值 | 差（vs 指南 / vs SAIF 均值） |
|---|---|---|---|---|
| CPU SoC | internal 0.129 / switching 0.060 / leakage 4.22e-4 / **total 0.189 W** | 188.9 mW | 180.30 / 180.79 / 184.03 mW | +0.05% / +2.7%~+4.8% |
| GPU full-chip | internal 1.07 / switching 0.42 / leakage 4.53e-4 / **total 1.49 W** | 1381.48 mW | 1263.70 / 1263.76 / 1263.91 mW（top mean 0.8279 mW） | +7.9% / +17.9% |

要点：①CPU vectorless 0.189 W 与指南 188.9 mW 几乎相同（旧无弧桩库 0.187 W 一致），两套口径互相印证；②包内 SAIF 均值 180.3–184.0 mW 比 vectorless 低 2.7%~4.8%，属 0.1 均匀活动率近似与真实翻转分布的差异，量级一致；③GPU full-chip vectorless 1.49 W 与包内 SAIF 1.264 W 同量级（vectorless 高 17.9%，SAIF 为真实负载、作签核数；vectorless 为指南 §5.H 的参考口径）；④6_report 的 CPU 959,292,000 与 GPU 9.09e-4 W 分别是宏 `internal_power` 解析伪迹与仅顶层胶合的数值，不能作全芯片结论（包内 completion 已自述剔除 internal_power、保留 leakage 与 pin cap）；⑤覆盖仍为 3 用例×10 种子（30/1000 题），非全量，`physical_evidence_complete=false` 的 reason 未变。
"""
append_once(R + "/整芯片签核实证补齐.md", "## 5. vectorless 功耗复算与 SAIF 对照", doc)

append_once(R + "/执行报告.md", "## 4bh vectorless 功耗复算与 SAIF 对照",
"""## 4bh vectorless 功耗复算与 SAIF 对照（2026-12-17 19:50）

- 目的：把 G14 的「vectorless + 负载 SAIF 两级口径」在本机做成可复算证据。
- 方法：把本地 OpenRAM 1.2.49 重建库逐库剔除 4 组 `internal_power`（同包内 macro_power 处理），OpenSTA 2.3.1 `set_power_activity -global -activity 0.1 -duty 0.5`：CPU top（57,397 实例、25 ROM abstract + 12 openram sp_32x1024_w4）与 GPU full-chip（top + q0..q3，132 顶层实例）各跑一次。脚本 `run/sta_cpu_top_power.tcl`、`run/sta_fullchip_power.tcl`、`run/sh/sta_power_recheck.sh`，结果 `run/dist/power_vectorless_recheck.json`。
- CPU：internal 0.129 / switching 0.060 / leakage 4.22e-4 / **total 0.189 W** = 189 mW；指南 vectorless 188.9 mW（差 +0.05%），包内 SAIF 30 窗均值 180.30/180.79/184.03 mW（+2.7%~+4.8%），旧桩库 0.187 W 一致。
- GPU：internal 1.07 / switching 0.42 / leakage 4.53e-4 / **total 1.49 W**；指南 vectorless 1381.48 mW（+7.9%），包内 SAIF 30 窗均值 1263.70/1263.76/1263.91 mW（+17.9%，同量级），top mean 0.8279 mW。
- 判读：两级口径齐全且与指南/包内数值相符；`power/*/completion.json` 的 30 条门级记录仍是唯一签核级 SAIF 证据（3 用例×10 种子，非全量）。G14 门依据与 `build_signoff.py`/报告警告框同步改写，自评 90.2 不变。
""")

append_once(R + "/SOC项目方向执行台账.md", "## 7.57 vectorless 功耗复算（2026-12-17 19:50）",
"""## 7.57 vectorless 功耗复算（2026-12-17 19:50）

- 内容：清 internal_power 的真 OpenRAM 宏库 + OpenSTA 0.1 活动率复算两芯片 vectorless 功耗，并与指南 vectorless 与包内 SAIF 30 窗均值对照。
- 结果：CPU **0.189 W**（189 mW；指南 188.9 mW，差 +0.05%；SAIF 180.30/180.79/184.03 mW）；GPU full-chip **1.49 W**（指南 1381.48 mW，差 +7.9%；SAIF 1263.70/1263.76/1263.91 mW，top mean 0.8279 mW）。
- 产物：`run/dist/power_vectorless_recheck.json`、`run/logs/signoff/sta_{cpu_top,fullchip}_power.log`、`run/sta_{cpu_top,fullchip}_power.tcl`、`run/py/{make_clean_power_lib,build_power_recheck}.py`、`run/sh/sta_power_recheck.sh`；`build_signoff.py` G14 与报告同步更新，自评 90.2 不变。
""")

t = open(R + "/进度看板.md", encoding="utf-8").read()
if "vectorless 功耗复算" not in t.split("\n")[1:4]:
    marker = "# 项目进度看板"
    i = t.find(marker)
    j = t.find("\n", i)
    bullet = ("\n- **2026-12-17 19:50 vectorless 功耗复算**：清 internal_power 真宏库 + OpenSTA 0.1 活动率 → CPU top **0.189 W**"
              "（指南 188.9 mW，差 +0.05%）、GPU full-chip **1.49 W**（指南 1381.48 mW，差 +7.9%），与包内 SAIF 30 窗均值 "
              "180.3–184.0 / 1263.7–1263.9 mW 一致（+2.7%~+4.8% / +17.9%）。证据 `run/dist/power_vectorless_recheck.json`、"
              "`run/整芯片签核实证补齐.md` §5。\n")
    t = t[:j + 1] + bullet + t[j + 1:]
    open(R + "/进度看板.md", "w", encoding="utf-8").write(t)
    print("board updated")
else:
    print("board already has entry")

append_once(R + "/清单个人-自评-v7.md", "## 11. vectorless 功耗复算补记（2026-12-17 19:50）",
"""## 11. vectorless 功耗复算补记（2026-12-17 19:50）

- 清 `internal_power` 的真 OpenRAM 宏库 + OpenSTA 2.3.1（0.1 活动率）复算：CPU top **0.189 W**（指南 188.9 mW，差 +0.05%）、GPU full-chip **1.49 W**（指南 1381.48 mW，差 +7.9%）；包内 SAIF 30 窗均值 180.3–184.0 / 1263.7–1263.9 mW 同量级。
- 这把 C 部分（功耗两级口径）与 B 部分的「功耗/偏差」证据补实，但不改变 A2 系数、D.2 晋升或 A3.5 CPU 的缺项；总分维持 **90.2 / 100**（A 34.2 / B 20 / C 20 / D 16）。证据 `run/dist/power_vectorless_recheck.json`、`run/整芯片签核实证补齐.md` §5。
""")

# 6) finalize v13
open(R + "/sh/finalize_v13.sh", "w", encoding="utf-8").write("""#!/usr/bin/env bash
set -e
cd /mnt/c/1/course-plan/run
bash sh/pack_signoff_close.sh
python3 py/build_report.py
python3 py/build_evidence_index.py
bash sh/render_pdf_chip.sh
python3 py/build_submission.py
python3 py/release_gate.py freeze
python3 py/release_manifest.py
python3 py/release_gate.py verify
bash sh/build_final_delivery.sh
echo FINAL_V13_OK
""")
print("finalize_v13.sh written")
print("PATCH_POWER_FINALIZE_DONE")
