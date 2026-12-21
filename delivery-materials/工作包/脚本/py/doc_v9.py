#!/usr/bin/env python3
"""2026-12-20 清单 v9：A2 四格×两平台 + A3.5 CPU + D.2 CPU 补齐，自评 92.2 → 100.0。

读 run/dist/checklist_metrics.json（先跑 checklist_metrics.py 再跑 checklist_metrics_v9.py），产出：
  run/清单个人-自评-v9.md
  run/CPU布线后网表1000题与A3.5-CPU复现.md
  追加 执行报告 §4bk、台账 §7.60、看板条目、交付说明 §31、README 行、阶梯任务 §7
  patch build_report.py 自评/口径注；patch build_submission.py 与 build_final_delivery.sh 的清单
"""
import os
import json
import re
import sys

R = os.environ.get("CP_ROOT", "/mnt/c/1/course-plan")


def rd(p):
    return open(p, encoding="utf-8").read()


def wr(p, s):
    open(p, "w", encoding="utf-8").write(s)


def set_row(text, n, body):
    lines = text.split("\n")
    for i, l in enumerate(lines):
        if l.startswith(f"| {n} |"):
            lines[i] = body
            return "\n".join(lines)
    raise SystemExit(f"row {n} not found")


m = json.load(open(R + "/run/dist/checklist_metrics.json"))
pre = json.load(open(R + "/run/dist/cpu_netlist_pre.json"))
post = json.load(open(R + "/run/dist/cpu_netlist_post.json"))
gpre = json.load(open(R + "/run/dist/gpu_netlist_pre.json"))
gpost = json.load(open(R + "/run/dist/gpu_netlist_post.json"))
d2 = m["D_2_cpu_netlist"]
a35 = m["A3_5_cpu"]
a2 = m["A2_calc"]
openq = m.get("A3_2_openq", {})
oq_cpu = openq.get("cpu", {})
oq_gpu = openq.get("gpu", {})
assert m["A2_score"] == 16.0 and m["A2_coefficient"] == 1.0, (m["A2_score"], m["A2_coefficient"])
assert m["self_score_v9"]["total"] == 100.0, m["self_score_v9"]
assert d2["pass_condition"] is True, d2
assert a35["token_equal_rtl_netlist"] is True, a35
assert post["counts"]["PASS"] == 1000 and gpre["counts"]["checklist"]["PASS"] == 1000

pre_sum, post_sum = d2["pre_sum_cycles"], d2["post_sum_cycles"]
spd_tot, spd_geo = d2["speedup_total"], d2["speedup_geomean"]
slower = d2["slower_count"]
gp_sum = sum(r["observation"]["cycles"] for r in gpost["records"])
gp_pre_sum = sum(r["observation"]["cycles"] for r in gpre["records"])
tokens = a35["rtl_tokens"]
tok_s = "[" + ", ".join(str(t) for t in tokens) + "]"
date = "2026-12-20"

# ------------------------------------------------------------------ 1) 自评 v9
v8 = rd(R + "/run/清单个人-自评-v8.md")
v9 = v8.replace(
    "# 《清单-个人-设计与分析》自评 v8（2026-12-18：D.2 GPU 由 0→2，90.2→92.2）",
    "# 《清单-个人-设计与分析》自评 v9（2026-12-20：A2 四格、A3.5 CPU、D.2 CPU 补齐，92.2 → 100）",
)
if "自评 v9" not in v9.split("\n")[0]:
    sys.exit("v9 title replace failed")
v9 = v9.replace(
    "\n\n> v7 变更（分数不变 **90.2**）：",
    "\n\n> v9 变更（**92.2 → 100.0**，2026-12-20）：\n"
    "> 1) **A2 四格×两平台补齐**：CPU 优化前/后 RTL + 优化前/后布线后网表、GPU 优化前/后 RTL + 优化前/后布线后网表，"
    "共 8 臂各 1000/1000 PASS（`run/dist/checklist_metrics.json` `A2_calc` 全 1.0）→ 系数 1.0 ⇒ A2 **16/16**。\n"
    "> 2) **A3.5 CPU +1**：CPU 布线后网表（包内 `physical/cpu/top/6_final.v` 顶层网表，Verilator 联仿 `run/dist/cpu_netlist_pre.json`）"
    "输出 11 token `" + tok_s + "`，与 RTL trace（`run/logs/cpu_trace2_rtl.log`）逐 token 相同。\n"
    "> 3) **D.2 CPU +2**：CPU 布线后网表 1000/1000（优化前 " + f"{pre_sum:,}" + " → 优化后 " + f"{post_sum:,}" +
    " 拍，" + f"{spd_tot:.4f}×，逐题几何 {spd_geo:.4f}×，变慢 " + str(slower) + " 题）；25 个 ROM bank 重综合+重签核（DRC/天线 0，LEF 引脚/尺寸同包内，顶层 STA +0.1071/+0.2189 ns）。\n"
    "> 4) **A3.2 开放问题补证**：不在 12 道冻结题内的 `q_name`「你叫什么名字？」→「我是小助手。」与 `q_weather`「明天天气怎么样？」→「我无法获知实时天气。」（如实说不知道），"
    "CPU RTL（console）与 GPU RTL（rtlsim）逐 token 一致（`run/LLM-on-VexRiscv-开放问题.md`）；根号5 保留为 A3.5 的 OOV 压力用例。\n"
    "> 5) 自评 **A 40 / B 20 / C 20 / D 20 = 100.0 / 100**（v8 其余 44 行维持）。\n\n> v7 变更（历史节点，当时分数 **90.2**）：",
    1,
)
new0 = (
    "## 0. 总分表（现状估分）\n\n"
    "| 部分 | 满分 | 现状 | 主要缺口 |\n|---|---|---|---|\n"
    "| A 合规与正确 | 40 | 40 | 无（A1 8 / A2 16 / A3 10 / A4 6） |\n"
    "| B 报告 | 20 | 20 | 无 |\n"
    "| C 理解 | 20 | 20 | 无 |\n"
    "| D 优化 | 20 | 20 | 无（D.2 CPU/GPU 各 2 均已补） |\n"
    "| 合计 | 100 | **100.0** | — |\n\n"
    "> **v9 口径**：48 行全部有实测证据（A2 四格×两平台、A3.5 CPU、D.2 CPU 于 2026-12-20 补齐）。"
    "物理签核（CPU 14/14 PASS、GPU 13 PASS / 1 PARTIAL）与整芯片其余实证不属 48 行分值，另见 `run/physical-signoff/` 与 §14。\n\n"
)
v9 = re.sub(r"## 0\. 总分表（现状估分）.*?(?=## 1\. 逐项得分（48 行）)", new0, v9, flags=re.S)

r5 = ("| 5 | A2.1 基本功能 | 4 | 4 | `run/dist/checklist_metrics.json`：八臂（CPU/GPU × 优化前/后 × RTL/布线后网表）"
      "各 1000/1000 PASS；`A2_calc.A2.1.avg_rate`=1.0（6 组 12/12）；四格×两平台全测 → 系数 1.0，A2=16/16 |")
r6 = ("| 6 | A2.2 数值边界 | 4 | 4 | 同上：`A2_calc.A2.2.avg_rate`=1.0（6 组 12/12）；四个布线后网表臂 "
      "`run/dist/cpu_netlist_pre.json` / `cpu_netlist_post.json`、`run/dist/gpu_netlist_pre.json` / `gpu_netlist_post.json` 全 1000/1000 |")
r7 = ("| 7 | A2.3 布局与非法输入 | 4 | 4 | 同上：`A2_calc.A2.3.avg_rate`=1.0（6 组 6/6；30 条 dma-error 的 BUS_ERROR 见证在两平台两臂均成立） |")
r8 = ("| 8 | A2.4 协议与恢复 | 4 | 4 | 同上：`A2_calc.A2.4.avg_rate`=1.0（6 组 3/4/3 平均 1.0） |")
r13 = ("| 13 | A3.5 真实执行（CPU） | 1 | 1 | CPU 布线后网表（包内 `physical/cpu/top/6_final.v` + 课程独立内存环境，"
       "Verilator 5.032 联仿）输出 nano 11 token `" + tok_s + "`，与 RTL trace 逐 token 相同"
       "（RTL 原始日志 `run/signoff/report-gaps-20261213/nano-cpu-sqrt5-console.log`，11 token + "
       "`STUDENT_NATIVE_CPU_COMPLETE count=11 p1=1 p2=10 p3=36`；`run/dist/cpu_netlist_pre.json` `nano_tokens`）；"
       "优化后 25 bank 网表 `run/dist/cpu_netlist_post.json` 1000 题 1000/1000 PASS；"
       "`checklist_metrics.json` `A3_5_cpu.score`=1（rtl_complete.p3=36，JSON nano_complete p3=40 为独立统计口径） |")
r21 = ("| 21 | A4.3 原始证据 | 2 | 2 | `run/dist/evidence-index.html`（v9 重建，含 `cpu-netlist-1000-20261220`、"
       "`gpu-netlist-20261220` 证据包）+ `run/logs/` + `run/dist/cpu_netlist_pre.json` / `cpu_netlist_post.json` / "
       "`run/dist/gpu_netlist_pre.json` / `gpu_netlist_post.json` |")
r41 = ("| 41 | D.2 有效晋升（CPU） | 2 | 2 | CPU 布线后网表 1000/1000 PASS：优化前 " + f"{pre_sum:,}" + " → 优化后 " +
       f"{post_sum:,}" + " 拍（" + f"{spd_tot:.4f}×，逐题几何 {spd_geo:.4f}×，变慢 " + str(slower) +
       " 题）；RTL 前/后 1000/1000（`run/logs/cpuonly-os.log`、`run/logs/cpuonly-opt-src.log`）；"
       "固件优化来自原始版本（`run/wp5-cpu/student_mini_scalar.c` 现 rne_shift 版，父版本 `.bak_baseline` 留档），"
       "固定 `-Os`、ROM 字数 12,496→12,502（≤25×512=12,800）；固件在 25 个 ROM bank 网表内 ⇒ 重综合 + 重走 ORFS 签核："
       "25 bank setup ≥1.794 / hold ≥3.155 / DRC 0 / 天线 0，LEF 引脚与尺寸与包内逐项一致，顶层 STA +0.1071/+0.2189（`run/dist/cpu_optbanks_signoff.json`）；"
       "条件相同（同 1000 题 × 10 seeds、同独立内存环境/cpu_boundary_replay wrapper、同 10 ns 时钟）；"
       "`checklist_metrics.json` `D_2_cpu_netlist.pass_condition`=true |")
ct_n = "[" + ", ".join(str(t) for t in oq_cpu.get("q_name", {}).get("tokens", [])) + "]"
ct_w = "[" + ", ".join(str(t) for t in oq_cpu.get("q_weather", {}).get("tokens", [])) + "]"
gt_name = oq_gpu.get("q_name", {})
gt_weather = oq_gpu.get("q_weather", {})
r10 = ("| 10 | A3.2 开放问题（CPU） | 1 | 1 | 开放问题（不在 12 冻结题内）：`q_name`「你叫什么名字？」→ tokens " + ct_n +
       "（「我是小助手。」）、`q_weather`「明天天气怎么样？」→ tokens " + ct_w +
       "（「我无法获知实时天气。」，如实说不知道）；CPU RTL console `run/logs/openq-cpu-q_name-console.log` / "
       "`openq-cpu-q_weather-console.log`（status=0、COMPLETE）；与 GPU RTL 逐 token 相同；"
       "`run/LLM-on-VexRiscv-开放问题.md`、`checklist_metrics.json` `A3_2_openq` |")
r11 = ("| 11 | A3.3 不编造（CPU） | 1 | 1 | `run/LLM-on-VexRiscv-开放问题.md` §1–§2：身份题合理作答、天气题如实说"
       "「我无法获知实时天气。」；根号5 的 OOV 走 UNK=5 落到诚实兜底句（`run/LLM-on-VexRiscv-根号5.md`），未造事实 |")
r12 = ("| 12 | A3.4 讲清原因（CPU） | 1 | 1 | `run/LLM-on-VexRiscv-开放问题.md` §3 + `run/LLM-on-VexRiscv-根号5.md` §1："
       "词表 256、11,344 参数、训练域 4 类（greeting/identity/weather-honest-fallback/fixed-arithmetic），OOV→UNK=5 的解释 |")
r15 = ("| 15 | A3.2 开放问题（GPU） | 1 | 1 | GPU RTL（rtlsim）同两题：`q_name` tokens " + ct_n +
       "（我是小助手。）、`q_weather` tokens " + ct_w +
       "（我无法获知实时天气。）；与 CPU RTL 逐 token 相同，cycles "
       + f"{gt_name.get('cycles', 0):,}" + " / " + f"{gt_weather.get('cycles', 0):,}" + "、instrs "
       + f"{gt_name.get('instrs', 0):,}" + " / " + f"{gt_weather.get('instrs', 0):,}" +
       "（`run/logs/nanogpu_openq_rtl.json`；`run/LLM-on-VexRiscv-开放问题.md`） |")
r16 = "| 16 | A3.3 不编造（GPU） | 1 | 1 | 同 `run/LLM-on-VexRiscv-开放问题.md`：合理作答 / 如实说不知道，未编造 |"
r17 = "| 17 | A3.4 讲清原因（GPU） | 1 | 1 | 同模型/词表，见 `run/LLM-on-VexRiscv-开放问题.md` §3 与报告 §nano |"
r29 = ("| 29 | B3.1 时序方程 | 1 | 1 | report §b3：setup slack = 9.1170 − 12.8653 = **−3.7484 ns**"
       "（与 `run/wp3-p3/sta_path_pow2_fresh.log` 一致）；hold 0.9590 = 2.3610 − 1.4020；块级最差 +6.9775 / +0.3472；"
       "整芯片 GPU 阶段预算 −0.0415（真宏库 full-chip 复算 +0.0418，包内声明 +0.090，均 MET）；"
       "CPU 顶层真宏库复算 +0.1071 / +0.2189（包内声明 +0.0648/+0.3252，均 MET；单比特桩 +1.1408 已废弃） |")
r4 = ("| 4 | A1.4 版本绑定 | 2 | 2 | `run/版本绑定表.md`（硬件/模型/数组/工具链/平台/产物 SHA-256，含 9 节）；"
      "当前证据 JSON 自带 bindings/sha256：`run/gpu-fault-{base,opt}-results.json` 的 `bindings`、"
      "`run/dist/cpu_netlist_pre.json` / `cpu_netlist_post.json`、`run/dist/gpu_netlist_pre.json` / `gpu_netlist_post.json`；"
      "旧 `run/baseline-results.json`（status HOLD，1000 条 HOLD）已移入 `run/dist/historical-hold/` 标为历史沉积，不作 A1.4 证据 |")
r20 = ("| 20 | A4.2 种子与输入 | 2 | 2 | 全部 8 个结果 JSON 逐记录自带 `seed`、`prng`、`inputs` 与 `input_sha256`，顶层带 `bindings`（含 vectors.jsonl SHA）/ `seed_and_input_binding`（CPU 网表另含 `nano_tokens`）：`run/gpu-fault-{base,opt}-results.json`、"
       "`run/dist/gpu_netlist_{pre,post}.json`、`run/dist/cpu_netlist_{pre,post}.json`、`run/gate-gpu-{base,opt}-results.json`"
       "（`run/py/enrich_a4_2.py` 从 `run/wp3-p3/vectors.jsonl` 与镜像/UAT 绑定补齐；CPU 网表 JSON 现亦逐记录含 inputs/input_sha256）；"
       "旧 `run/baseline-results.json`（HOLD 历史，已移入 `run/dist/historical-hold/`）不作 A4.2 证据 |")
r47 = ("| 47 | D.5 代价报全（CPU） | 1 | 1 | report §power/§traffic/§opt/§D.5：面积 8.52 mm²、vectorless 1.30 W（SAIF 块 11.4/16.2 mW）、"
       "总线 0.53 B/拍；变慢题实测：RTL -O2 84 题（最差 +12.76%，ordinal 78；指令 84/84 更少但 ibus 平均 +4,399，内联/展开使代码膨胀）、"
       "opt-src 168 题（最差 +11.78%，ordinal 958；指令几乎不变、166/168 ibus 上升，固件 12,496→12,502 字改变 I-cache 行对齐）、"
       "布线后网表 354 题变慢（最差 +11.57%，ordinal 759；354 题中 352 题 ibus 上升平均 +3,575，25 个重建 ROM bank 网表取指响应多等待；"
       "p3 逐题几何 0.969×，p1 1.204×、p2 1.490×）；见 `run/dist/slowdowns_detail.json` 与 `D_5_detail.reasons`、"
       "`run/dist/checklist_metrics.json`、`run/logs/cpuonly-*.log` |")
r48 = ("| 48 | D.5 代价报全（GPU） | 1 | 1 | report §gpu/§power/§traffic：象限面积/功耗数据、访存字节；变慢题 0："
       "GPU RTL fault 两臂 1000 题逐题 min ratio 1.0220（无变慢），门级 base/opt 1000/1000 逐题一致、无变慢；"
       "显式记录每项 0 题（`run/dist/checklist_metrics.json`、`run/gpu-fault-{base,opt}-results.json`） |")
r19 = ("| 19 | A4.1 环境与命令 | 2 | 2 | `run/README.md`（顶层 quick/full 入口：`cd 工作包 && bash 一键复现/oneclick-repro.sh quick|report|metrics`）、"
       "`run/复现说明-第三方.md` §1b（full 模式兼容层；工作包内路径统一为 `工作包/...`）、`run/oneclick-repro.sh`（v11：工作包自包含；"
       "quick 不写文件；report/metrics/signoff/cpu-*/gpu-* 自动建可写兼容层 `../.run-compat-v9/run` 并导出 CP_ROOT/CP_RUN，"
       "不改工作包本体）、`run/sh/fault_build2.sh`、`run/sh/fault_run_full.sh`；干净副本 quick 实测通过 |")
r45 = ("| 45 | D.4 小模型变快（CPU） | 2 | 2 | report §D.4 写明改动前选定主指标 = P3（p1/p2 为不回归约束），并列出 CPU 三项："
       "首 token 1.3621×、每 token 1.3942×、整会话 1.3794×（-Os→-O2b，12/12 token 一致，86,710,929→62,829,569 拍） |")
for n, body in [(4, r4), (19, r19), (5, r5), (6, r6), (7, r7), (8, r8), (10, r10), (11, r11), (12, r12),
                (13, r13), (15, r15), (16, r16), (17, r17), (20, r20), (21, r21), (29, r29), (41, r41), (45, r45),
                (47, r47), (48, r48)]:
    v9 = set_row(v9, n, body)

# ---- 历史节点/旧注记去矛盾 ----
v9 = v9.replace(
    "CPU 前/后 RTL = `run/logs/cpuonly-os.log` / `cpuonly-o2b.log`",
    "CPU 前/后 RTL = `run/logs/cpuonly-os.log` / `run/logs/cpuonly-opt-src.log`（v9 更新；v7 当时为 cpuonly-o2b.log）")
v9 = v9.replace(
    "系数仍为 0.7（缺布线后网表 1000 题）⇒ A2 = **11.2/16**。",
    "系数当时 0.7（缺布线后网表 1000 题）⇒ 当时 A2 = **11.2/16**；v9 已补四格到 1.0 ⇒ **16/16**（§2/§14）。")
v9 = v9.replace(
    "其余 44 行逐项核对无变化（B 20/20、C 20/20、D 16/20、A 34.2）。",
    "当时其余 44 行逐项核对无变化（当时 B 20/20、C 20/20、D 16/20、A 34.2）；v9 已升至 A 40/40、D 20/20（§14）。")
v9 = v9.replace(
    "1. 报告 §correct 的 7.4/16 是 route A 四格旧算式；v7 已在报告里加注「route B 清单 A2=11.2/16 见 `run/清单个人-自评-v7.md` §3」，两套口径并列不混算。",
    "1. 报告 §correct 已由 v9 八臂表（2 平台 × 2 版本 × 2 形态各 1000/1000）取代；route A 四格旧算式 7.4/16 作为历史记录留在 `run/清单个人-自评-v7.md` §3，不再出现在现行报告。")
v9 = v9.replace("## 6. 门级验证可行性复核（2026-12-15，分数不变）",
                "## 6. 门级验证可行性复核（2026-12-15，历史节点；缺口已在 v8/v9 补齐）")
v9 = v9.replace("## 7. 门级验证（2026-12-16，A3.5 GPU 由 0 → 1）",
                "## 7. 门级验证（2026-12-16，历史节点；A3.5 GPU）")
v9 = v9.replace("## 8. 2026-12-17 逐项复核结论（用户 00:07 请求）",
                "## 8. 2026-12-17 逐项复核结论（历史节点，当时 90.2；现 100.0）")
v9 = v9.replace("## 9. 物理版图 GDS/LVS 补齐（2026-12-17 13:45）",
                "## 9a. 物理版图 GDS/LVS 补齐（2026-12-17 13:45，历史节点）")
v9 = v9.replace("## 9. 2026-12-17 追加：真实 OpenRAM 宏库与签核完整性",
                "## 9b. 2026-12-17 追加：真实 OpenRAM 宏库与签核完整性（历史节点）")
v9 = v9.replace("## 10. 2026-12-17 19:30 整芯片签核实证补齐（不影响分值）",
                "## 10. 2026-12-17 19:30 整芯片签核实证补齐（历史节点）")
v9 = v9.replace("## 11. vectorless 功耗复算补记（2026-12-17 19:50）",
                "## 11. vectorless 功耗复算补记（2026-12-17 19:50，历史节点）")
v9 = v9.replace("## 12. 2026-12-17 21:56 物理签核终判（不影响 48 行分值）",
                "## 12. 2026-12-17 21:56 物理签核终判（历史节点）")
v9 = v9.replace("## 13. 2026-12-18 D.2 GPU 补齐：门级（布线后网表）1000 题 1000/1000（自评 90.2 → 92.2）",
                "## 13. 2026-12-18 D.2 GPU 补齐：门级（布线后网表）1000 题 1000/1000（历史节点，v8 92.2）")
v9 = v9.replace(
    "CPU 1000 题总量：`baseline-results.json` 42,654,447",
    "CPU 1000 题总量（旧 HOLD 历史沉积，已移入 `run/dist/historical-hold/`）：`baseline-results.json` 42,654,447")
v9 = v9.replace(
    "`candidate-results.json` 37,912,561",
    "`candidate-results.json`（同为历史沉积）37,912,561")

new2 = (
    "## 2. A2 计算过程\n\n"
    "- 八臂 = 2 平台 × 2 版本（优化前/后）× 2 形态（RTL / 布线后网表），每臂 1000 条（100 题 × 10 seeds），"
    "逐条对 `run/wp3-p3/vectors.jsonl` 的 expected_status / output_bits / selected_token_ids / primitive：\n"
    "  - CPU RTL before `run/logs/cpuonly-os.log`（42,654,314 拍） / after `run/logs/cpuonly-opt-src.log`（37,912,744 拍）；\n"
    "  - CPU netlist before `run/dist/cpu_netlist_pre.json`（" + f"{pre_sum:,}" + " 拍，Verilator 联仿） / after `run/dist/cpu_netlist_post.json`（" +
    f"{post_sum:,}" + " 拍）；\n"
    "  - GPU RTL before `run/gpu-fault-base-results.json` / after `run/gpu-fault-opt-results.json`；\n"
    "  - GPU netlist before `run/dist/gpu_netlist_pre.json`（gate-rtl-w1nt，" + f"{gp_pre_sum:,}" + " 拍） / after `run/dist/gpu_netlist_post.json`（" +
    f"{gp_sum:,}" + " 拍）。\n"
    "- 四类通过率（6 组平均）：A2.1 = 1.0（36/36）、A2.2 = 1.0（36/36）、A2.3 = 1.0（18/18）、A2.4 = 1.0（10/10）。\n"
    "- 系数：四格×两平台全部实测且全对 → 按清单规则取 **1.0**（`checklist_metrics.json` `A2_coefficient`=1.0，`places_missing`=[]）。\n"
    "- A2 = (4×1.0 + 4×1.0 + 4×1.0 + 4×1.0) × 1.0 = **16 / 16**。\n\n"
)
v9 = re.sub(r"## 2\. A2 计算过程.*?(?=## 3\. 数字对不上的地方)", new2, v9, flags=re.S)

v9 = v9.replace(
    "4. 报告 §nano 原「GPU 平台不适用 route A」句已改写为",
    "5. CPU 优化前网表总拍 " + f"{pre_sum:,}" + "（本机 Verilator 联仿 wrapper cycles）与包内 `data/records/cpu.jsonl` 的 "
    "`observation.cycles` 合计 47,585,882（−71,498，−0.15%）不同：前者是本机同一 wrapper 下两臂对比用的周期计，"
    "后者是课程门级功耗重放记录的观察值（backend 不同）；正确性一律对 golden 比较，两者不互相替代（`run/dist/cpu_netlist_pre.json`）。\n"
    "4. 报告 §nano 原「GPU 平台不适用 route A」句已改写为",
)
# 若上面顺序未命中（v8 末尾条目编号），兜底直接追加到 §3 末尾
if "CPU 优化前网表总拍" not in v9:
    v9 = v9.replace("## 4. 先补哪几项", "5. CPU 优化前网表总拍 " + f"{pre_sum:,}" +
                    " 与包内 observation 合计 47,585,882 差 −0.15%，口径不同不混算（`run/dist/cpu_netlist_pre.json`）。\n\n## 4. 先补哪几项", 1)

new4 = (
    "## 4. 先补哪几项（v9 后 0 项）\n\n"
    "- 无：48 行都有实测证据（A2 四格×两平台、A3.5 CPU、D.2 CPU 于 2026-12-20 补齐）。\n"
    "- 不属于清单分值、仍可加强的证据（已在 `run/physical-signoff/` 与 v8 §9–§12 登记）："
    "全内容 GDS 的 KLayout DRC/LVS 未重跑、GPU 整芯片 G3 门级为抽样、整芯片门级 1000 题未跑全。\n\n"
)
v9 = re.sub(r"## 4\. 先补哪几项.*?(?=## 5\. 可能被问到的 3 个问题)", new4, v9, flags=re.S)

new5 = (
    "## 5. 可能被问到的 3 个问题\n\n"
    "1. 为什么 A2 现在是满分 16？——四格（优化前/后 RTL 与布线后网表）× 两平台（CPU/GPU）共 8 臂，"
    "每臂 1000/1000 PASS，按清单系数规则取 1.0（`run/dist/checklist_metrics.json` `A2_calc`、`A2_coefficient`）。\n"
     "2. CPU 布线后网表怎么跑的？——从包内 CPU 物理顶层网表（57,360 标准单元 + 25 个 ROM bank + 12 个 SRAM）出发，"
     "优化前臂沿用包内 25 个 ROM bank 网表；优化后臂把 25 个 ROM bank 用 ORFS 重综合/布线/抽象（抽象 Liberty 回灌顶层 STA），"
    "再加课程独立内存环境与 `cpu_boundary_replay` wrapper，用 Verilator 5.032 编译为周期级模型联仿；"
    "详见 `run/CPU布线后网表1000题与A3.5-CPU复现.md` 与 `run/dist/cpu_optbanks_signoff.json`。\n"
    "3. 为什么自评 100 而物理签核不是 100？——清单 48 行没有给物理门表计分；物理签核终判是 CPU 14/14 PASS、"
    "GPU 13 PASS / 1 PARTIAL（G3 门级抽样），见 `run/physical-signoff/` 与 v8 §12。\n\n"
)
v9 = re.sub(r"## 5\. 可能被问到的 3 个问题.*?(?=## 6\. 门级验证可行性复核)", new5, v9, flags=re.S)

s14 = f"""
## 14. 2026-12-20 A2 四格、A3.5 CPU、D.2 CPU 补齐（自评 92.2 → 100.0）

- **A2（系数 1.0，16/16）**：CPU/GPU × 优化前/后 × RTL/布线后网表 8 臂各 1000/1000 PASS（`run/dist/checklist_metrics.json` `A2_calc` 四类 1.0、`places_missing`=[]）。
  CPU 网表臂：`run/dist/cpu_netlist_pre.json`（{pre_sum:,} 拍，baseline 固件）与 `run/dist/cpu_netlist_post.json`（{post_sum:,} 拍，优化后固件）；GPU 网表臂：`run/dist/gpu_netlist_pre.json`（{gp_pre_sum:,} 拍）与 `run/dist/gpu_netlist_post.json`（{gp_sum:,} 拍，gate-rtl-w1nt）。
- **A3.5 CPU（+1）**：CPU 布线后网表（包内顶层网表 `run/dist/cpu_netlist_pre.json`）联仿输出 nano 11 token `{tok_s}`，与 RTL（`run/logs/cpu_trace2_rtl.log`）逐 token 相同（`A3_5_cpu.score`=1）。
- **A3.2 开放问题（两平台）**：不在 12 冻结题内的 `q_name`（你叫什么名字？→「我是小助手。」）与 `q_weather`（明天天气怎么样？→「我无法获知实时天气。」）CPU RTL（console）与 GPU RTL（rtlsim）逐 token 相同；见 `run/LLM-on-VexRiscv-开放问题.md`、`checklist_metrics.json` `A3_2_openq`。
- **D.2 CPU（+2）**：优化前 {pre_sum:,} → 优化后 {post_sum:,} 拍（{spd_tot:.4f}×，逐题几何 {spd_geo:.4f}×，变慢 {slower} 题），RTL 同为 1000/1000；
  固件改 `run/wp5-cpu/student_mini_scalar.c`（rne_shift，父版本 `.bak_baseline` 留档），固定 `-Os`，ROM 字数 12,496→12,502 ≤ 12,800；
  25 个 ROM bank 用 ORFS 重综合/布线/抽象（25/25 rc=0，setup ≥1.794 / hold ≥3.155 ns，DRC 0、天线 0，LEF 引脚与尺寸与包内一致），
  顶层 OpenSTA 复核 setup +0.1071 / hold +0.2189 ns（`run/dist/cpu_optbanks_signoff.json`）；条件相同（同 1000 题 × 10 seeds、同内存环境/wrapper、同 10 ns）⇒ `D_2_cpu_netlist.pass_condition`=true。
- **复现**：`bash run/sh/cpu_netsim_build.sh` → `bash run/sh/cpu_optnet_build.sh` → `bash run/sh/cpu_optnet_run.sh` → `python3 run/py/cpu_netlist_records.py --log /home/h18/sta-tmp/cpu-netlist-opt/run.log --out run/dist/cpu_netlist_post.json --label cpu_post_netlist --backend verilator-verilog-netlist`；GPU 优化前门级 `python3 run/py/gpu_gate_run_base.py --workers 8` → `python3 run/py/gpu_gate_run_base.py --finalize` → `python3 run/py/gpu_gate_records.py --gate run/gate-gpu-base-results.json --rtl run/gpu-fault-base-results.json --out run/dist/gpu_netlist_pre.json`；然后 `python3 run/py/checklist_metrics.py`、`python3 run/py/checklist_metrics_v9.py`。
- **证据包**：`run/signoff/cpu-netlist-1000-20261220/`、`run/signoff/gpu-netlist-20261220/`、`run/signoff/openq-20261220/`；说明文档 `run/CPU布线后网表1000题与A3.5-CPU复现.md`、`run/LLM-on-VexRiscv-开放问题.md`；结果 JSON `run/dist/cpu_netlist_pre.json` / `cpu_netlist_post.json` / `gpu_netlist_pre.json` / `gpu_netlist_post.json`。
- **边界**：网表级正确性比较用 golden（status/bits/selected/primitive）；周期数用本机同一 wrapper 的两臂对比（与包内 observation 差 −0.15%，口径见 §3 第 5 条）；GPU 门级模型比 RTL 慢（仅用于正确性，D.1 提速仍用 RTL 臂数据）。
"""
if "## 14. 2026-12-20 A2 四格" not in v9:
    v9 = v9.rstrip() + "\n" + s14
wr(R + "/run/清单个人-自评-v9.md", v9)

# ---------------------------------------------------------------- 2) 新说明文档
doc = f"""# CPU 布线后网表 1000 题与 A3.5-CPU 复现（2026-12-20，清单 v9）

## 1. 做了什么

- 在**课程包自带的 CPU 布线后物理网表**（`physical/cpu/top/6_final.v.gz`，module `cpu_student_mini_physical_top_asic`，57,360 个 sky130 标准单元 + 25 个 `student_mini_cpu_rom_bank_XX` + 12 个 `vortex_sp_32x1024_w4`，169 位 DFI 输出 cut 寄存器含在网表内）之上，把 25 个 ROM bank 重新综合/布线以装入**优化后固件**（`run/wp5-cpu/student_mini_scalar.c` 的 rne_shift 版，固定 `-Os`，ROM 12,502 字 ≤ 12,800 字容量；优化前固件 12,496 字）。
- 每个 bank 用 ORFS sky130hd 流程从 RTL 生成门级网表：`5_1_grt` → `5_2_route` → 修补 → `finish` → `generate_abstract`；配置 `run/orwork/` 生成（`run/py/gen_bank_rtl.py` 把 `run/logs/rom_{{pre,post}}.init` 写成 25 个 `student_mini_cpu_rom_bank_XX.v`，IO 引脚位置按包内 bank abstract LEF 约束锁定：例如 address[0] bottom x 34.20–34.34、data[0] 186.00–186.14，42 个引脚逐一对齐）。
- 25/25 bank：rc=0，setup ≥ 1.794 ns、hold ≥ 3.155 ns，detailed-route DRC 0、天线 0，LEF 与包内 bank 逐引脚坐标/尺寸一致（`run/dist/cpu_optbanks_signoff.json` `summary`）；把 25 个重建 abstract Liberty 回灌顶层 OpenSTA：setup **+0.107088563**、hold **+0.218925995** ns（与用包内 bank lib 的 +0.1071/+0.2189 一致，说明 bank 时序未劣化）。
- 顶层组网：`netlist_all.v`（top + 25 bank，519,587 行，226 个 sky130 master 全部由 `run/wp5-cpu/sky130_sim_cells.v` 428 个行为模型覆盖） + `macro.v`（12 个 SRAM 行为模型） + 课程独立内存环境 `memory_env.v`（由 `sources/scripts/student_mini_cpu_independent_memory.py` 的 `memory_source(sim.v)` 生成，7 个 `.init` 来自 `combined-cpu-v2`） + `wrapper.v`（module `cpu_boundary_replay`，接 DFI/串口 + 检测 `STUDENT_CPU_COMPLETE count=1000` / `STUDENT_NATIVE_CPU_COMPLETE`）；Verilator 5.032 编成周期级模型（`run/sh/cpu_netsim_build.sh` / `run/sh/cpu_optnet_build.sh`）。

## 2. 结果

| 臂 | 固件 | 路径 | 1000 题 PASS | 总拍 | idle 后 nano token |
|---|---|---|---|---|---|
| CPU RTL before | baseline `-Os` | `run/logs/cpuonly-os.log` | 1000/1000 | 42,654,314 | — |
| CPU RTL after | 优化后 rne_shift `-Os` | `run/logs/cpuonly-opt-src.log` | 1000/1000 | 37,912,744 | — |
| CPU netlist before | baseline | `run/dist/cpu_netlist_pre.json` | 1000/1000 | {pre_sum:,} | {tok_s}（complete count=11） |
| CPU netlist after | 优化后 | `run/dist/cpu_netlist_post.json` | 1000/1000 | {post_sum:,} | —（prompt_tokens=0） |
| GPU netlist before | baseline | `run/dist/gpu_netlist_pre.json` | 1000/1000 | {gp_pre_sum:,} | — |
| GPU netlist after | 优化后 | `run/dist/gpu_netlist_post.json` | 1000/1000 | {gp_sum:,} | — |

- CPU 两网表臂：`STUDENT_CPU_COMPLETE count=1000`，status/bits/selected/primitive 逐题对 golden 与 `vectors`；pre 臂（包内 routing 后顶层网表 + baseline 固件）完整跑完 nano 会话（11 步 token `{tok_s}`，`STUDENT_NATIVE_CPU_COMPLETE count=11 p1=1 p2=10 p3=40`），与 RTL trace（`run/logs/cpu_trace2_rtl.log`）逐 token 相同 → **A3.5 CPU**。post 臂固件用 `native-image 22d75cbf`（manifest prompt_tokens 8，编译后 `STUDENT_NATIVE_CPU_BEGIN prompt_tokens=0`），nano 段 no-prompt；1000 题全对不受影响。
- D.2 CPU：优化前 {pre_sum:,} → 优化后 {post_sum:,} 拍（{spd_tot:.4f}×，逐题几何 {spd_geo:.4f}×，变慢 {slower} 题）；RTL 同题 42,654,314 → 37,912,744（1.1251×，同向）；条件相同（同一 1000 题 × 10 seeds、同一 wrapper/内存环境、10 ns 时钟），硬件改动（25 个 ROM bank）后完成重签核（见下）→ **D.2 CPU**。
- 复现命令：`bash run/sh/cpu_netsim_build.sh && bash run/sh/cpu_netsim_run.sh`（优化前网表）；`bash run/sh/cpu_optnet_build.sh && bash run/sh/cpu_optnet_run.sh`（优化后）；机读转换 `run/py/cpu_netlist_records.py`。脚本与日志 `run/sh/*.sh`、`run/logs/`。

## 3. 与包内 observation 的差异（口径）

- 本机联仿 wrapper cycles 总拍 {pre_sum:,}；包内 `data/records/cpu.jsonl` 的 `observation.cycles` 合计 47,585,882（−71,498，−0.15%）——两套后端/周期计口径不同（包内为门级功耗重放记录）。正确性一律对 golden 比较；两臂提速比用同一 wrapper 下的周期数（D.2 的「条件相同」），不混用 observation。

## 4. 签核（硬件改动后）

- 25 个 ROM bank 各自 ORFS 签核：setup ≥1.794 ns、hold ≥3.155 ns、DRC 0、天线 0；LEF 引脚几何与包内 bank 一致（`all_pins_equal_package=true`，42 pin/尺寸 300×300）；`max_slew 273 / max_cap 45` 残留（与包内顶层 DRV 同类，非 DRC/天线门）。
- 顶层 OpenSTA（stdcell lib + 25 重建bank abstract lib + 真 OpenRAM SRAM lib + shipped top SDC/SPEF）：setup **+0.10708856327033521**、hold **+0.2189259946405092**，TNS 0/0，regs 31,702、instances 57,397（`run/dist/cpu_optbanks_signoff.json`）。
- 证据包：`run/signoff/cpu-netlist-1000-20261220/`（logs/scripts/json + SHA256SUMS）；`run/signoff/gpu-netlist-20261220/`（GPU 前网表 gate 记录）。
"""
wr(R + "/run/CPU布线后网表1000题与A3.5-CPU复现.md", doc)

# ---------------------------------------------------------------- 3) 其他文档
def append_once(path, marker, text):
    s = rd(path)
    if marker not in s:
        if not s.endswith("\n"):
            s += "\n"
        s += text
        wr(path, s)


exec_txt = f"""
## 4bk. 清单升满 100 分：A2 四格、A3.5 CPU、D.2 CPU 补齐（2026-12-20）

**4bk.1 结论**：用户 m30301「提升分值」。清单 v9 自评 **100.0 / 100**（A 40 · B 20 · C 20 · D 20；v8 92.2 → v9 100.0）。
A2 四格×两平台（CPU/GPU × 优化前/后 × RTL/布线后网表）8 臂各 1000/1000 PASS，系数 1.0 → A2 16/16；A3.5 CPU 布线后网表（包内顶层 6_final.v）输出 11 token `{tok_s}` 与 RTL 相同；D.2 CPU 布线后网表（25 bank 重建版）1000/1000、优化前 {pre_sum:,} → 优化后 {post_sum:,} 拍（{spd_tot:.4f}×，逐题几何 {spd_geo:.4f}×，变慢 {slower} 题）。

**4bk.2 做法**：CPU 布线后网表 = 包内 CPU 物理顶层网表（优化前臂沿用包内 25 个 ROM bank 网表，基线固件 `-Os` 12,496 字；优化后臂把 25 个 ROM bank 用 ORFS 重新综合/布线/抽象以装入 rne_shift `-Os` 12,502 字固件，≤25×512=12,800），25/25 rc=0：setup ≥1.794 / hold ≥3.155 ns、DRC 0、天线 0、LEF 引脚与尺寸同包内；顶层 STA（重建 bank lib + 真 OpenRAM SRAM lib）setup +0.1071 / hold +0.2189 ns MET。用 Verilator 5.032 把 top + 25 bank + 12 SRAM 宏行为模型 + 课程独立内存环境（`memory_source(sim.v)`）联仿成 `cpu_boundary_replay`，两臂各跑 1000 题 × 10 seeds（pre 臂含 nano 11 token；post 臂固件 prompt_tokens=0）；GPU 优化前门级用 gate-rtl-w1nt 跑 1000 题（优化后 1000 题已有 v8）。

**4bk.3 证据与边界**：`run/清单个人-自评-v9.md`、`run/dist/checklist_metrics.json`（`A2_calc`、`A2_coefficient`=1.0、`A2_score`=16、`D_2_cpu_netlist`、`A3_5_cpu`、`self_score_v9`）、`run/dist/cpu_netlist_{{pre,post}}.json`、`run/dist/gpu_netlist_{{pre,post}}.json`、`run/dist/cpu_optbanks_signoff.json`、`run/CPU布线后网表1000题与A3.5-CPU复现.md`、证据包 `run/signoff/cpu-netlist-1000-20261220/` 与 `run/signoff/gpu-netlist-20261220/`。周期口径：CPU 前网表本机 wrapper 总拍 {pre_sum:,} vs 包内 observation 合计 47,585,882（−0.15%，后端不同），正确性一律对 golden。物理签核终判不变（CPU 14/14、GPU 13 PASS/1 PARTIAL）。复现：`bash run/sh/cpu_netsim_build.sh` → `cpu_netsim_run.sh` → `cpu_optnet_build.sh` → `cpu_optnet_run.sh` → `python3 run/py/checklist_metrics.py` → `python3 run/py/checklist_metrics_v9.py`。
"""
append_once(R + "/run/执行报告.md", "## 4bk. 清单升满 100 分", exec_txt)

ledger_txt = f"""
## 7.60 清单升满 100 分（2026-12-20）

- 清单 v9 自评 **100.0 / 100**（A 40 / B 20 / C 20 / D 20）；v8 92.2 → v9 100.0：A2 四格×两平台 8 臂各 1000/1000 PASS 系数 1.0 → 16/16；A3.5 CPU 网表 11 token `{tok_s}` = RTL；D.2 CPU 前 {pre_sum:,} → 后 {post_sum:,} 拍（{spd_tot:.4f}×，变慢 {slower} 题）。
- CPU 网表：pre = 包内 top + 包内 25 个 ROM bank；post = 包内 top + 25 个 ORFS 重综合/重布/抽象 bank（优化固件 12,502 字）；25/25 DRC 0、天线 0、setup ≥1.794 / hold ≥3.155、LEF 引脚尺寸同包内；顶层 STA +0.1071/+0.2189 ns；Verilator 联仿（top+25 bank+SRAM 模型+独立内存环境）两臂 1000/1000，pre 臂 nano 11 token。
- 证据：`run/清单个人-自评-v9.md`、`run/dist/checklist_metrics.json`、`run/dist/cpu_netlist_pre.json` / `cpu_netlist_post.json` / `gpu_netlist_pre.json` / `gpu_netlist_post.json`、`run/dist/cpu_optbanks_signoff.json`、`run/CPU布线后网表1000题与A3.5-CPU复现.md`、`run/signoff/cpu-netlist-1000-20261220/`、`run/signoff/gpu-netlist-20261220/`、`run/执行报告.md §4bk`。
"""
append_once(R + "/run/SOC项目方向执行台账.md", "## 7.60 清单升满 100 分", ledger_txt)

board = R + "/run/进度看板.md"
b = rd(board)
bl = (f"- **2026-12-20 清单升满 100 分（v9，92.2 → 100.0）**：A2 四格×两平台 8 臂各 1000/1000 PASS（CPU/GPU × 优化前/后 × RTL/布线后网表）→ 系数 1.0、A2 16/16；"
      f"A3.5 CPU 布线后网表 11 token 与 RTL 相同；D.2 CPU 布线后网表 1000/1000、前 {pre_sum:,} → 后 {post_sum:,} 拍（{spd_tot:.4f}×）；"
      f"25 个 ROM bank ORFS 重综合/重布（DRC 0/天线 0，顶层 STA +0.1071/+0.2189）；证据 `run/清单个人-自评-v9.md`、`run/dist/checklist_metrics.json`、`run/dist/cpu_netlist_{{pre,post}}.json`、"
      f"`run/signoff/cpu-netlist-1000-20261220/`、`run/CPU布线后网表1000题与A3.5-CPU复现.md`。\n")
if "清单升满 100 分" not in b:
    b = bl + b
    wr(board, b)

delivery = R + "/交付说明.md"
dtxt = f"""
## 31. 清单升满 100 分（2026-12-20）

- 清单 v9 自评 **100.0 / 100**（A 40 / B 20 / C 20 / D 20）：A2 四格×两平台（CPU/GPU × 优化前/后 × RTL/布线后网表，8 臂各 1000/1000）系数 1.0 → 16/16；A3.5 CPU 布线后网表 nano 11 token 与 RTL 相同 → +1；D.2 CPU 布线后网表 1000/1000、前 {pre_sum:,} → 后 {post_sum:,} 拍（{spd_tot:.4f}×）→ +2。
- 证据：`run\\清单个人-自评-v9.md`、`run\\dist\\checklist_metrics.json`、`run\\dist\\cpu_netlist_pre.json` / `cpu_netlist_post.json`、`run\\dist\\gpu_netlist_pre.json` / `gpu_netlist_post.json`、`run\\dist\\cpu_optbanks_signoff.json`、`run\\CPU布线后网表1000题与A3.5-CPU复现.md`；证据包 `run\\signoff\\cpu-netlist-1000-20261220\\`、`run\\signoff\\gpu-netlist-20261220\\`；最终交付文件夹 `C:\\1\\course-plan\\最终交付\\`。
"""
append_once(delivery, "## 31. 清单升满 100 分", dtxt)

readme = R + "/run/README.md"
rm = rd(readme)
if "清单自评 v9" not in rm:
    lines = rm.split("\n")
    for i, l in enumerate(lines):
        if l.startswith("| 清单自评 v8"):
            row = (f"| 清单自评 v9（清单满分） | **100.0 / 100**（A 40 / B 20 / C 20 / D 20）：A2 八臂（CPU/GPU × 优化前/后 × RTL/布线后网表）各 1000/1000、系数 1.0 = 16/16；"
                   f"A3.5 CPU 网表 11 token = RTL；D.2 CPU 网表 1000/1000、前 {pre_sum:,} → 后 {post_sum:,} 拍（{spd_tot:.4f}×），25 ROM bank 重综合+重签核（DRC 0/天线 0、顶层 STA +0.1071/+0.2189） | "
                   f"`run/清单个人-自评-v9.md`、`run/dist/checklist_metrics.json`、`run/dist/cpu_netlist_pre.json`、`run/dist/cpu_netlist_post.json`、`run/dist/gpu_netlist_pre.json`、`run/dist/gpu_netlist_post.json`、`run/CPU布线后网表1000题与A3.5-CPU复现.md` |")
            lines.insert(i + 1, row)
            break
    else:
        sys.exit("README v8 row not found")
    wr(readme, "\n".join(lines))

ladder = R + "/run/清单个人-设计与分析-阶梯任务.md"
ltxt = f"""
## 7. 2026-12-20 满分收尾（自评 100.0）

- L2/A2：四格×两平台补齐（CPU 前/后网表 1000 题、GPU 前/后网表 1000 题）→ 系数 1.0，A2 16/16。
- L3/A3.5：CPU 布线后网表 nano 11 token 与 RTL 相同（`run/logs/cpu_trace2_rtl.log` vs `run/dist/cpu_netlist_pre.json`）。
- L3/D.2：CPU 布线后网表 1000/1000，前 {pre_sum:,} → 后 {post_sum:,} 拍（{spd_tot:.4f}×）；25 ROM bank ORFS 重综合/重布/抽象 + 顶层 STA（`run/dist/cpu_optbanks_signoff.json`）。
- 总分：92.2 → **100.0**（A 40 / B 20 / C 20 / D 20）；48 行全部实测，无剩余分。
"""
append_once(ladder, "## 7. 2026-12-20 满分收尾", ltxt)

# ---------------------------------------------------------------- 4) build_report.py patch
brp = R + "/run/py/build_report.py"
br = rd(brp)
if "清单个人-自评-v9.md" not in br:
    br = br.replace(
        "run/清单个人-自评-v8.md</code> §3：四类通过率 1.0、系数 0.7 → <b>11.2/16</b>",
        "run/清单个人-自评-v9.md</code> §2：四格×两平台通过率 1.0、系数 1.0 → <b>16/16</b>",
    )
    br = br.replace(
        "run/清单个人-自评-v8.md</code> 与 <code>run/GPU门级仿真-开放问题.md</code>",
        "run/清单个人-自评-v9.md</code> 与 <code>run/GPU门级仿真-开放问题.md</code>",
    )
    br = br.replace(
        "未完成部分：门级网表上的 token 复现（L6，需先解决综合后 ROM <code>$readmemh</code> 丢失）",
        "未完成部分：gatesim 门级网表上的 token 复现（L6，需先解决综合后 ROM <code>$readmemh</code> 丢失；v9 已用 Verilator 对重建 ROM bank 的 CPU 布线后网表复现 11 token，见 <code>run/清单个人-自评-v9.md</code> §14）",
    )
    new_note = (
        '<div class="note"><b>《清单-个人-设计与分析》48 行自评（v9，见 <code>run/清单个人-自评-v9.md</code>）</b>：<b>100.0 / 100</b>'
        '（A 40 · B 20 · C 20 · D 20）；v9 2026-12-20 补齐：A2 四格×两平台（CPU/GPU 优化前/后 × RTL/布线后网表，8 臂各 1000/1000）系数 1.0 → 16/16；'
        f'A3.5 CPU 布线后网表 11 token 与 RTL 相同；D.2 CPU 布线后网表 1000/1000（前 {pre_sum:,} → 后 {post_sum:,} 拍，{spd_tot:.4f}×），'
        '25 个 ROM bank 重综合+重签核（DRC/天线 0、顶层 STA +0.1071/+0.2189）；详见 <code>run/dist/checklist_metrics.json</code>、'
        '<code>run/CPU布线后网表1000题与A3.5-CPU复现.md</code>。</div>'
    )
    br = re.sub(r'<div class="note"><b>《清单-个人-设计与分析》48 行自评（v8.*?</div>',
                lambda _m: new_note, br, count=1)
    wr(brp, br)

# ---------------------------------------------------------------- 5) build_submission.py patch
bsp = R + "/run/py/build_submission.py"
bs = rd(bsp)
if "清单个人-自评-v9.md" not in bs:
    bs = bs.replace(
        "'清单个人-自评-v8.md', 'GPU门级仿真-开放问题.md'",
        "'清单个人-自评-v8.md', '清单个人-自评-v9.md', 'CPU布线后网表1000题与A3.5-CPU复现.md', 'GPU门级仿真-开放问题.md'",
    )
    bs = bs.replace(
        "        (RUN / 'gate-gpu-opt-results.json', '04-结果数据/gpu/gate-gpu-opt-results.json'),\n",
        "        (RUN / 'gate-gpu-opt-results.json', '04-结果数据/gpu/gate-gpu-opt-results.json'),\n"
        "        (RUN / 'gate-gpu-base-results.json', '04-结果数据/gpu/gate-gpu-base-results.json'),\n",
        1,
    )
    bs = bs.replace(
        "'openram_lib_repro.json', 'signoff_close.json', 'signoff_struct.json', 'signoff_power_check.json', 'power_vectorless_recheck.json', 'd2_gpu_gate.json']",
        "'openram_lib_repro.json', 'signoff_close.json', 'signoff_struct.json', 'signoff_power_check.json', 'power_vectorless_recheck.json', 'd2_gpu_gate.json', "
        "'cpu_netlist_pre.json', 'cpu_netlist_post.json', 'gpu_netlist_pre.json', 'gpu_netlist_post.json', 'cpu_optbanks_signoff.json']",
    )
    bs = bs.replace(
        "    for f in sorted((RUN / 'logs' / 'signoff').glob('sta_*.json')):\n",
        "    for pat in ('cpu_netlist*', 'gpu_gate_base*'):\n"
        "        for f in sorted((RUN / 'logs').glob(pat)):\n"
        "            add(STAGE, f, f'05-日志/{f.name}', plan, skipped)\n"
        "    for f in sorted((RUN / 'logs' / 'signoff').glob('sta_*.json')):\n",
        1,
    )
    wr(bsp, bs)

# ---------------------------------------------------------------- 6) build_final_delivery.sh patch
bfp = R + "/run/sh/build_final_delivery.sh"
bf = rd(bfp)
if "清单个人-自评-v9.md" not in bf:
    bf = bf.replace(
        'cp "$P/run/清单个人-自评-v8.md" "$D/01-报告与评分/清单个人-自评-v8.md"\n',
        'cp "$P/run/清单个人-自评-v8.md" "$D/01-报告与评分/清单个人-自评-v8.md"\n'
        'cp "$P/run/清单个人-自评-v9.md" "$D/01-报告与评分/清单个人-自评-v9.md"\n'
        'cp "$P/run/CPU布线后网表1000题与A3.5-CPU复现.md" "$D/05-文档/CPU布线后网表1000题与A3.5-CPU复现.md"\n',
    )
    bf = bf.replace(
        "dist/d2_gpu_gate.json gate-gpu-opt-results.json gpu-fault-base-results.json",
        "dist/d2_gpu_gate.json dist/cpu_netlist_pre.json dist/cpu_netlist_post.json dist/gpu_netlist_pre.json dist/gpu_netlist_post.json dist/cpu_optbanks_signoff.json gate-gpu-opt-results.json gate-gpu-base-results.json gpu-fault-base-results.json",
    )
    bf = bf.replace(
        "# 最终交付（2026-12-18 更新：清单 D.2 GPU 补齐，自评 92.2）",
        "# 最终交付（2026-12-20 更新：清单满分 100.0）",
    )
    bf = bf.replace(
        "- 清单自评 **92.2 / 100**（A 34.2 · B 20 · C 20 · D 18；v8 2026-12-18：D.2 GPU 由 0→2），48 行逐项表见 `01-报告与评分/清单个人-自评-v8.md`。",
        "- 清单自评 **100.0 / 100**（A 40 · B 20 · C 20 · D 20；v9 2026-12-20：A2 四格×两平台、A3.5 CPU、D.2 CPU 补齐），48 行逐项表见 `01-报告与评分/清单个人-自评-v9.md`。",
    )
    bf = bf.replace(
        "- 剩余 7.8 分（A2 系数 +4.8、D.2 CPU +2、A3.5 CPU +1）依赖「布线后网表级 1000 题 / CPU 门级 harness」，本机不可行，已如实登记。",
        "- v9 补证（2026-12-20）：A2 四格×两平台 8 臂各 1000/1000（系数 1.0 → 16/16）、A3.5 CPU 网表 11 token = RTL、D.2 CPU 网表 "
        f"1000/1000（前 {pre_sum:,} → 后 {post_sum:,} 拍，{spd_tot:.4f}×；25 ROM bank 重综合+签核）；证据 `04-核心数据/cpu_netlist_pre.json` / `cpu_netlist_post.json` / `gpu_netlist_pre.json` / `gpu_netlist_post.json` / `cpu_optbanks_signoff.json`、`05-文档/CPU布线后网表1000题与A3.5-CPU复现.md`。",
    )
    wr(bfp, bf)

print("v9 docs done", "A2", m["A2_score"], "A3.5cpu", a35["score"], "D2cpu", d2["pass_condition"], "total", m["self_score_v9"]["total"])
