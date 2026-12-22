"""Compare a combined-CPU results.json against the frozen data/records/cpu.jsonl."""
import json, statistics, sys
from collections import defaultdict

PKG = "/home/h18/course/student-mini-v1-cpu-gpu"


def load_records(path):
    out = {}
    for line in open(path, encoding="utf-8"):
        r = json.loads(line)
        out[r["ordinal"]] = r
    return out


def main(results_path, label):
    d = json.load(open(results_path, encoding="utf-8"))
    recs = d["records"] if isinstance(d, dict) and "records" in d else d
    frozen = load_records(PKG + "/data/records/cpu.jsonl")
    fields = ["status", "bits", "selected", "cycles", "instructions", "ibus_bytes", "dbus_bytes", "dma_bytes"]
    diffs = defaultdict(int)
    examples = {}
    per_op = defaultdict(lambda: defaultdict(list))
    n = 0
    for r in recs:
        obs = r.get("observation", r)
        o = obs.get("ordinal", r.get("ordinal"))
        f = frozen[o]["observation"]
        n += 1
        op = r.get("operator") or frozen[o]["case"]["operator"]
        for fld in fields:
            a, b = obs.get(fld), f.get(fld)
            same = a == b
            if not same:
                diffs[fld] += 1
                examples.setdefault(fld, (b, a))
            if fld in ("cycles", "instructions") and isinstance(a, (int, float)) and isinstance(b, (int, float)) and b:
                per_op[op][fld].append(a / b)
    print(f"== {label}: {n} records ==")
    for fld in fields:
        ex = examples.get(fld)
        print(f"  {fld:14s} mismatches={diffs[fld]:4d}/{n}" + (f"   frozen->mine {ex[0]} -> {ex[1]}" if ex else "   identical"))
    print("  per-operator median ratios (mine/frozen):")
    geo = {}
    for op in sorted(per_op):
        row = []
        for fld in ("cycles", "instructions"):
            v = per_op[op][fld]
            if v:
                row.append(f"{fld} median={statistics.median(v):.4f} geomean={statistics.geometric_mean(v):.4f}")
                geo[(op, fld)] = statistics.geometric_mean(v)
        print(f"    {op}: " + "  ".join(row))
    allcyc = [x for op in per_op for x in per_op[op]["cycles"]]
    print(f"  overall cycles geomean mine/frozen = {statistics.geometric_mean(allcyc):.4f} (N={len(allcyc)})")
    return dict(n=n, mismatches=dict(diffs), per_op={f"{k[0]}:{k[1]}": v for k, v in geo.items()},
                cycles_geomean=statistics.geometric_mean(allcyc))


if __name__ == "__main__":
    out = main(sys.argv[1], sys.argv[2] if len(sys.argv) > 2 else "results")
    if len(sys.argv) > 3:
        json.dump(out, open(sys.argv[3], "w"), indent=2)
