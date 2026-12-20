# -*- coding: utf-8 -*-
p = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(p, encoding="utf-8").read()

if "ladder_l910" not in s:
    old = "    levels = [l1(), l2(), l3(), l4(), l5(), l6(), l7(), l8()]"
    new = (
        "    levels = [l1(), l2(), l3(), l4(), l5(), l6(), l7(), l8()]\n"
        "    try:\n"
        "        import sys as _sys, os as _os\n"
        "        _sys.path.insert(0, _os.path.dirname(_os.path.abspath(__file__)))\n"
        "        from ladder_l910 import L9, L10\n"
        "        _seen = {x['level'] for x in levels}\n"
        "        for _lv in (L9, L10):\n"
        "            if _lv['level'] not in _seen:\n"
        "                levels.append(_lv)\n"
        "    except Exception as _e:\n"
        "        print('WARN ladder_l910 not merged:', _e)"
    )
    assert old in s
    s = s.replace(old, new)
    s = s.replace('"# 签核阶梯复核（L1–L8）"', '"# 签核阶梯复核（L1–L10）"')
    open(p, "w", encoding="utf-8").write(s)
    print("patched ladder_agg.py")
print("L1–L10" in s, "ladder_l910" in s)
