import gzip, itertools, sys

p = sys.argv[1]
start = int(sys.argv[2]) if len(sys.argv) > 2 else 0
end = int(sys.argv[3]) if len(sys.argv) > 3 else start + 40
f = gzip.open(p, "rt", errors="replace")
for i, l in enumerate(itertools.islice(f, end)):
    if i >= start:
        print(i, repr(l[:170]))
