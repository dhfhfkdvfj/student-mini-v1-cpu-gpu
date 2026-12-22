#!/usr/bin/env python3
"""Compute slowdown details for D.5 from the RTL and netlist CPU logs."""
import json
import math
import os
import re
import statistics
from collections import Counter

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def parse_log(name):
    path = os.path.join(R, "logs", name)
    pat = re.compile(
        r"STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=0:(\d+) instructions=0:(\d+) "
        r"ibus_bytes=0:(\d+) dbus_bytes=0:(\d+) dma_bytes=0:(\d+) primitive=(-?\d+)"
    )
    out = {}
    for line in open(path, errors="replace"):
        m = pat.search(line)
        if not m:
            continue
        o = int(m.group(1))
        out[o] = {
            "status": int(m.group(2)),
            "cycles": int(m.group(3)),
            "instructions": int(m.group(4)),
            "ibus_bytes": int(m.group(5)),
            "dbus_bytes": int(m.group(6)),
            "dma_bytes": int(m.group(7)),
            "primitive": int(m.group(8)),
        }
    return out


def compare(name, old_log, new_log, vec):
    old = parse_log(old_log)
    new = parse_log(new_log)
    rows = []
    for i in range(1000):
        if i not in old or i not in new:
            continue
        a, b = old[i], new[i]
        rows.append(
            {
                "ordinal": i,
                "case_id": vec[i]["case"].get("id"),
                "operator": vec[i]["case"].get("operator"),
                "scenario": vec[i]["case"].get("scenario"),
                "old_cycles": a["cycles"],
                "new_cycles": b["cycles"],
                "ratio": b["cycles"] / a["cycles"],
                "old_instructions": a["instructions"],
                "new_instructions": b["instructions"],
                "old_ibus_bytes": a["ibus_bytes"],
                "new_ibus_bytes": b["ibus_bytes"],
                "old_dbus_bytes": a["dbus_bytes"],
                "new_dbus_bytes": b["dbus_bytes"],
            }
        )
    slow = [r for r in rows if r["ratio"] > 1.0]
    fast = [r for r in rows if r["ratio"] <= 1.0]
    out = {
        "name": name,
        "old_log": old_log,
        "new_log": new_log,
        "n": len(rows),
        "slower_cases": len(slow),
        "slower_by_operator": {
            op: sum(1 for r in slow if r["operator"] == op) for op in ("p1", "p2", "p3")
        },
        "slower_top_scenarios": Counter(r["scenario"] for r in slow).most_common(12),
        "slower_avg_instruction_delta": round(
            statistics.mean(r["new_instructions"] - r["old_instructions"] for r in slow), 1
        )
        if slow
        else 0,
        "slower_avg_ibus_delta": round(
            statistics.mean(r["new_ibus_bytes"] - r["old_ibus_bytes"] for r in slow), 1
        )
        if slow
        else 0,
        "slower_avg_dbus_delta": round(
            statistics.mean(r["new_dbus_bytes"] - r["old_dbus_bytes"] for r in slow), 1
        )
        if slow
        else 0,
        "faster_avg_instruction_delta": round(
            statistics.mean(r["new_instructions"] - r["old_instructions"] for r in fast), 1
        )
        if fast
        else 0,
        "faster_avg_ibus_delta": round(
            statistics.mean(r["new_ibus_bytes"] - r["old_ibus_bytes"] for r in fast), 1
        )
        if fast
        else 0,
        "worst": None,
        "mildest": None,
        "slower_with_fewer_instructions": sum(
            1 for r in slow if r["new_instructions"] < r["old_instructions"]
        ),
        "slower_with_more_ibus": sum(
            1 for r in slow if r["new_ibus_bytes"] > r["old_ibus_bytes"]
        ),
        "geomean_speedup": math.exp(
            statistics.mean(math.log(r["old_cycles"] / r["new_cycles"]) for r in rows)
        ),
        "by_operator": {
            op: {
                "n": sum(1 for r in rows if r["operator"] == op),
                "slower": sum(1 for r in slow if r["operator"] == op),
                "geomean_speedup": math.exp(
                    statistics.mean(
                        math.log(r["old_cycles"] / r["new_cycles"])
                        for r in rows
                        if r["operator"] == op
                    )
                ),
            }
            for op in ("p1", "p2", "p3")
        },
    }
    if slow:
        out["worst"] = max(slow, key=lambda r: r["ratio"])
        out["mildest"] = min(slow, key=lambda r: r["ratio"])
    return out


def main():
    vec = [
        json.loads(line)
        for line in open(os.path.join(R, "wp3-p3", "vectors.jsonl"), encoding="utf-8")
    ]
    out = {
        "rtl_o2_vs_os": compare(
            "rtl -O2 vs -Os", "cpuonly-os.log", "cpuonly-o2.log", vec
        ),
        "rtl_opt_src_vs_os": compare(
            "rtl opt-src vs -Os", "cpuonly-os.log", "cpuonly-opt-src.log", vec
        ),
        "netlist_post_vs_pre": compare(
            "netlist post vs pre",
            "cpu_netlist_pre.log",
            "cpu_netlist_post.log",
            vec,
        ),
    }
    path = os.path.join(R, "dist", "slowdowns_detail.json")
    json.dump(out, open(path, "w", encoding="utf-8"), ensure_ascii=False, indent=2)
    for k, v in out.items():
        print(
            k,
            "n",
            v["n"],
            "slower",
            v["slower_cases"],
            "geo",
            round(v["geomean_speedup"], 6),
            "byop",
            {op: (d["slower"], round(d["geomean_speedup"], 4)) for op, d in v["by_operator"].items()},
        )
        print(
            "  dins slow/fast",
            v["slower_avg_instruction_delta"],
            v["faster_avg_instruction_delta"],
            "dibus",
            v["slower_avg_ibus_delta"],
            v["faster_avg_ibus_delta"],
            "worst",
            v["worst"]["ordinal"],
            v["worst"]["case_id"],
            round(v["worst"]["ratio"], 4),
            v["worst"]["old_cycles"],
            v["worst"]["new_cycles"],
            v["worst"]["old_ibus_bytes"],
            v["worst"]["new_ibus_bytes"],
        )
    print("written", path)


if __name__ == "__main__":
    main()
