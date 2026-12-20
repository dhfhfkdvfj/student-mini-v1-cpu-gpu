import gzip, json, os, re, collections

PHYS = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
pat = re.compile(r"^ (\w+) (\S+) \(")


def masters(path, skip=("sky130",)):
    c = collections.Counter()
    with gzip.open(path, "rt", errors="replace") as fh:
        for ln in fh:
            m = pat.match(ln)
            if m and not m.group(1).startswith(skip):
                c[m.group(1)] += 1
    return c


for tgt in ("gpu/vortex_physical_top_q0", "gpu/vortex_physical_top_q1",
            "gpu/vortex_physical_top_q2", "gpu/vortex_physical_top_q3",
            "cpu/rom-bank-00"):
    p = os.path.join(PHYS, tgt, "6_final.v.gz")
    c = masters(p)
    print("==", tgt, "non-sky130 masters:", sum(c.values()))
    for k, v in c.most_common(10):
        print("   ", k, v)

print("\n== abstract dirs ==")
for d in ("cpu/rom-bank-00/abstract", "gpu/vortex_physical_top_q0/abstract"):
    p = os.path.join(PHYS, d)
    print(d, os.listdir(p)[:6])

print("\n== evidence macro libs ==")
p = "/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros"
print(sorted(os.listdir(p)))
