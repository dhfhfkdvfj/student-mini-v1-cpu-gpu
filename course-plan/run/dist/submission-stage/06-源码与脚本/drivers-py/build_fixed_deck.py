"""Build a patched sky130hd LVS deck that avoids the purge_nets hang and
creates the top-level pins from the GDS pin texts (the deck's text layers do
not connect in KLayout 0.30.14, so the extracted top circuit has no pins)."""
import re

src_path = "/home/h18/orfs/flow/platforms/sky130hd/lvs/sky130hd_lvs.py"
out_path = "/tmp/deck_fixed.py"

src = open(src_path).read()

# 1) skip simplify (Circuit::do_purge_nets hangs on 20k instances)
src, n_simplify = re.subn(
    r"    netlist\.simplify\(\)\n    schematic\.simplify\(\)\n",
    "    # netlist.simplify() / schematic.simplify() skipped: Circuit::do_purge_nets()\n"
    "    # hangs for >55 min on this 20k-instance netlist (KLayout 0.30.14).\n",
    src,
)

helper = '''

def _drop_fill_cells(netlist):
    removed = 0
    for c in netlist.each_circuit():
        for sc in list(c.each_subcircuit()):
            ref = sc.circuit_ref()
            if ref is not None and ref.name.lower().startswith("sky130_fd_sc_hd__fill_"):
                c.remove_subcircuit(sc)
                removed += 1
    return removed


def _pins_from_texts(deck, netlist):
    """Create top-level pins using the l2n text labels (KLayout way)."""
    l2n = deck.l2n
    tcell = l2n.original_top_cell()
    top_name = tcell.name if tcell is not None else None
    if not top_name:
        tc = deck.top_cell
        top_name = tc() if callable(tc) else tc
    top = netlist.circuit_by_name(top_name)
    if top is None:
        return 0
    sch_top = None
    for c in deck.schematic.each_circuit():
        if c.name.upper() == top_name.upper():
            sch_top = c
            break
    if sch_top is None:
        return 0
    wanted = {}
    for p in sch_top.each_pin():
        pn = p.name() if callable(p.name) else p.name
        wanted[pn.upper()] = pn
    added = 0
    seen = set()
    stats = {"texts": 0, "matched": 0, "renamed": 0, "probing": 0, "err": "", "raw": []}
    import pya
    lmap = {}
    for li in l2n.layer_indexes() or []:
        i = l2n.layer_info(li)
        lmap[(i.layer, i.datatype)] = li
    layout = deck.layout
    ltop = layout.top_cell()
    for li in layout.layer_indexes():
        info = layout.get_info(li)
        if info.datatype != 5:
            continue
        mli = None
        for dt in (20, 0, 16, 44):
            mli = lmap.get((info.layer, dt))
            if mli is not None:
                break
        if mli is None:
            continue
        for sh in ltop.shapes(li):
            if not sh.is_text():
                continue
            stats["texts"] += 1
            s = sh.text.string
            if not s or s.upper() not in wanted or s.upper() in seen:
                continue
            stats["matched"] += 1
            stats["probing"] += 1
            net = None
            try:
                mregion = l2n.layer_by_index(mli)
            except Exception:
                mregion = None
            if mregion is None:
                continue
            for pt in (pya.Point(sh.text.x, sh.text.y), pya.DPoint(sh.text.x, sh.text.y)):
                try:
                    net = l2n.probe_net(mregion, pt)
                except Exception as exc:
                    if not stats["err"]:
                        stats["err"] = "%s: %s" % (type(exc).__name__, exc)
                    net = None
                if net is not None:
                    break
            if net is None:
                continue
            name = wanted[s.upper()]
            net.name = name
            pin = top.create_pin(net)
            pid = pin.id() if callable(pin.id) else pin.id
            top.rename_pin(pid, name)
            seen.add(s.upper())
            stats["renamed"] += 1
            added += 1
    print("debug pin stats: %s" % stats, flush=True)
    return added

'''

sig = re.search(r"^def lvs\(deck\):", src, re.M)
src = src[: sig.start()] + helper.lstrip("\n") + src[sig.start():]

src = src.replace(
    "    netlist = deck.netlist()\n",
    "    netlist = deck.netlist()\n"
    "    print('Pins created from texts: %d' % _pins_from_texts(deck, netlist))\n",
    1,
)

anchor = "    # Tolerances for the devices extracted parameters"
src = src.replace(anchor, "    print('Dropped %d filler instances' % _drop_fill_cells(netlist))\n\n" + anchor)

open(out_path, "w").write(src)
print("simplify patched:", n_simplify, "| helpers:", "_pins_from_texts" in src, "| call:", "Pins created" in src)
