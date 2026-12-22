# -*- coding: utf-8 -*-
p = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(p, encoding="utf-8").read()
if 'if L == "L9"' not in s:
    old = '    if L == "L8":\n        return f"GDS {lv[\'gds_bytes\']} B；峰值 {lv[\'rss_peak_gb\']} GB；{lv[\'elapsed_h\']} h 未完成"\n    return ""'
    new = ('    if L == "L8":\n'
           '        return f"GDS {lv[\'gds_bytes\']} B；峰值 {lv[\'rss_peak_gb\']} GB；{lv[\'elapsed_h\']} h 未完成"\n'
           '    if L == "L9":\n'
           '        return "无 GPU ORFS design；象限只有 abstract（无 GDS）；37 存储器宏只有单比特桩 ⇒ S8 21 项登记不可行"\n'
           '    if L == "L10":\n'
           '        return "6_final.v 502,037 单元 / 含存储 1.36M；70–300 拍/秒 ⇒ 1000 题 22–96 h/格；网表无存储器内容"\n'
           '    return ""')
    assert old in s, "anchor not found"
    s = s.replace(old, new)
    open(p, "w", encoding="utf-8").write(s)
    print("patched key_md")
print('L == "L9"' in s)
