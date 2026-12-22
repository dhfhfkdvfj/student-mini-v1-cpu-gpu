import json, os, glob

base = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
p = os.path.join(base, "gpu/fullchip-sta/completion.json")
d = json.load(open(p))
print(json.dumps(d, indent=2, ensure_ascii=False)[:3000])

print("\n=== cpu/top/logs ===")
for f in sorted(glob.glob(os.path.join(base, "cpu/top/logs/*")))[:20]:
    print(os.path.basename(f), os.path.getsize(f))
print("\n=== gpu/top/logs ===")
for f in sorted(glob.glob(os.path.join(base, "gpu/top/logs/*")))[:20]:
    print(os.path.basename(f), os.path.getsize(f))
print("\n=== cpu/top/sdc head ===")
sdc = os.path.join(base, "cpu/top/6_final.sdc")
lines = open(sdc).read().splitlines()
for ln in lines[:25]:
    print(ln)
print("... total lines", len(lines))
print("\n=== gpu/top/sdc head ===")
lines = open(os.path.join(base, "gpu/top/6_final.sdc")).read().splitlines()
for ln in lines[:25]:
    print(ln)
print("... total lines", len(lines))
