# -*- coding: utf-8 -*-
"""Add the fourth nano arm (o2b) to the independent recompute script."""
import io

P = '/mnt/c/1/course-plan/run/py/recompute_all.py'
s = io.open(P, encoding='utf-8').read()
anchor = '# --------------------------------------------------------------- C4 物理与 LVS'
block = '''# L7d 第四臂：激进档
try:
    o2bd = json.load(open(f"{RUN}/wp5-cpu-nano12-o2b.json"))
    add("C3i", "nano 激进档总拍", 62829569, o2bd["total_cycles"],
        o2bd["total_cycles"] == 62829569)
    ok = sum(1 for r in o2bd["rows"] if r.get("match_expected"))
    add("C3j", "nano 激进档 token 12/12", 12, ok, ok == 12)
    rows_os = {r["index"]: r for r in osd["rows"]}
    ratios = [rows_os[r["index"]]["total_cycles"] / r["total_cycles"]
              for r in o2bd["rows"] if r["index"] in rows_os]
    g_o2b = math.exp(sum(math.log(x) for x in ratios) / len(ratios))
    add("C3k", "激进档 vs -Os 逐题几何", 1.3794, round(g_o2b, 4), abs(g_o2b - 1.3794) <= 0.0005)
    same = sum(1 for r in o2bd["rows"]
               if r["index"] in rows_os and r["tokens"] == rows_os[r["index"]]["tokens"])
    add("C3l", "激进档 token 与 -Os 逐题一致", 12, same, same == 12)
except FileNotFoundError:
    add("C3i", "nano 激进档存在", 62829569, "missing", False)

'''
if 'C3i' not in s:
    assert s.count(anchor) == 1
    s = s.replace(anchor, block + anchor)
    io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
    print('recompute patched')
else:
    print('already patched')
