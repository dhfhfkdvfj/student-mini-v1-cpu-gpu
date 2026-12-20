import klayout.db as db

l2n = db.LayoutVsSchematic()
l2n.read("/tmp/lvs_028.lvsdb")
xref = l2n.xref()

pairs = list(xref.each_circuit_pair())
for p in pairs[:3] + pairs[-3:]:
    def nm(o):
        if o is None:
            return None
        v = getattr(o, "name", None)
        return v() if callable(v) else v
    st = p.status() if callable(p.status) else p.status
    print("PAIR", st, "|", nm(p.first), "|", nm(p.second))

na, nb = xref.netlist_a, xref.netlist_b
print("netlist_a top candidates:", [c.name for c in na.each_circuit() if "actcache" in c.name.lower()][:5])
print("netlist_b top candidates:", [c.name for c in nb.each_circuit() if "actcache" in c.name.lower()][:5])
