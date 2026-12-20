#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""给 ladder_agg.py 的每级补 key_md 字段（报告表格直接用），并复用同一份 key 逻辑生成 md。"""
p = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(p, encoding="utf-8").read()

start = s.index("def main() -> int:")
end = s.index('if __name__ == "__main__":')
new_main = '''def key_md(lv):
    L = lv["level"]
    if L == "L1":
        return f"{lv['gates_passed']}/{lv['gates_total']} 门 PASS；失败 {','.join(lv['failed']) or '无'}"
    if L == "L2":
        return (f"{lv['blocks']} 块双引擎对齐；最大 setup 差 {lv['max_abs_delta_setup_ns']} ns"
                f"（{lv['max_delta_block']}）、hold {lv['max_abs_delta_hold_ns']} ns；翻转 {lv['sign_flips']}")
    if L == "L3":
        return (f"sim {lv['sim'].get('pins')} 引脚 / die {lv['sim'].get('die_mm2')} mm² / 宏 {lv['sim'].get('macros')}；"
                f"包内 CPU {lv['package_cpu'].get('pins')} 引脚 / die {lv['package_cpu'].get('die_mm2')} mm² / 宏 {lv['package_cpu'].get('macros')}；"
                f"缺 {lv['missing_in_sim']} 引脚")
    if L == "L4":
        if lv.get("db_bytes"):
            return (f"{lv['before_net']}/{lv['before_pin']} → {lv['after_net']}/{lv['after_pin']}；"
                    f"DRC {lv['drc_violations']}；db {lv['db_bytes']/1e9:.2f} GB")
        return f"{lv.get('before_net')}/{lv.get('before_pin')} → {lv.get('after_net')}/{lv.get('after_pin')}"
    if L == "L5":
        return f"WNS {lv['worst_slack_max_ns']} ns；period_min {lv['period_min_ns']} ns ⇒ fmax {lv['fmax_mhz']} MHz"
    if L == "L6":
        return (f"{len(lv['sessions'])} 会话 × {lv['repeats']} 次冷启动：token 全同={lv['all_tokens_identical']}、"
                f"周期全同={lv['all_cycles_identical']}、与期望同={lv['all_match_expected']}")
    if L == "L7":
        return (f"网表 $readmemh {lv['netlist_readmemh']} 处 / initial {lv['netlist_initial']} 处；"
                f"mock 存储器 {len(lv['mocked_memories'])} 条")
    if L == "L8":
        return f"GDS {lv['gds_bytes']} B；峰值 {lv['rss_peak_gb']} GB；{lv['elapsed_h']} h 未完成"
    return ""


def main() -> int:
    levels = [l1(), l2(), l3(), l4(), l5(), l6(), l7(), l8()]
    for lv in levels:
        lv["key_md"] = key_md(lv)
    doc = {
        "generated_at": __import__("datetime").datetime.now().astimezone().isoformat(timespec="seconds"),
        "levels": levels,
        "note": "每级只写日志/产物里读到的数字；读不到的显式写 null / NOT COMPLETED",
    }
    os.makedirs(os.path.dirname(OUT_JSON), exist_ok=True)
    with open(OUT_JSON, "w", encoding="utf-8") as fh:
        json.dump(doc, fh, ensure_ascii=False, indent=1)

    lines = ["# 签核阶梯复核（L1–L8）", "",
             f"生成：{doc['generated_at']}　聚合脚本：`run/py/ladder_agg.py`　机器可读：`run/signoff/ladder-20261214.json`", "",
             "| 级 | 项目 | 结论 | 关键数字 |", "|---|---|---|---|"]
    for lv in levels:
        lines.append(f"| {lv['level']} | {lv['title']} | **{lv['status']}** | {lv['key_md']} |")
    lines += ["", "## 每级做法与证据", ""]
    for lv in levels:
        lines.append(f"### {lv['level']}　{lv['title']}")
        lines.append("")
        for k, v in lv.items():
            if k in ("level", "title"):
                continue
            lines.append(f"- **{k}**：{v}")
        lines.append("")
    with open(OUT_MD, "w", encoding="utf-8") as fh:
        fh.write("\\n".join(lines) + "\\n")
    print("wrote", OUT_JSON, os.path.getsize(OUT_JSON))
    print("wrote", OUT_MD, os.path.getsize(OUT_MD))
    for lv in levels:
        print(lv["level"], lv["status"], "|", lv["key_md"][:90])
    return 0


'''
s = s[:start] + new_main + s[end:]
open(p, "w", encoding="utf-8").write(s)
print("rewrote main() with key_md; size", len(s))
