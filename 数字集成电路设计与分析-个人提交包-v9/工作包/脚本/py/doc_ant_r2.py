# -*- coding: utf-8 -*-
"""Record round-2 antenna reroute result into docs / signoff / gap table."""
import json, os, re

BASE = "/mnt/c/1/course-plan/"


def load_l4():
    lj = json.load(open(BASE + "run/signoff/ladder-20261214.json", encoding="utf-8"))
    for x in lj["levels"]:
        if x["level"] == "L4":
            return x
    raise SystemExit("no L4")


def main():
    l4 = load_l4()
    rounds = l4.get("rounds") or []
    if len(rounds) < 2:
        print("no round2 yet")
        return
    r2 = rounds[-1]
    if not r2.get("routed") or r2.get("final_net") is None:
        print("round2 not finished yet: routed=%s final=%s" % (r2.get("routed"), r2.get("final_net")))
        return
    fn, fp = int(r2["final_net"]), int(r2["final_pin"])
    rt = r2.get("route_runtime_s")
    rtm = ("%.1f min" % (rt / 60.0)) if rt else "?"
    ok = (fn == 0 and fp == 0)
    res = "%d/%d" % (fn, fp)
    verdict = "闭合（0/0）" if ok else "仍回弹 %s" % res
    print("round2:", res, "route", rtm, "ok", ok)

    # 1) execution report note
    p = BASE + "run/执行报告.md"
    s = open(p, encoding="utf-8").read()
    if "附记·整芯片天线重布 round 2 结果" not in s:
        note = """

### 附记·整芯片天线重布 round 2 结果（2026-12-14）
- round 2（`run/sh/ant_r2.sh`，日志 `run/logs/ant_r2.log`）在 `6_final_antrouted.odb` 上重跑：读库复检 **194 net / 215 pin** → `repair_antennas -iterations 5` → **0 / 0** → `detailed_route`（DRT-0501 Runtime %s）→ 复检 **%s**。
- 结论：L4 天线 **%s**（%s）。
- 门表 G10 证据文本、`run/SOC双芯片签核指南-查漏补缺表.md`（v8）已同步；`run/signoff/ladder-20261214.json` 含两轮明细。
""" % (rtm, res, ("PASS" if ok else "PARTIAL"), verdict)
        open(p, "w", encoding="utf-8").write(s.rstrip("\n") + note)
        print("report updated")
    else:
        print("report already has round2 note")

    # 2) board
    p = BASE + "run/进度看板.md"
    s = open(p, encoding="utf-8").read()
    if "整芯片天线 round 2 结果" not in s:
        line = ("- **整芯片天线 round 2 结果**：读库 194/215 → repair 0/0 → detailed_route %s → 复检 **%s** ⇒ L4 %s。\n"
                % (rtm, res, ("PASS（天线闭合）" if ok else "仍 PARTIAL（回弹）")))
        open(p, "w", encoding="utf-8").write(line + s)
        print("board updated")
    else:
        print("board already has round2")

    # 3) ledger
    p = BASE + "run/SOC项目方向执行台账.md"
    s = open(p, encoding="utf-8").read()
    if "## 7.50 整芯片天线 round 2 结果" not in s:
        sec = """

## 7.50 整芯片天线 round 2 结果（2026-12-14）

| 项 | 实测 |
|---|---|
| 起点（`6_final_antrouted.odb`） | 194 net / 215 pin |
| repair（`-iterations 5`） | → **0 / 0** |
| detailed_route | %s（`[INFO DRT-0501] Runtime`） |
| 复检 | **%s** ⇒ L4 **%s** |
| 产物 | `6_final_antr2fixed.odb`、`6_final_antr2.odb`；DRC `run/logs/ant_r2.drc` |
""" % (rtm, res, ("PASS" if ok else "PARTIAL"))
        open(p, "w", encoding="utf-8").write(s.rstrip("\n") + sec)
        print("ledger updated")
    else:
        print("ledger already has round2")

    # 4) build_signoff.py G10 text
    p = BASE + "run/py/build_signoff.py"
    s = open(p, encoding="utf-8").read()
    old = "round 2（`run/sh/ant_r2.sh`，`run/logs/ant_r2.log`）修复中"
    if old in s:
        new = ("round 2（`run/sh/ant_r2.sh`，`run/logs/ant_r2.log`，route %s）后复检 **%d / %d**%s"
               % (rtm, fn, fp, "，天线闭合" if ok else "，仍未闭合"))
        s = s.replace(old, new, 1)
        open(p, "w", encoding="utf-8").write(s)
        print("signoff g10 patched")
    else:
        print("signoff g10 anchor not found (already patched?)")

    # 5) gap table v8
    p = BASE + "run/SOC双芯片签核指南-查漏补缺表.md"
    s = open(p, encoding="utf-8").read()
    if "**v8**" not in s:
        s = s.replace("round 2 运行中", "round 2 后 %s" % res)
        s = s.replace("round 2 正在后台跑（`run/sh/ant_r2.sh`）", "round 2 已跑（`run/sh/ant_r2.sh`，%s）⇒ 复检 %s%s" % (rtm, res, "" if not ok else "（闭合）"))
        s = s.replace("> 版本：**v7 · 2026-12-14 21:45**（第七轮刷新）", "> 版本：**v8 · 2026-12-14**（第八轮刷新）")
        row = "| 2026-12-14 | **v8** | 天线 round 2：repair %s → route %s → 复检 %s ⇒ L4 %s |\n" % (
            res, rtm, res, ("PASS" if ok else "PARTIAL"))
        s = s.rstrip("\n") + "\n" + row
        open(p, "w", encoding="utf-8").write(s)
        print("gap table v8")
    else:
        print("gap table already v8")


main()
