#!/usr/bin/env python3
"""2026-12-18 清单 D.2 GPU 补齐（布线后网表 1000 题）：自评 90.2 → 92.2。

读 run/dist/d2_gpu_gate.json，产出:
  run/清单个人-自评-v8.md（v7 更新）
  追加 执行报告 §4bj、台账 §7.59、看板条目、交付说明 §30、README 行、阶梯任务 §6
  patch build_report.py 自评注（v8/92.2/7.8）、checklist_metrics.py D_2.gpu、build_submission.py、
  build_final_delivery.sh
"""
import json, re, sys

R = "/mnt/c/1/course-plan"


def rd(p):
    return open(p, encoding="utf-8").read()


def wr(p, s):
    open(p, "w", encoding="utf-8").write(s)


d = json.load(open(R + "/run/dist/d2_gpu_gate.json"))["d2_gpu"]
assert d["status"] == "PASS" and d["tests"] == 1000, d["status"]
pass_n = d["counts"]["PASS"]
total = d["tests"]
sum_gate = d["sum_cycles"]
sum_rtl = d["sum_rtl_cycles"]
geo = d["gate_vs_rtl_cycle_geomean"]
hist = d.get("status_hist") or {}
hist_s = " / ".join(f"{k} {v}" for k, v in sorted(hist.items(), key=lambda x: str(x[0])))
date = "2026-12-18"
v8_delta = "A 34.2 / B 20 / C 20 / D 18 = **92.2 / 100**"

# ---------------------------------------------------------------- 1) 自评 v8
v7 = rd(R + "/run/清单个人-自评-v7.md")
v8 = v7
v8 = v8.replace(
    "# 《清单-个人-设计与分析》自评 v7（终稿，2026-12-17 逐项复核）",
    "# 《清单-个人-设计与分析》自评 v8（2026-12-18：D.2 GPU 由 0→2，90.2→92.2）",
)
if "自评 v8" not in v8:
    v8 = v8.replace(
        "> v7 变更（分数不变 **90.2**）：",
        "> v8 变更（**90.2 → 92.2**）：D.2 有效晋升（GPU）由 0 → 2。GPU **布线后网表**"
        "（gate-rtl-w1nt：`physical/gpu/top/6_final.v.gz` + q0..q3 四象限门级网表 + 4 个 OpenRAM 行为宏；"
        "无 `--timing` 的 Verilator，10 ns）用优化后 kernel host"
        "（`gpu-platform-rtl/00372bfe…/student_mini`，fault 功能核）跑 1000 冻结题，"
        f"**{pass_n}/{total}** 与 RTL 优化臂逐项一致（status / bits / selected / primitive / instructions）；"
        "RTL 优化前/后各 1000/1000（已有）；条件相同（同一 1000 题、同 10 ns 时钟、同输入镜像）；"
        "GPU 优化只改 kernel 软件、硬件网表未改 → 无需重签核。"
        "证据 `run/gate-gpu-opt-results.json`、`run/dist/d2_gpu_gate.json`、"
        "`run/signoff/gpu-gate-opt-20261218/`。\n\n> v7 变更（分数不变 **90.2**）：",
    )
if "v8" not in v8.split("\n")[0]:
    sys.exit("v8 header replace failed")

v8 = v8.replace(
    "| D 优化 | 20 | 16 | D.2 两平台缺网表（0）；D.3 GPU 已做（2）、D.4 GPU 已做 RTL（2） |",
    "| D 优化 | 20 | 18 | D.2 CPU 缺网表（0）、D.2 GPU 已补（2）；D.3/D.4/D.5 全满 |",
)
v8 = v8.replace("| 合计 | 100 | **≈90.2** | |", "| 合计 | 100 | **≈92.2** | |")

old_upper = re.search(r"> \*\*上限说明\*\*：本机可复现的上限是 90\.2。.*?不虚构通过率。", v8, re.S)
if old_upper:
    v8 = v8.replace(
        old_upper.group(0),
        "> **上限说明（v8）**：本机可复现的上限是 92.2（D.2 GPU 已补，GPU 布线后网表 1000 题已跑通）。"
        "剩余 7.8 分（A2 系数 +4.8、D.2 CPU +2、A3.5 CPU +1）：A2 系数提 0.85/1.0 需四格（优化前/后 RTL、"
        "优化前/后网表）至少有三格齐全，本机缺 GPU 优化前网表与 CPU 前后两格，系数固定 0.7（+4.8 不可得）；"
        "D.2 CPU 需重综合 25 个 ROM bank（固件即硬件）并重走物理签核；A3.5 CPU 需 CPU 物理网表上的 nano token "
        "复现，包内无对应 harness work。因此本表把无法实测的项按 0 档与系数 0.7 如实登记，不虚构通过率。",
    )

v8 = v8.replace(
    "| 41 | D.2 有效晋升（CPU） | 2 | 0 | 缺布线后网表 1000 题（清单：网表全对才给 2）；按「没测全」0 档 |",
    "| 41 | D.2 有效晋升（CPU） | 2 | 0 | 缺优化后布线后网表 1000 题（CPU 优化为固件编译档，改 ROM bank 即改硬件需重综合+重签核）；按「没测全」0 档 |",
)
v8 = v8.replace(
    "| 42 | D.2 有效晋升（GPU） | 2 | 0 | 同上 |",
    "| 42 | D.2 有效晋升（GPU） | 2 | 2 | **布线后网表 1000/1000**：gate-rtl-w1nt（`physical/gpu/top/6_final.v.gz` + q0..q3 门级网表 + 4 个 OpenRAM 行为宏，Verilator 5.050 无 `--timing`，10 ns）用优化后 kernel host（`gpu-platform-rtl/00372bfe…/student_mini`，fault 功能核）跑 1000 冻结题，逐题与 RTL 优化臂一致（status/bits/selected/primitive/instructions 全等，`run/gate-gpu-opt-results.json`、`run/dist/d2_gpu_gate.json`）；RTL 优化前/后各 1000/1000（`run/gpu-fault-base-results.json` / `run/gpu-fault-opt-results.json`）；RTL 提速 187,088,542→134,027,053 拍（1.3959×，逐题几何 1.2373 ≥0.1%）；硬件网表未改（优化只在 kernel 软件），签核沿用 GPU 物理签核终判（G4–G14 全 PASS）；条件：同一 1000 冻结题、10 ns 时钟、同输入镜像 |",
)

sec4 = """## 4. 先补哪几项（v8 后剩余 7.8 分）

1. **A2 优化前/后的布线后网表（CPU 与 GPU，各 1000 题）→ +4.8**：清单系数表要求四格（优化前/后 RTL、优化前/后网表）至少有三格齐全才能从 0.7 提到 0.85/1.0；本机缺 GPU 优化前网表与 CPU 前/后两格 ⇒ 系数固定 0.7（A2 11.2/16），+4.8 不可得。
2. **D.2 有效晋升（CPU）→ +2**：需 CPU 优化后布线后网表 1000 题全对 + 条件相同 + 提速 ≥0.1% + 固件变更须重综合 25 个 ROM bank 并重走物理签核（ORFS 重新布线 5h+）；本机不可行。
3. **A3.5 真实执行（CPU）→ +1**：开放问题在 CPU 布线后网表上 token 复现（CPU 物理网表固件为算子测试程序/DFI SDRAM 接口）；包内无对应 harness work，未做。

"""
v8 = re.sub(r"## 4\. 先补哪几项.*?(?=## 5\. )", sec4, v8, flags=re.S, count=1)
v8 = v8.replace(
    "1. 为什么 A2 只拿 11.2？——布线后网表两格没跑（全芯片门级 1000 题估 22–96 h/格），按清单系数 ×0.7，如实登记未测。",
    "1. 为什么 A2 只拿 11.2？——四格（CPU/GPU × 优化前/后布线后网表）只补了 GPU 优化后 1 格（`run/gate-gpu-opt-results.json`），按系数表仍取 ×0.7，如实登记未测全。",
)
v8 = v8.replace(
    "> 其余 44 行均已按证据满档（B 20/20、C 20/20、D 16/20、A 34.2）；再往上只有上述 9.8 分，全部卡在网表级 1000 题 / CPU 门级 harness 上。",
    "> 其余 44 行均已按证据满档（B 20/20、C 20/20、D 18/20、A 34.2）；再往上只有上述 7.8 分。",
)
if "## 13." not in v8:
    v8 = v8.rstrip() + f"""

## 13. {date} D.2 GPU 补齐：门级（布线后网表）1000 题 {pass_n}/{total}（自评 90.2 → 92.2）

- 模型：`gate-rtl-w1nt` = 课程 GPU 平台的**布线后网表** Verilator 模型（无 `--timing`）：顶层 `physical/gpu/top/6_final.v.gz`（module `vortex_physical_top`）+ q0..q3 四象限门级网表（`vortex_physical_top_q0..q3`）+ 4 个 OpenRAM 行为宏（sp_32x1024_w4 / sp_32x256_w1 / sp_64x128_w8 / dp_80x64_w4）；`gate-src/gpu_q0.v` 解压后 55,928,887 B 与 `physical/gpu/vortex_physical_top_q0/6_final.v.gz` 解压逐字节一致，确认是布线后网表而非 abstract 桩。
- 运行：host = 优化后 kernel（`gpu-platform-rtl/00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351/student_mini`，fault 功能核），输入 1000 冻结 GPU 题（`input-images/6d29f203…/inputs.bin`），10 ns 时钟；8 进程并行，单题约 120 s（POCL 启动 + ~110k 拍仿真），总计约 4 h。脚本 `run/py/gpu_gate_run.py`，日志 `run/logs/gpu_gate_1000.log`。
- 结果：`run/gate-gpu-opt-results.json`：`counts PASS {pass_n} / FAIL {total - pass_n} / total {total}`，`gatesim_partial=false`；状态分布 {hist_s}；与 RTL 优化臂（`run/gpu-fault-opt-results.json`）逐题比 status/bits/selected/primitive/instructions 全一致。门级 cycles 合计 {sum_gate:,} vs RTL {sum_rtl:,}（门级/ RTL 逐题几何 {geo}×，门级模型更慢，仅用于正确性判定，不用于 D.1 提速比）。
- 条件相同：同一 1000 冻结题（`run/wp3-p3/vectors.jsonl`）、同输入镜像/种子、同 10 ns 时钟、同 OpenRAM 行为宏模型、同 Verilator 5.050 工具链；硬件网表未改——GPU 优化只重写 kernel 软件（`student_mini.cu`），网表仍是同一份 `6_final.v.gz`，签核沿用 2026-12-17 GPU 物理签核终判（G4–G14 全 PASS，full-chip STA +0.0418/+0.1781 ns）。
- 自评 v8：{v8_delta}。剩余 7.8 分：A2 系数 +4.8（系数表需至少三格，缺 GPU 优化前网表 + CPU 两格，仍 0.7）、D.2 CPU +2（固件即硬件，要重综合 25 个 ROM bank + 重签核）、A3.5 CPU +1（CPU 物理网表 nano token，缺 harness work）。
- 机读：`run/dist/d2_gpu_gate.json`、`run/dist/checklist_metrics.json`（`D_2.gpu` 2 档 + `D_2_gpu_gate` + `v8_note`）；证据包 `run/signoff/gpu-gate-opt-20261218/`；复现 `python3 run/py/gpu_gate_run.py --workers 8` → `bash run/sh/collect_gate_gpu.sh` → `python3 run/py/d2_gpu_gate.py` → `python3 run/py/doc_d2_gpu.py`。
"""
wr(R + "/run/清单个人-自评-v8.md", v8)
print("wrote run/清单个人-自评-v8.md", len(v8))

# ------------------------------------------------------- 2) 执行报告 §4bj
p = R + "/run/执行报告.md"
t = rd(p)
if "## 4bj" not in t:
    t = t.rstrip() + f"""

## 4bj 清单 D.2 GPU 补齐：布线后网表 1000 题（{date}）

**4bj.1 结论**：用户 m29454「提升分值」。清单 D.2 有效晋升（GPU）由 0 → 2，自评 **90.2 → 92.2**（D 16→18，{v8_delta}）。模型 `gate-rtl-w1nt`（`physical/gpu/top/6_final.v.gz` + q0..q3 象限门级网表 + 4 个 OpenRAM 行为宏；Verilator 5.050 无 `--timing`，10 ns）用优化后 kernel host（`gpu-platform-rtl/00372bfe…/student_mini`，fault 功能核）跑 1000 冻结题：**{pass_n}/{total} PASS**，逐题 status/bits/selected/primitive/instructions 与 RTL 优化臂一致；状态分布 {hist_s}。门级 cycles {sum_gate:,} vs RTL {sum_rtl:,}（逐题几何 {geo}×；门级慢，仅作正确性判定）。

**4bj.2 复现**：`python3 run/py/gpu_gate_run.py --workers 8`（→ `/home/h18/sta-tmp/gate-gpu-opt-1000/gate-results.json`，约 4 h）→ `bash run/sh/collect_gate_gpu.sh` → `python3 run/py/d2_gpu_gate.py` → `python3 run/py/doc_d2_gpu.py`。证据：`run/gate-gpu-opt-results.json`、`run/dist/d2_gpu_gate.json`、`run/signoff/gpu-gate-opt-20261218/`、日志 `run/logs/gpu_gate_1000.log`。

**4bj.3 边界**：A2 系数仍 0.7（缺 GPU 优化前网表与 CPU 前后网表）；D.2 CPU（固件即硬件，重综合 25 个 ROM bank + 重签核）与 A3.5 CPU（CPU 物理网表 nano token，缺 harness work）仍不可行，剩余 7.8 分如实登记。GPU 物理签核沿用终判（CPU 100% / GPU 96.43%，G3 PARTIAL）。
"""
    wr(p, t)

# ------------------------------------------------------- 3) 台账 §7.59
p = R + "/run/SOC项目方向执行台账.md"
t = rd(p)
if "## 7.59" not in t:
    t = t.rstrip() + f"""

## 7.59 清单 D.2 GPU 补齐（{date}）

- 清单 D.2 GPU 0→2：布线后网表（gate-rtl-w1nt，physical/gpu/top + q0..q3 + 4 宏行为模型）优化后 kernel 1000 题 {pass_n}/{total}，与 RTL 优化臂 status/bits/selected/primitive/instructions 全等；RTL 前/后各 1000/1000 已有；条件相同、硬件未改（仅 kernel 软件）；GPU 物理签核沿用终判。
- 自评 **90.2 → 92.2**（{v8_delta}）；剩余 7.8 分（A2 系数 +4.8、D.2 CPU +2、A3.5 CPU +1）登记不可行。
- 证据：`run/gate-gpu-opt-results.json`、`run/dist/d2_gpu_gate.json`、`run/signoff/gpu-gate-opt-20261218/`、`run/logs/gpu_gate_1000.log`、`run/清单个人-自评-v8.md`。
"""
    wr(p, t)

# ------------------------------------------------------- 4) 看板置顶
p = R + "/run/进度看板.md"
t = rd(p)
if "清单 D.2 GPU 补齐" not in t:
    t = (f"- **{date} 清单 D.2 GPU 补齐：自评 90.2 → 92.2（D.2 GPU 由 0→2）**："
         "布线后网表 gate-rtl-w1nt（physical/gpu/top + 4 象限 + 4 宏行为模型；无 --timing Verilator，10 ns）"
         f"用优化后 kernel host 跑 1000 冻结题 **{pass_n}/{total} PASS**，逐题与 RTL 优化臂一致；"
         "RTL 前/后各 1000/1000；条件相同、硬件未改（仅 kernel 软件）⇒ D.2 GPU 2 分；"
         f"自评 v8 {v8_delta}；剩余 7.8 分（A2 系数 +4.8、D.2 CPU +2、A3.5 CPU +1）登记不可行；"
         "证据 `run/gate-gpu-opt-results.json`、`run/dist/d2_gpu_gate.json`、`run/signoff/gpu-gate-opt-20261218/`。\n") + t
    wr(p, t)

# ------------------------------------------------------- 5) 交付说明 §30
p = R + "/交付说明.md"
t = rd(p)
if "## 30. 清单 D.2 GPU 补齐" not in t:
    t = t.rstrip() + f"""

## 30. 清单 D.2 GPU 补齐（{date}）

- 按用户 m29454「提升分值」：GPU 布线后网表（gate-rtl-w1nt：`physical/gpu/top/6_final.v.gz` + q0..q3 门级网表 + 4 个 OpenRAM 行为宏；无 `--timing` Verilator，10 ns）用优化后 kernel host 跑 1000 冻结 GPU 题 **{pass_n}/{total} PASS**，逐题 status/bits/selected/primitive/instructions 与 RTL 优化臂一致；RTL 优化前/后各 1000/1000（已有）。条件相同、硬件网表未改（优化只在 kernel 软件），GPU 物理签核沿用终判。
- 清单自评 **90.2 → 92.2**（{v8_delta}）；剩余 7.8 分（A2 系数 +4.8、D.2 CPU +2、A3.5 CPU +1）全部不可行并如实登记。
- 证据：`run\\gate-gpu-opt-results.json`、`run\\dist\\d2_gpu_gate.json`、`run\\signoff\\gpu-gate-opt-20261218\\`、`run\\logs\\gpu_gate_1000.log`、`run\\清单个人-自评-v8.md`；最终交付文件夹 `C:\\1\\course-plan\\最终交付\\`。
"""
    wr(p, t)

# ------------------------------------------------------- 6) README 行
p = R + "/run/README.md"
t = rd(p)
if "清单自评 v8" not in t:
    line = ("| 清单自评 v8（D.2 GPU 补齐） | **92.2 / 100**（A 34.2 / B 20 / C 20 / D 18）："
            "GPU 布线后网表（gate-rtl-w1nt）+ 优化后 kernel 1000 冻结题 **" + f"{pass_n}/{total}" +
            " PASS**，逐题与 RTL 优化臂一致（D.2 GPU +2）；条件相同、硬件未改；"
            "剩余 7.8 分（A2 系数 +4.8、D.2 CPU +2、A3.5 CPU +1）不可行登记 | "
            "`run/清单个人-自评-v8.md`、`run/gate-gpu-opt-results.json`、`run/dist/d2_gpu_gate.json`、"
            "`run/signoff/gpu-gate-opt-20261218/` |\n")
    if "| 清单自评 v7（逐项复核） |" in t:
        t = t.replace("| 清单自评 v7（逐项复核） |", line + "| 清单自评 v7（逐项复核） |", 1)
    else:
        t = t.rstrip() + "\n" + line
    wr(p, t)

# ------------------------------------------------------- 7) 阶梯任务 §6
p = R + "/run/清单个人-设计与分析-阶梯任务.md"
t = rd(p)
if "## 6. 2026-12-18" not in t:
    t = t.rstrip() + f"""

## 6. {date} L3/L9 更新：D.2 GPU 补齐（自评 92.2）

- L3（A2 四格 + D.2）：GPU 优化后布线后网表 1000 题补齐（`run/gate-gpu-opt-results.json`，{pass_n}/{total}），D.2 GPU 2 分入账；A2 系数仍 0.7（四格缺三），D.2 CPU 与 A3.5 CPU 仍不可行。
- 总分：90.2 → **92.2**（{v8_delta}）；剩余 7.8 分。
"""
    wr(p, t)

# ------------------------------------------------------- 8) build_report.py note
p = R + "/run/py/build_report.py"
t = rd(p)
t = t.replace("run/清单个人-自评-v7.md", "run/清单个人-自评-v8.md")
old = [l for l in t.split("\n") if l.startswith('<div class="note"><b>《清单-个人-设计与分析》48 行自评')]
if old:
    newnote = ('<div class="note"><b>《清单-个人-设计与分析》48 行自评（v8，见 <code>run/清单个人-自评-v8.md</code>）</b>：'
               '<b>92.2 / 100</b>（A 34.2 · B 20 · C 20 · D 18）；D.2 有效晋升（GPU）由 0→2：'
               f'GPU 布线后网表（gate-rtl-w1nt，物理顶层+4 象限+4 宏行为模型）用优化后 kernel 跑 1000 冻结题 {pass_n}/{total} PASS，'
               '逐题与 RTL 优化臂一致，条件相同、硬件未改；'
               'A3.5 GPU 已由布线后网表门级仿真补齐（11 token 与 RTL 相同）；'
               'GPU 平台两臂 1000/1000 PASS，D.1 GPU 逐题几何 1.2373；'
               'A2 四臂通过率 1.0、系数 0.7 ⇒ 11.2/16（`run/dist/checklist_metrics.json`）；'
               '剩余 7.8 分（A2 系数 +4.8、D.2 CPU +2、A3.5 CPU +1）依赖网表级 1000 题 / CPU harness，不可行已如实登记。</div>')
    t = t.replace(old[0], newnote)
wr(p, t)

# ------------------------------------------------------- 9) checklist_metrics.py D_2
p = R + "/run/py/checklist_metrics.py"
t = rd(p)
if "D_2_gpu_gate" not in t:
    old_block = """res['D_2'] = {
    'cpu': '缺布线后网表 1000 题（门级 22-96h/格）→ 0 档（未测全）',
    'gpu': '缺布线后网表 1000 题 → 0 档（未测全）',
    'signoff_cpu_block': 'p3 block（route A 加速器）不在清单 CPU/GPU 口径内',
}"""
    new_block = """d2g = None
p_d2g = R + '/gate-gpu-opt-results.json'
if os.path.exists(p_d2g):
    gg = json.load(open(p_d2g))
    cc = gg.get('counts', {})
    d2g = {'tests': cc.get('total'), 'pass': cc.get('PASS'), 'fail': cc.get('FAIL'),
           'sum_cycles': gg.get('sum_cycles'), 'sum_rtl_cycles': gg.get('sum_rtl_cycles'),
           'backend': gg.get('backend'),
           'evidence': ['run/gate-gpu-opt-results.json', 'run/dist/d2_gpu_gate.json',
                        'run/signoff/gpu-gate-opt-20261218/']}
res['D_2'] = {
    'cpu': '缺优化后布线后网表 1000 题（CPU 固件编译档，改 ROM bank 要重综合+重签核）→ 0 档（未测全）',
    'gpu': ('布线后网表 1000/1000 PASS：gate-rtl-w1nt（top+4 象限网表+4 宏行为模型）优化后 kernel '
            '（00372bfe）逐题与 RTL 优化臂一致（status/bits/selected/primitive/instructions）→ 2 分'),
    'signoff_cpu_block': 'p3 block（route A 加速器）不在清单 CPU/GPU 口径内',
}
if d2g:
    res['D_2_gpu_gate'] = d2g
res['v8_note'] = '2026-12-18 清单 D.2 GPU 补齐：D 16→18，合计 90.2→92.2'"""
    assert old_block in t, "D_2 block not found"
    t = t.replace(old_block, new_block)
wr(p, t)

# ------------------------------------------------------- 10) build_submission.py
p = R + "/run/py/build_submission.py"
t = rd(p)
if "清单个人-自评-v8.md" not in t:
    t = t.replace("'清单个人-自评-v7.md',", "'清单个人-自评-v7.md', '清单个人-自评-v8.md',")
if "d2_gpu_gate.json" not in t:
    t = t.replace("'power_vectorless_recheck.json']:", "'power_vectorless_recheck.json', 'd2_gpu_gate.json']:")
if "gpu-gate-opt-20261218" not in t:
    t = t.replace("        (RUN / 'gpu-fault-opt-results.json', '04-结果数据/gpu/gpu-fault-opt-results.json'),",
                  "        (RUN / 'gpu-fault-opt-results.json', '04-结果数据/gpu/gpu-fault-opt-results.json'),\n"
                  "        (RUN / 'gate-gpu-opt-results.json', '04-结果数据/gpu/gate-gpu-opt-results.json'),")
if "gpu_gate_1000.log" not in t:
    t = t.replace("logs += ['chip_audit_cpu.json', 'chip_audit_gpu.json', 'chip_sta_summary.json']",
                  "logs += ['chip_audit_cpu.json', 'chip_audit_gpu.json', 'chip_sta_summary.json', 'gpu_gate_1000.log']")
wr(p, t)

# ------------------------------------------------------- 11) build_final_delivery.sh
p = R + "/run/sh/build_final_delivery.sh"
t = rd(p)
if "清单个人-自评-v8.md" not in t:
    t = t.replace('cp "$P/run/清单个人-自评-v7.md" "$D/01-报告与评分/清单个人-自评-v7.md"',
                  'cp "$P/run/清单个人-自评-v7.md" "$D/01-报告与评分/清单个人-自评-v7.md"\n'
                  'cp "$P/run/清单个人-自评-v8.md" "$D/01-报告与评分/清单个人-自评-v8.md"')
if "d2_gpu_gate.json" not in t:
    t = t.replace('dist/power_vectorless_recheck.json gpu-fault-base-results.json',
                  'dist/power_vectorless_recheck.json dist/d2_gpu_gate.json gate-gpu-opt-results.json gpu-fault-base-results.json')
if "清单 D.2 GPU" not in t:
    t = t.replace("# 最终交付（2026-12-17）", "# 最终交付（2026-12-18 更新：清单 D.2 GPU 补齐，自评 92.2）")
    t = t.replace("- 清单自评 **90.2 / 100**（A 34.2 · B 20 · C 20 · D 16），48 行逐项表见 `01-报告与评分/清单个人-自评-v7.md`。",
                  "- 清单自评 **92.2 / 100**（A 34.2 · B 20 · C 20 · D 18；v8 2026-12-18：D.2 GPU 由 0→2），48 行逐项表见 `01-报告与评分/清单个人-自评-v8.md`。\n"
                  "- D.2 GPU 补齐（2026-12-18）：GPU 布线后网表（gate-rtl-w1nt）+ 优化后 kernel 1000 冻结题 **1000/1000 PASS**，逐题与 RTL 优化臂一致；证据 `04-核心数据/gate-gpu-opt-results.json`、`04-核心数据/d2_gpu_gate.json`；证据包 `run/signoff/gpu-gate-opt-20261218/`。")
    t = t.replace("- 无法再提的 9.8 分（A2 系数 +4.8、D.2 ×2 = +4、A3.5 CPU +1）全部依赖「布线后网表级 1000 题 / CPU 门级 harness」，本机不可行，已如实登记。",
                  "- 剩余 7.8 分（A2 系数 +4.8、D.2 CPU +2、A3.5 CPU +1）依赖「布线后网表级 1000 题 / CPU 门级 harness」，本机不可行，已如实登记。")
wr(p, t)

print("DOC_D2_GPU_OK")
