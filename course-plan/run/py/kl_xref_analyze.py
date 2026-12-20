import klayout.db as db

l2n = db.LayoutVsSchematic()
l2n.read("/tmp/lvs_028.lvsdb")
xref = l2n.xref()

pairs = list(xref.each_circuit_pair())
print("circuit pairs:", len(pairs))
p0 = pairs[0]
print("pair attrs:", [m for m in dir(p0) if not m.startswith("_")])

from collections import Counter
cnt = Counter()
for p in pairs:
    try:
        st = p.status
        st = st() if callable(st) else st
    except Exception as e:
        st = "err:%s" % e
    cnt[str(st)] += 1
print("status counts:", dict(cnt))

named = []
for p in pairs:
    nm = getattr(p, "a_circuit_name", None)
    nm = nm() if callable(nm) else nm
    if nm and "actcache" in str(nm).lower():
        named.append(p)
print("top pairs:", len(named))
for p in named:
    print("TOP", p.a_circuit_name if callable(p.a_circuit_name) else p.a_circuit_name,
          "|", p.status() if callable(p.status) else p.status)
    for attr in ("net_count", "pin_count", "device_count", "subcircuit_count"):
        v = getattr(p, attr, None)
        if v is not None:
            print("  ", attr, v() if callable(v) else v)
