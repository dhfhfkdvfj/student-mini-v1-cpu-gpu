import re, math, json

base = "/mnt/c/1/course-plan/run/logs/"
pat = re.compile(r"STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=0:(\d+)")


def parse(fn):
    d = {}
    with open(base + fn, "r", errors="ignore") as f:
        for line in f:
            m = pat.search(line)
            if m:
                d[int(m.group(1))] = int(m.group(3))
    return d

os_c = parse("cpuonly-os.log")
o2_c = parse("cpuonly-o2.log")
o2b = parse("cpuonly-o2b.log")
print("counts", len(os_c), len(o2_c), len(o2b))
print("totals", sum(os_c.values()), sum(o2_c.values()), sum(o2b.values()))
out = {"arms": {}, "n": len(os_c)}
for name, arm in (("o2", o2_c), ("o2b", o2b)):
    ratios = []
    slow = 0
    worst = 0.0
    worst_i = -1
    for i, c0 in os_c.items():
        c1 = arm.get(i)
        if c1 is None:
            continue
        r = c0 / c1 if c1 else float("nan")
        ratios.append(r)
        if r < 1.0:
            slow += 1
            if (1 - r) > worst:
                worst = 1 - r
                worst_i = i
    g = math.exp(sum(math.log(r) for r in ratios) / len(ratios))
    out["arms"][name] = {
        "n": len(ratios),
        "geomean": g,
        "speedup_pct": (g - 1) * 100,
        "slower_count": slow,
        "worst_slowdown_pct": worst * 100,
        "worst_ordinal": worst_i,
        "min_ratio": min(ratios),
        "max_ratio": max(ratios),
    }
    print(name, out["arms"][name])
json.dump(out, open("/mnt/c/1/course-plan/run/logs/cpu_geomean.json", "w"), indent=1)
