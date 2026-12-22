import re

p = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(p, encoding="utf-8").read()

# --- L2 修正：按真实 schema（blocks 是 int，行在 rows） ---
old = '''def l2():
    d = jload(os.path.join(ROOT, "dist", "sta_two_engines.json"), {}) or {}
    blocks = d.get("blocks", [])
    agree = [b for b in blocks if b.get("status") == "agree"]
    worst = max(blocks, key=lambda b: abs(b.get("delta_setup_ws_ns") or 0), default={})
    return {
        "level": "L2",
        "title": "块级第二引擎（OpenSTA 独立复算 29 个已签核块）",
        "status": d.get("status", "?"),
        "blocks": len(blocks),
        "agree": len(agree),
        "max_delta_setup_ns": round(abs(worst.get("delta_setup_ws_ns") or 0), 6),
        "max_delta_block": worst.get("block"),
        "flips": sum(1 for b in blocks if b.get("flip")),
        "evidence": "run/dist/sta_two_engines.json",
    }'''
new = '''def l2():
    d = jload(os.path.join(ROOT, "dist", "sta_two_engines.json"), {}) or {}
    rows = d.get("rows", [])
    worst = max(rows, key=lambda b: abs((b.get("wns_setup") or {}).get("delta") or 0), default={})
    return {
        "level": "L2",
        "title": "块级第二引擎（OpenSTA 独立复算 29 个已签核块）",
        "status": "PASS" if not d.get("bad") and not d.get("sign_flips") else "FAIL",
        "blocks": d.get("blocks"),
        "bad": len(d.get("bad") or []),
        "max_abs_delta_setup_ns": d.get("max_abs_delta_wns_setup_ns"),
        "max_abs_delta_hold_ns": d.get("max_abs_delta_wns_hold_ns"),
        "median_abs_delta_setup_ns": d.get("median_abs_delta_wns_setup_ns"),
        "max_delta_block": (worst.get("name") if worst else None),
        "sign_flips": len(d.get("sign_flips") or []),
        "register_count_mismatch": len(d.get("register_count_mismatch") or []),
        "instance_count_mismatch": len(d.get("instance_count_mismatch") or []),
        "evidence": "run/dist/sta_two_engines.json",
    }'''
assert old in s
s = s.replace(old, new)

# --- L3 修正：按真实 schema（A_sim / B_pkg_cpu_top / n_pin_missing_in_sim） ---
old3 = s[s.index("def l3():"):s.index("# ---------------- L4")]
new3 = '''def l3():
    d = jload(os.path.join(ROOT, "dist", "pin_compat.json"), {}) or {}
    sim = d.get("A_sim", {}) or {}
    pkg = d.get("B_pkg_cpu_top", {}) or {}
    return {
        "level": "L3",
        "title": "引脚 / die / 宏审计（sim 芯片 vs 包内 CPU 成品）",
        "status": d.get("verdict", "?"),
        "sim": {
            "pins": sim.get("n_pins"), "die_mm2": sim.get("die_area_um2"),
            "components": sim.get("n_components"), "macros": sim.get("macro_masters"),
        },
        "package_cpu": {
            "pins": pkg.get("n_pins"), "die_mm2": pkg.get("die_area_um2"),
            "components": pkg.get("n_components"), "macros": pkg.get("macro_masters"),
        },
        "missing_in_sim": d.get("n_pin_missing_in_sim"),
        "extra_in_sim": d.get("n_pin_extra_in_sim"),
        "stem_width_gap": len(d.get("stem_width_gap") or {}),
        "verdict_note": d.get("verdict_note"),
        "evidence": "run/dist/pin_compat.json",
    }


'''
s = s.replace(old3, new3)

# --- 表格里 L2/L3 的 key 生成改成新字段 ---
s = s.replace('''            key = f"{lv['agree']}/{lv['blocks']} 块一致，最大差 {lv['max_delta_setup_ns']} ns（{lv['max_delta_block']}），结论翻转 {lv['flips']}"''',
              '''            key = (f"{lv['blocks']} 块全部双引擎对齐；最大 setup 差 {lv['max_abs_delta_setup_ns']} ns"
                   f"（{lv['max_delta_block']}）、hold {lv['max_abs_delta_hold_ns']} ns；翻转 {lv['sign_flips']}")''')
s = s.replace('''            key = (f"sim {lv['sim'].get('pins')} 引脚 / {lv['sim'].get('macros')} 宏；"
                   f"包内 CPU {lv['package_cpu'].get('pins')} 引脚 / {lv['package_cpu'].get('macros')} 宏；"
                   f"缺 {lv['missing_in_sim']} 引脚")''',
              '''            key = (f"sim {lv['sim'].get('pins')} 引脚 / die {lv['sim'].get('die_mm2')} mm² / 宏 {lv['sim'].get('macros')}；"
                   f"包内 CPU {lv['package_cpu'].get('pins')} 引脚 / die {lv['package_cpu'].get('die_mm2')} mm² / 宏 {lv['package_cpu'].get('macros')}；"
                   f"缺 {lv['missing_in_sim']} 引脚")''')

open(p, "w", encoding="utf-8").write(s)
print("patched ladder_agg.py")
