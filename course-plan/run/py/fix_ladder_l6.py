p = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(p, encoding="utf-8").read()
old = s[s.index("def l6():"):s.index("# ---------------- L7")]
new = '''def l6():
    d = jload(os.path.join(ROOT, "logs", "l6_coldstart.json"), {}) or {}
    rows = d.get("rows", [])
    ok = bool(d.get("all_tokens_identical") and d.get("all_cycles_identical")
              and d.get("all_match_expected"))
    return {
        "level": "L6",
        "title": "顶层冷启动 × 双 SoC 变体 + WAIT 双模式可行性",
        "status": "PASS(冷启动) / WAIT 双模式不可做" if ok else "PARTIAL",
        "repeats": d.get("repeats"),
        "sessions": [{"index": r.get("index"), "question": r.get("question"),
                      "tokens": (r.get("repeats") or [{}])[0].get("tokens"),
                      "cycles": (r.get("repeats") or [{}])[0].get("total_cycles"),
                      "identical": r.get("tokens_identical") and r.get("cycles_identical"),
                      "match_expected": r.get("match_expected")} for r in rows],
        "all_tokens_identical": d.get("all_tokens_identical"),
        "all_cycles_identical": d.get("all_cycles_identical"),
        "all_match_expected": d.get("all_match_expected"),
        "wait_mode": "本 SoC 无 WAIT=0/3 旋钮（RTL/生成物/csr 均无该参数）⇒ 不伪造，见 run/顶层冷启动与双模式复核.md",
        "evidence": "run/logs/l6_coldstart.json + run/顶层冷启动与双模式复核.md",
    }


'''
s = s.replace(old, new)
s = s.replace('''            key = f"{lv['runs']} 次冷启动 {'全部一致' if lv['stable'] else '存在差异'}；WAIT 双模式：{lv['wait_mode']}"''',
              '''            key = (f"{len(lv['sessions'])} 会话 × {lv['repeats']} 次冷启动：token 全同={lv['all_tokens_identical']}、"
                   f"周期全同={lv['all_cycles_identical']}、与期望同={lv['all_match_expected']}")''')
open(p, "w", encoding="utf-8").write(s)
print("patched l6")
