import klayout.db as db

l2n = db.LayoutVsSchematic()
l2n.read("/tmp/lvs_028.lvsdb")
xref = l2n.xref()

for p in xref.each_circuit_pair():
    st = p.status() if callable(p.status) else p.status
    if str(st) == "Skipped":
        a, b = p.first, p.second
        def nm(o):
            if o is None:
                return None
            v = getattr(o, "name", None)
            v = v() if callable(v) else v
            return v
        print("SKIPPED pair:", nm(a), nm(b))

print("net pairs:", sum(1 for _ in xref.each_net_pair()))
print("pin pairs:", sum(1 for _ in xref.each_pin_pair()))
print("device pairs:", sum(1 for _ in xref.each_device_pair()))
print("subcircuit pairs:", sum(1 for _ in xref.each_subcircuit_pair()))
from collections import Counter
c = Counter()
for p in xref.each_net_pair():
    st = p.status() if callable(p.status) else p.status
    c[str(st)] += 1
print("net status:", dict(c))
c = Counter()
for p in xref.each_pin_pair():
    st = p.status() if callable(p.status) else p.status
    c[str(st)] += 1
print("pin status:", dict(c))
