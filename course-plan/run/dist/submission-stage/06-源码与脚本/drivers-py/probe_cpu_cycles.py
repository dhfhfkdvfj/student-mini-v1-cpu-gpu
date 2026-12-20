import json, re, collections
S="/home/h18/course/student-mini-v1-cpu-gpu"
W="/mnt/c/1/course-plan"
recs=[json.loads(l) for l in open(S+"/data/records/cpu.jsonl")]
by=collections.defaultdict(int); byn=collections.Counter()
for r in recs:
    b=r["observation"].get("backend"); by[b]+=r["observation"]["cycles"]; byn[b]+=1
print("official by backend", dict(by), dict(byn))
byop=collections.defaultdict(int)
for r in recs:
    byop[r["observation"].get("operator")]+=r["observation"]["cycles"]
print("official by op", dict(byop))
PAT=re.compile(r"STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)")
for tag in ("os","o2","o2b"):
    rows={}
    for line in open(W+"/run/logs/cpuonly-%s.log"%tag, errors="replace"):
        m=PAT.search(line)
        if m:
            rows[int(m.group(1))]=(int(m.group(3))<<32)|int(m.group(4))
    print(tag, "n", len(rows), "sum", sum(rows.values()))
wp=json.load(open(W+"/run/wp5-cpu/results.json"))
print("wp5", len(wp["records"]), sum(r["observation"]["cycles"] for r in wp["records"]))
print("wp5 keys", list(wp.keys())[:20])
print("wp5 status", wp.get("status"), "backend", wp.get("backend"))
print("wp5 by backend", dict(collections.Counter(r["observation"].get("backend") for r in wp["records"])))
# per-ordinal compare official wp5
off={r["ordinal"]:r["observation"]["cycles"] for r in recs}
wpo={r["ordinal"]:r["observation"]["cycles"] for r in wp["records"]}
diffs=[(i,off[i],wpo.get(i)) for i in range(1000) if off[i]!=wpo.get(i)]
print("ordinals differing", len(diffs), "examples", diffs[:5])
# compare official with o2b
rows={}
for line in open(W+"/run/logs/cpuonly-o2b.log", errors="replace"):
    m=PAT.search(line)
    if m:
        rows[int(m.group(1))]=(int(m.group(3))<<32)|int(m.group(4))
ratios=[off[i]/rows[i] for i in range(1000) if rows.get(i)]
import math
print("official/o2b geo", math.exp(sum(math.log(r) for r in ratios)/len(ratios)))
print("official/o2b sum ratio", sum(off.values())/sum(rows.values()))
