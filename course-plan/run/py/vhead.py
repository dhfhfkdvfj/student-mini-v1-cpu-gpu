import gzip, itertools, sys

p = sys.argv[1] if len(sys.argv) > 1 else "/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.v.gz"
n = int(sys.argv[2]) if len(sys.argv) > 2 else 40
f = gzip.open(p, "rt", errors="replace")
for i, l in enumerate(itertools.islice(f, n)):
    print(i, repr(l[:170]))
