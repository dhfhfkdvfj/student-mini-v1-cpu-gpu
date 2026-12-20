# -*- coding: utf-8 -*-
p = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(p, encoding="utf-8").read()
old = '''    if L == "L4":
        return (f"{lv['before_net']} net / {lv['before_pin']} pin → repair 后 {lv['after_net']}/{lv['after_pin']}；"
                f"重布成本 ~5.4 h/次，本轮 75 min 未闭合")'''
new = '''    if L == "L4":
        tail = "重布已闭合" if lv.get("status") == "PASS" else "重布未闭合（~5.4 h/次）"
        return (f"{lv['before_net']} net / {lv['before_pin']} pin → repair 后 {lv['after_net']}/{lv['after_pin']}；{tail}")'''
if old in s:
    s = s.replace(old, new)
    open(p, "w", encoding="utf-8").write(s)
    print("patched L4 key_md")
else:
    print("anchor missing or already patched")
