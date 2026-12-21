#!/usr/bin/env python3
# -*- coding: utf-8 -*-
from pathlib import Path

p = Path('/mnt/c/1/course-plan/run/py/doc_v9.py')
s = p.read_text(encoding='utf-8')

old13 = """r13 = ("| 13 | A3.5 真实执行（CPU） | 1 | 1 | CPU 布线后网表（包内 `physical/cpu/top/6_final.v` + 课程独立内存环境，"
       "Verilator 5.032 联仿）输出 nano 11 token `" + tok_s + "`，与 RTL（`run/logs/cpu_trace2_rtl.log`）逐 token 相同"
       "（`run/dist/cpu_netlist_pre.json` `nano_tokens`）；优化后 25 bank 网表 `run/dist/cpu_netlist_post.json` 1000 题 1000/1000 PASS；"
       "`checklist_metrics.json` `A3_5_cpu.score`=1 |")"""
new13 = """r13 = ("| 13 | A3.5 真实执行（CPU） | 1 | 1 | CPU 布线后网表（包内 `physical/cpu/top/6_final.v` + 课程独立内存环境，"
       "Verilator 5.032 联仿）输出 nano 11 token `" + tok_s + "`，与 RTL trace 逐 token 相同"
       "（RTL 原始日志 `run/signoff/report-gaps-20261213/nano-cpu-sqrt5-console.log`，11 token + "
       "`STUDENT_NATIVE_CPU_COMPLETE count=11 p1=1 p2=10 p3=36`；`run/dist/cpu_netlist_pre.json` `nano_tokens`）；"
       "优化后 25 bank 网表 `run/dist/cpu_netlist_post.json` 1000 题 1000/1000 PASS；"
       "`checklist_metrics.json` `A3_5_cpu.score`=1（rtl_complete.p3=36，JSON nano_complete p3=40 为独立统计口径） |")"""
assert old13 in s
s = s.replace(old13, new13, 1)

old20 = """r20 = ("| 20 | A4.2 种子与输入 | 2 | 2 | 结果 JSON 含 seed/prng/inputs：`run/gpu-fault-base-results.json` / `gpu-fault-opt-results.json` 逐记录含 "
       "`seed`、`prng`、`inputs`（含 input_sha256）；`run/dist/gpu_netlist_pre.json` / `gpu_netlist_post.json` 逐记录含 seed/prng/inputs；"
       "`run/dist/cpu_netlist_pre.json` / `cpu_netlist_post.json` 逐记录含 seed，输入由 `run/版本绑定表.md` 的 vectors.jsonl / 镜像 SHA 固定；"
       "旧 `run/baseline-results.json`（HOLD 历史）不作 A4.2 证据 |")"""
new20 = """r20 = ("| 20 | A4.2 种子与输入 | 2 | 2 | 全部 8 个结果 JSON 逐记录自带 `seed`、`prng`、`inputs`（含 `input_sha256`）与 `input_ref`，顶层另有 "
       "`inputs_sha256` / `input_vector_sha256` / `bindings` / `nano_tokens`：`run/gpu-fault-{base,opt}-results.json`、"
       "`run/dist/gpu_netlist_{pre,post}.json`、`run/dist/cpu_netlist_{pre,post}.json`、`run/gate-gpu-{base,opt}-results.json`"
       "（`run/py/enrich_a4_2.py` 从 `run/wp3-p3/vectors.jsonl` 与镜像/UAT 绑定补齐；CPU 网表 JSON 现亦逐记录含 inputs/input_sha256）；"
       "旧 `run/baseline-results.json`（HOLD 历史，已移入 `run/dist/historical-hold/`）不作 A4.2 证据 |")"""
assert old20 in s
s = s.replace(old20, new20, 1)

old47 = """r47 = ("| 47 | D.5 代价报全（CPU） | 1 | 1 | report §power/§traffic/§opt：面积 8.52 mm²、vectorless 1.30 W（SAIF 块 11.4/16.2 mW）、"
       "总线 0.53 B/拍；变慢题实测：RTL -O2 84 题（最差 +12.76%，ordinal 78）、opt-src 168 题（最差 +11.78%，ordinal 958）、"
       "布线后网表 354 题变慢（最差 +11.57%，ordinal 759；p3 逐题几何 0.969×，p1 1.204×、p2 1.490×）；"
       "见 `run/dist/checklist_metrics.json` `D_cpu` / `D_2_cpu_netlist`、`run/logs/cpuonly-*.log` |")"""
new47 = """r47 = ("| 47 | D.5 代价报全（CPU） | 1 | 1 | report §power/§traffic/§opt/§D.5：面积 8.52 mm²、vectorless 1.30 W（SAIF 块 11.4/16.2 mW）、"
       "总线 0.53 B/拍；变慢题实测：RTL -O2 84 题（最差 +12.76%，ordinal 78；指令 84/84 更少但 ibus 平均 +4,399，内联/展开使代码膨胀）、"
       "opt-src 168 题（最差 +11.78%，ordinal 958；指令几乎不变、166/168 ibus 上升，固件 12,496→12,502 字改变 I-cache 行对齐）、"
       "布线后网表 354 题变慢（最差 +11.57%，ordinal 759；354 题中 352 题 ibus 上升平均 +3,575，25 个重建 ROM bank 网表取指响应多等待；"
       "p3 逐题几何 0.969×，p1 1.204×、p2 1.490×）；见 `run/dist/slowdowns_detail.json` 与 `D_5_detail.reasons`、"
       "`run/dist/checklist_metrics.json`、`run/logs/cpuonly-*.log` |")"""
assert old47 in s
s = s.replace(old47, new47, 1)

# add r19 and r45 definitions just before the row replacement loop
anchor = "for n, body in [(4, r4), (5, r5), (6, r6), (7, r7), (8, r8), (10, r10), (11, r11), (12, r12),\n                (13, r13), (15, r15), (16, r16), (17, r17), (20, r20), (21, r21), (29, r29), (41, r41),\n                (47, r47), (48, r48)]:"
assert anchor in s
r19_txt = '''r19 = ("| 19 | A4.1 环境与命令 | 2 | 2 | `run/README.md`（顶层 quick/full 入口：`cd 工作包 && bash 一键复现/oneclick-repro.sh quick|report|metrics`）、"
       "`run/复现说明-第三方.md` §1b（full 模式兼容层；工作包内路径统一为 `工作包/...`）、`run/oneclick-repro.sh`（v11：工作包自包含；"
       "quick 不写文件；report/metrics/signoff/cpu-*/gpu-* 自动建可写兼容层 `../.run-compat-v9/run` 并导出 CP_ROOT/CP_RUN，"
       "不改工作包本体）、`run/sh/fault_build2.sh`、`run/sh/fault_run_full.sh`；干净副本 quick 实测通过 |")
r45 = ("| 45 | D.4 小模型变快（CPU） | 2 | 2 | report §D.4 写明改动前选定主指标 = P3（p1/p2 为不回归约束），并列出 CPU 三项："
       "首 token 1.3621×、每 token 1.3942×、整会话 1.3794×（-Os→-O2b，12/12 token 一致，86,710,929→62,829,569 拍） |")
'''
s = s.replace(anchor, r19_txt + anchor.replace("(4, r4),", "(4, r4), (19, r19),").replace("(41, r41),\n                (47, r47)", "(41, r41), (45, r45),\n                (47, r47)"), 1)

p.write_text(s, encoding='utf-8')
print('DOC_V9_A4_PATCH_OK')
