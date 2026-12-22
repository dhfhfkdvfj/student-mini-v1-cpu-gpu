import gzip, re, collections, sys

p = sys.argv[1]
lead = collections.Counter()
inst = 0
masters = collections.Counter()
pat = re.compile(r"^(\s*)(\w+)\s+(\S+)\s*\(")
with gzip.open(p, "rt", errors="replace") as fh:
    for ln in fh:
        m = pat.match(ln)
        if m and not m.group(2) in ("input", "output", "inout", "wire", "module", "assign", "reg"):
            inst += 1
            lead[len(m.group(1))] += 1
            masters[m.group(2)] += 1
print("instances:", inst, "distinct masters:", len(masters))
print("leading whitespace histogram:", dict(lead))
print("top masters:", masters.most_common(8))
