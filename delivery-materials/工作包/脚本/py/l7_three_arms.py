import json
import math

RUN = "/mnt/c/1/course-plan/run"
arms = {}
for tag in ("os", "o2", "o3"):
    try:
        d = json.load(open(f"{RUN}/wp5-cpu-nano12-{tag}.json"))
    except FileNotFoundError:
        print(tag, "missing")
        continue
    ok = sum(1 for r in d["rows"] if r.get("match_expected"))
    arms[tag] = d
    print(f"{tag}: total={d['total_cycles']:,} tokens_ok={ok}/{len(d['rows'])}")

base = arms.get("os")
if base and "o2" in arms:
    rows_b = {r["index"]: r for r in base["rows"]}
    ratios = []
    for r in arms["o2"]["rows"]:
        b = rows_b.get(r["index"])
        if b and r.get("total_cycles") and b.get("total_cycles"):
            ratios.append(b["total_cycles"] / r["total_cycles"])
    gm = math.exp(sum(math.log(x) for x in ratios) / len(ratios))
    print(f"O2 vs Os: total {arms['o2']['total_cycles']:,} vs {base['total_cycles']:,} "
          f"({(arms['o2']['total_cycles'] / base['total_cycles'] - 1) * 100:+.2f}%), "
          f"per-question geomean {gm:.4f} ({(gm - 1) * 100:+.2f}%)")
if base and "o3" in arms:
    rows_b = {r["index"]: r for r in base["rows"]}
    ratios = [rows_b[r["index"]]["total_cycles"] / r["total_cycles"]
              for r in arms["o3"]["rows"] if r["index"] in rows_b]
    gm = math.exp(sum(math.log(x) for x in ratios) / len(ratios))
    print(f"O3 vs Os: per-question geomean {gm:.4f} ({(gm - 1) * 100:+.2f}%)")
