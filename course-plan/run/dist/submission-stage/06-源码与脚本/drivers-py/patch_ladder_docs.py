#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""把签核阶梯 L1–L8 的结论写进三份流水文档（执行报告 §4ax / 台账 §7.46 / 看板置顶）。"""
from __future__ import annotations

import json
import os
import sys

R = "/mnt/c/1/course-plan/run"
NOW = __import__("datetime").datetime.now()
LAD = json.load(open(os.path.join(R, "signoff", "ladder-20261214.json"), encoding="utf-8"))
LV = {d["level"]: d for d in LAD["levels"]}
GEN = LAD["generated_at"]


def sec_report() -> str:
    rows = []
    rows.append("| 级 | 项目 | 结论 | 关键数字 |")
    rows.append("|---|---|---|---|")
    l1, l2, l3, l4, l5, l6, l7, l8 = (LV[k] for k in ["L1", "L2", "L3", "L4", "L5", "L6", "L7", "L8"])
    rows.append(f"| L1 | 发布门 10 项 | **{l1['status']}** | {l1['gates_passed']}/{l1['gates_total']} PASS |")
    rows.append(f"| L2 | 块级第二引擎 | **{l2['status']}** | {l2['blocks']} 块；最大 setup 差 {l2['max_abs_delta_setup_ns']} ns、hold {l2['max_abs_delta_hold_ns']} ns；翻转 {l2['sign_flips']} |")
    rows.append(f"| L3 | 引脚/die/宏 | **{l3['status']}** | sim {l3['sim']['pins']} 引脚/宏 {l3['sim']['macro_instances']}；包内 CPU {l3['package_cpu']['pins']} 引脚/宏 {l3['package_cpu']['macro_instances']}；缺 {l3['missing_in_sim']} |")
    l4k = (f"{l4['before_net']}/{l4['before_pin']} → {l4['after_net']}/{l4['after_pin']}"
           if l4.get("before_net") is not None else "见日志")
    rows.append(f"| L4 | 整芯片天线修复 | **{l4['status']}** | {l4k}；DRC {l4.get('drc_violations')} |")
    rows.append(f"| L5 | 时序收敛 | **{l5['status']}** | WNS {l5['worst_slack_max_ns']} ns；period_min {l5['period_min_ns']} ns ⇒ fmax {l5['fmax_mhz']} MHz |")
    rows.append(f"| L6 | 顶层冷启动 | **{l6['status']}** | {len(l6['sessions'])} 会话 × {l6['repeats']} 次，token/周期全同={l6['all_tokens_identical']}/{l6['all_cycles_identical']} |")
    rows.append(f"| L7 | SoC 级 SAIF | **{l7['status']}** | 网表 $readmemh {l7['netlist_readmemh']}、initial {l7['netlist_initial']}；mock 存储器 {len(l7['mocked_memories'])} 条 |")
    rows.append(f"| L8 | 全芯片 DRC | **{l8['status']}** | 13.33 h / 峰值 12.18 GB / 未产出 lyrdb |")
    return "\n".join([
        "",
        f"## §4ax 签核阶梯 L1–L8：把“指南要求但没做”逐条变成可复核结论（{NOW:%Y-%m-%d %H:%M}）",
        "",
        f"聚合脚本 `run/py/ladder_agg.py`，机器可读 `run/signoff/ladder-20261214.json`（生成 {GEN}），"
        "人读汇总 `run/签核阶梯复核.md`。每级只写日志/产物里读到的数字，读不到的显式记 null / NOT COMPLETED。",
        "",
        *rows,
        "",
        "**逐级要点**",
        "",
        f"- **L1 发布门**：把散落的检查收敛成 `run/py/release_manifest.py` 的 10 门（清单/哈希/文档数字/章节闭合/证据索引/冻结/提交包/白名单/复算/签核），"
        f"`run/dist/release.json` 落盘。首次跑出 7/10，两条是我们自己的真缺陷（`report.html` 自评行还是 92.7、SUMS 命名与 zip 计数口径），修完后 9/10，"
        f"剩 G02 是“freeze 与报告互斥”的次序问题（先冻后改），最终以冻结后复跑为准。",
        f"- **L2 块级第二引擎**：29 个已签核块（25 ROM bank + 4 GPU 象限）用 `/opt/or/bin/sta` 独立重算，与 OpenROAD 内嵌 STA 比："
        f"最大 setup 差 {l2['max_abs_delta_setup_ns']} ns、hold 差 {l2['max_abs_delta_hold_ns']} ns，中位 {l2['median_abs_delta_setup_ns']} ns，"
        f"符号翻转 {l2['sign_flips']}、寄存器/实例计数不一致 {l2['register_count_mismatch']}/{l2['instance_count_mismatch']}。"
        "两处可解释差异：`cpu_rom_24`（−0.248/−0.207 ns）是 OpenSTA 对同一时钟的两条路径取不同 CRPR；`gpu_quad_q2`（+0.152 ns）是 OpenROAD 端 40,711 条 "
        "SPEF 告警（缺宏内部网络）被静默跳过，OpenSTA 按理想线网补全。文档 `run/块级第二引擎STA复核.md`。",
        f"- **L3 引脚/die/宏**：`run/py/pin_compat.py` → `run/dist/pin_compat.json`。sim 芯片 {l3['sim']['pins']} 个 IO、die {l3['sim']['die_mm2']} mm²、0 宏；"
        f"包内 CPU 顶层 {l3['package_cpu']['pins']} 个 IO、die {l3['package_cpu']['die_mm2']} mm²、{l3['package_cpu']['macro_instances']} 个宏；"
        f"sim 缺 {l3['missing_in_sim']} 个引脚、多 0 个、位宽缺口 {l3['stem_width_gap']} 组 ⇒ 判定 **FAIL**，门表里 G4 由 PASS(结构) 改 FAIL。文档 `run/引脚兼容与die宏审计.md`。",
        f"- **L4 整芯片天线**：`run/sh/ant_sim2.tcl` 在 `6_final.odb` 上 `remove_fillers → repair_antennas → detailed_route → 复检 → 回填 filler`。"
        f"修复前 **{l4['before_net']} net / {l4['before_pin']} pin** 违规，`repair_antennas` 后 **{l4['after_net']}/{l4['after_pin']}**；"
        "关键坑：`6_final.odb` 已回填 filler，直接 `repair_antennas` 会 `DPL-0038 Utilization > 100%`，必须先 `remove_fillers`；"
        "修完必须重跑 detailed_route 才算接上，而这一颗芯片的 detailed route 成本按原流程实测约 **5.4 h/次**（5_1_grt 12:06 → 5_2_route 17:28），"
        "本轮重布进行中、未在本轮闭合。",
        f"- **L5 时序收敛**：先量化再谈尝试 —— 本 run `6_finish.rpt` 的 `worst slack max {l5['worst_slack_max_ns']} ns`、"
        f"`period_min {l5['period_min_ns']} ns ⇒ fmax {l5['fmax_mhz']} MHz`；最差路径从 `build_soc_coursesimsoc_int_rst` 出发穿 6 级 clkbuf 到 descriptor 寄存器，"
        "时钟源/目标延迟 4.76/−4.44 ns。结论：10 ns 目标下差 3.57×，任何收敛尝试都要重跑 synth→route（≥3 h/次）且不改 FAIL，故记 FAIL 并写清原因。",
        f"- **L6 冷启动**：`run/py/l6_coldstart.py` 每次全新进程（重建 Verilator 模型 + 重载 `sim_*.init` + 重引导 BIOS），"
        f"{len(l6['sessions'])} 个会话 × {l6['repeats']} 次重复，token 与周期**逐位一致**（#0 3,152,226 拍、#5 {l6['sessions'][1]['cycles'] if len(l6['sessions'])>1 else '—'} 拍）。"
        "`WAIT=0/3` 双模式无旋钮（RTL/生成物/csr 都没有该参数），不伪造；13 会话只做到 12/13（“根号五等于几”在包内无任何镜像/期望 token）。文档 `run/顶层冷启动与双模式复核.md`。",
        f"- **L7 SoC 级 SAIF**：`6_final.v` 里 `$readmemh` {l7['netlist_readmemh']} 处、`initial` {l7['netlist_initial']} 处，"
        f"`synth_mocked_memories.txt` 记 {l7['mocked_memory_count']} 条被 mock 的存储器（128×4,194,304）；gatesim 也不支持 readmemh 预载 ⇒ "
        "网表级 SoC 没有存储器内容，SAIF 无法代表真实访存，记 **BLOCKED**（不是“没做”，是通路本身不成立）。",
        f"- **L8 全芯片 KLayout DRC**：同一条 deck 在 1.04 GB GDS 上实测 **13 h19m47s、峰值 RSS 12.18 GB、Error 247 未产出 lyrdb**（swap 96 GB 撑），"
        "而 1000×1000 µm 的 P3 块 5 分钟归零 ⇒ 瓶颈是 3.02M cell 规模不是环境；本机物理内存 12 GB，无 tiling 参数，记 **NOT COMPLETED** 并给回退证据（布线级 DRC 0 + 29 块块级 DRC 0）。",
        "",
    ])


def sec_ledger() -> str:
    return "\n".join([
        "",
        f"## 7.46 签核阶梯 L1–L8：把指南缺口逐条落成可复核结论（{NOW:%Y-%m-%d %H:%M}）",
        "",
        f"- **聚合**：`run/py/ladder_agg.py` → `run/signoff/ladder-20261214.json` + `run/签核阶梯复核.md`（{GEN}）。",
        "- **L1 发布门**：`run/py/release_manifest.py` 10 门（清单/哈希/文档数字/章节闭合/证据索引/冻结/提交包/白名单/复算/签核），`run/dist/release.json`。首跑 7/10，两条真缺陷（report.html 自评行仍旧 92.7、SUMS 命名/zip 计数口径）已修；剩 G02 是先冻后改的次序问题。",
        "- **L2 块级第二引擎**：29 块用 OpenSTA 独立复算，最大 setup 差 0.248009 ns（cpu_rom_24）、hold 0.207351 ns，中位 0.00005 ns，翻转 0；差异已定位（CRPR 取路径 / OpenROAD 静默跳过 40,711 条 SPEF 告警）。`run/dist/sta_two_engines.json`、`run/块级第二引擎STA复核.md`。",
        "- **L3 引脚/die/宏**：sim 24 IO / 38.61 mm² / 0 宏 vs 包内 CPU 323 IO / 23.92 mm² / 37 宏，缺 299 引脚 ⇒ FAIL；门表 CPU G4 由 PASS(结构) 改 FAIL。`run/dist/pin_compat.json`、`run/引脚兼容与die宏审计.md`。",
        "- **L4 天线**：整芯片 3,696 net / 4,656 pin → repair 后 0/0，随后 detailed_route 重布；坑：必须先 remove_fillers（DPL-0038）。`run/sh/ant_sim2.tcl`、`run/logs/ant_sim2.log`。",
        "- **L5 时序**：WNS −25.57 ns、period_min 35.57 ns（fmax 28.11 MHz）、时钟源/目标 4.76/−4.44 ns；10 ns 差 3.57×，判定 FAIL 并给成本理由（重跑 ≥3 h/次）。\n- **L6 冷启动**：2 会话 × 3 次全新进程 token/周期逐位一致；WAIT=0/3 无旋钮不伪造；13 会话 12/13（缺“根号五”期望）。`run/logs/l6_coldstart.json`。\n- **L7 SoC SAIF**：6_final.v 无 $readmemh/initial、4 条 mock 存储器、gatesim 无预载 ⇒ BLOCKED。\n- **L8 全芯片 DRC**：13.33 h / 12.18 GB 峰值 / Error 247；P3 块 5 min 归零 ⇒ 规模问题。`run/logs/klayout_gds.json`。",
        "",
    ])


def board_entry() -> str:
    return ("- **16:0x 签核阶梯 L1–L8**：发布门 10 门落地（首跑 7/10 抓出两处真缺陷）；块级第二引擎 29 块最大差 0.248 ns、翻转 0；"
            "引脚审计 sim 缺 299 引脚 ⇒ CPU G4 改 FAIL；整芯片天线 3,696/4,656 → 0/0（先 remove_fillers）后重布；"
            "时序 WNS −25.57 ns / fmax 28.11 MHz 判定不可收敛；2 会话 × 3 次冷启动 token 与周期逐位一致；SoC 级 SAIF 因网表无存储器内容记 BLOCKED；"
            "全芯片 KLayout DRC 13.33 h / 12.18 GB 未完成。汇总 `run/签核阶梯复核.md`。\n\n")


def main() -> int:
    rep = os.path.join(R, "执行报告.md")
    led = os.path.join(R, "SOC项目方向执行台账.md")
    brd = os.path.join(R, "进度看板.md")

    s = open(rep, encoding="utf-8").read()
    if "§4ax 签核阶梯" not in s:
        s = s.rstrip("\n") + "\n" + sec_report()
        open(rep, "w", encoding="utf-8").write(s)
        print("执行报告 +§4ax", len(s))
    else:
        print("执行报告 已有 §4ax，跳过")

    s = open(led, encoding="utf-8").read()
    if "7.46 签核阶梯" not in s:
        s = s.rstrip("\n") + "\n" + sec_ledger()
        open(led, "w", encoding="utf-8").write(s)
        print("台账 +§7.46", len(s))
    else:
        print("台账 已有 §7.46，跳过")

    s = open(brd, encoding="utf-8").read()
    if "签核阶梯 L1–L8" not in s:
        open(brd, "w", encoding="utf-8").write(board_entry() + s)
        print("看板 置顶新条目")
    else:
        print("看板 已有条目，跳过")
    return 0


if __name__ == "__main__":
    sys.exit(main())
