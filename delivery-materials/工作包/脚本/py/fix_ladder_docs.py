p = "/mnt/c/1/course-plan/run/py/patch_ladder_docs.py"
s = open(p, encoding="utf-8").read()
s = s.replace('''"## §4ax 签核阶梯 L1–L8：把“指南要求但没做”逐条变成可复核结论（2026-12-14 16:0x）"''',
              '''f"## §4ax 签核阶梯 L1–L8：把“指南要求但没做”逐条变成可复核结论（{NOW:%Y-%m-%d %H:%M}）"''')
s = s.replace('''"## 7.46 签核阶梯 L1–L8：把指南缺口逐条落成可复核结论（2026-12-14 16:0x）"''',
              '''f"## 7.46 签核阶梯 L1–L8：把指南缺口逐条落成可复核结论（{NOW:%Y-%m-%d %H:%M}）"''')
s = s.replace('''R = "/mnt/c/1/course-plan/run"''',
              '''R = "/mnt/c/1/course-plan/run"
NOW = __import__("datetime").datetime.now()''')
s = s.replace('''f"- **L4 整芯片天线**''', '''f"- **L4 整芯片天线**''')
# L4 文案补上重布成本
s = s.replace('''"关键坑：`6_final.odb` 已回填 filler，直接 `repair_antennas` 会 `DPL-0038 Utilization > 100%`，必须先 `remove_fillers`（且修完必须重跑 detailed_route，否则二极管没接上）。",''',
              '''"关键坑：`6_final.odb` 已回填 filler，直接 `repair_antennas` 会 `DPL-0038 Utilization > 100%`，必须先 `remove_fillers`；"
        "修完必须重跑 detailed_route 才算接上，而这一颗芯片的 detailed route 成本按原流程实测约 **5.4 h/次**（5_1_grt 12:06 → 5_2_route 17:28），"
        "本轮重布进行中、未在本轮闭合。",''')
open(p, "w", encoding="utf-8").write(s)
print("patched patch_ladder_docs.py")
