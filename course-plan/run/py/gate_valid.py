import json, math, statistics
from collections import defaultdict
base = {r["observation"]["ordinal"]: r for r in json.load(open(r"C:\1\course-plan\run\baseline-results.json"))["records"]}
cand = {r["observation"]["ordinal"]: r for r in json.load(open(r"C:\1\course-plan\run\candidate-results.json"))["records"]}
rows = []
for o in sorted(base):
    ob, oc = base[o]["observation"], cand[o]["observation"]
    rows.append((o, base[o]["case"]["operator"], ob["actual_status"], ob["cycles"], oc["cycles"]))
ok = [r for r in rows if r[2] == "OK"]
print("OK cases:", len(ok))
ratio = [r[4] / r[3] for r in ok]
geo = lambda v: math.exp(sum(map(math.log, v)) / len(v))
print("valid(OK) geomean speedup = %.4f, median = %.4f" % (geo(ratio), statistics.median(ratio)))
over = [r for r in ok if r[4] / r[3] > 1.05]
print("OK regressions >5%:", len(over))
print("examples:", [(r[0], r[1], round(r[4]/r[3], 3)) for r in over[:6]])
err = [r for r in rows if r[2] != "OK"]
re = [r[4] / r[3] for r in err]
print("non-OK cases: %d geomean ratio %.4f" % (len(err), geo(re)))
print("total cycles: base=%d cand=%d speedup=%.4f" % (sum(r[3] for r in rows), sum(r[4] for r in rows), sum(r[3] for r in rows) / sum(r[4] for r in rows)))
per = defaultdict(list)
for r in ok:
    per[r[1]].append(r[4] / r[3])
for k in sorted(per):
    print(k, "n=%d geomean=%.4f" % (len(per[k]), geo(per[k])))
bad = [r for r in rows if r[4] / r[3] > 1.05]
print("all regressions >5%:", len(bad))
