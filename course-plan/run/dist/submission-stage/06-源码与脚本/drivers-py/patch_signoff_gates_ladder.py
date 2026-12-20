#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""用阶梯 L2/L3/L4 的结果更新签核门表（build_signoff.py 里的 G4/G8/G10 条目）。"""
import re

p = "/mnt/c/1/course-plan/run/py/build_signoff.py"
s = open(p, encoding="utf-8").read()

# --- CPU G4：PASS(结构) → FAIL（引脚审计） ---
start = s.index('        ("G4", "引脚一致性", "PASS(结构)",')
end = s.index('        ("G5", "SDC / 时钟"', start)
new_g4 = '''        ("G4", "引脚一致性", "FAIL",
         f"DEF PINS {a.get('pins_declared')} 个 ↔ 网表顶层 {a.get('netlist_ports')} 个端口，内部自洽；"
         "但与本项目自己的 sim 芯片做引脚兼容审计（`run/py/pin_compat.py` → `run/dist/pin_compat.json`）"
         "结论为 **FAIL**：sim 只有 24 个 IO（22 信号 + VDD/VSS）、die 38.61 mm²、0 宏；"
         "包内 CPU 顶层 323 个 IO、die 23.92 mm²、37 宏；sim 缺 299 个引脚、无多余引脚、17 组位宽缺口。"
         "同一 RTL 的两种封装不是引脚兼容实现，只能作为“结构自洽”证据，不能记 PASS。",
         "run/dist/pin_compat.json; run/引脚兼容与die宏审计.md; run/logs/chip_audit_cpu.json"),
'''
s = s[:start] + new_g4 + s[end:]

# --- CPU G8：PARTIAL → PASS（块级双引擎 29/29） ---
start = s.index('        ("G8", "独立 STA 引擎", "PARTIAL",')
end = s.index('        ("G9", "DRC / DRV"', start)
new_g8 = '''        ("G8", "独立 STA 引擎", "PASS(块级)",
         f"整芯片：OpenSTA 2.3.1 重读 6_final.v + SPEF + SDC 能建图（寄存器 {int(st['registers']):,}、实例 {int(st['instances']):,}），"
         "setup/hold 与声明有系统性偏差（见 G6/G7），偏差已定位为缺宏 Liberty；"
         "块级：29 个已签核块（25 ROM bank + 4 GPU 象限）用 `/opt/or/bin/sta` 独立复算，"
         "与 OpenROAD 内嵌 STA 最大 setup 差 0.248009 ns（cpu_rom_24）、hold 差 0.207351 ns，中位 0.00005 ns，"
         "符号翻转 0、寄存器/实例计数不一致 0 ⇒ 块级双引擎对齐成立。",
         "run/dist/sta_two_engines.json; run/块级第二引擎STA复核.md; run/logs/signoff/sta_cpu_top.json"),
'''
s = s[:start] + new_g8 + s[end:]

# --- CPU G10：补整芯片天线修复实测 ---
start = s.index('        ("G10", "天线", "PARTIAL",')
end = s.index('        ("G11", "宏 / PDN"', start)
new_g10 = '''        ("G10", "天线", "PARTIAL",
         f"包内记录 {comp.get('antenna_rounds')} 轮（net {comp.get('antenna_first_nets')} → {comp.get('antenna_final_nets')}，"
         f"累计 {comp.get('antenna_diodes')} 个二极管，末轮 drc_after=0）；"
         "**我们自己的整芯片实测**：在 `sim` 的 `6_final.odb` 上跑 `remove_fillers → repair_antennas`，"
         "违规 3,696 net / 4,656 pin → **0 / 0**（`run/logs/ant_sim2.log`），随后 detailed_route 重布把二极管真正接上"
         "（这一步才可能引 DRC，故必须重布）；但重布未在本轮跑完，且整芯片版图级天线报告仍不可复核。",
         "run/sh/ant_sim2.tcl; run/logs/ant_sim2.log; physical/cpu/top/completion.json (antenna_rounds)"),
'''
s = s[:start] + new_g10 + s[end:]

open(p, "w", encoding="utf-8").write(s)
print("patched build_signoff.py gates G4/G8/G10; size", len(s))
