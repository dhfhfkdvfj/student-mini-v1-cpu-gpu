#!/usr/bin/env python3
"""l4(): pick last non-null finals; key_md for L4 reflects rebound / rounds."""
import re

P = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(P, encoding="utf-8").read()

old = """    first = rounds[0]
    last = rounds[-1]"""
new = """    first = rounds[0]
    last = rounds[-1]
    fin = next((r for r in reversed(rounds) if r["final_net"] is not None), None)
    rep = next((r for r in reversed(rounds) if r["after_repair_net"] is not None), None)"""
assert old in s
s = s.replace(old, new, 1)

old2 = """        "after_net": last["final_net"],
        "after_pin": last["final_pin"],"""
new2 = """        "after_net": fin["final_net"] if fin else None,
        "after_pin": fin["final_pin"] if fin else None,
        "after_repair_net": rep["after_repair_net"] if rep else None,
        "after_repair_pin": rep["after_repair_pin"] if rep else None,"""
assert old2 in s
s = s.replace(old2, new2, 1)

old3 = '''    if L == "L4":
        tail = "重布已闭合" if lv.get("status") == "PASS" else "重布未闭合（~5.4 h/次）"
        return (f"{lv['before_net']} net / {lv['before_pin']} pin → repair 后 {lv['after_net']}/{lv['after_pin']}；{tail}")'''
new3 = '''    if L == "L4":
        if lv.get("status") == "PASS":
            tail = "重布后已闭合（复检 0/0）"
        elif lv.get("after_net") is not None:
            tail = f"重布后回弹 {lv['after_net']}/{lv['after_pin']}（round{len(lv.get('rounds') or [])}）；未闭合"
        else:
            tail = "重布进行中"
        rts = [r.get("route_runtime_s") for r in (lv.get("rounds") or []) if r.get("route_runtime_s")]
        rt = f"，单次 detailed_route {rts[0]/60:.1f} min" if rts else ""
        return (f"{lv['before_net']}/{lv['before_pin']} → repair {lv.get('after_repair_net')}/{lv.get('after_repair_pin')}"
                f" → 复检 {lv['after_net']}/{lv['after_pin']}；{tail}{rt}")'''
assert old3 in s
s = s.replace(old3, new3, 1)

open(P, "w", encoding="utf-8").write(s)
print("patched l4 key ok")
