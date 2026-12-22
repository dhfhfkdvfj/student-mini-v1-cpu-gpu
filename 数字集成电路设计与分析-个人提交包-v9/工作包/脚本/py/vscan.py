import gzip, sys

p = sys.argv[1]
pat = sys.argv[2] if len(sys.argv) > 2 else "sky130"
limit = int(sys.argv[3]) if len(sys.argv) > 3 else 8
op = gzip.open if p.endswith(".gz") else open
n = 0
with op(p, "rt", errors="replace") as fh:
    for i, ln in enumerate(fh):
        if pat in ln:
            print(i, repr(ln[:200]))
            n += 1
            if n >= limit:
                break
print("hits shown:", n)
