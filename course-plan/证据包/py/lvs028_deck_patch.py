import sys
src, dst = sys.argv[1], sys.argv[2]
text = open(src).read()
needle = "    # SIMPLIFICATION of the netlist\n    netlist.simplify()\n    schematic.simplify()\n"
repl = '''    # SIMPLIFICATION replaced (purge_nets is pathologically slow at this scale).
    _sch = None
    for _c in schematic.each_circuit():
        if _c.name.lower() == 'p3_dma_operator_actcache_pow2':
            _sch = _c
    _lyt = None
    for _c in netlist.each_circuit():
        if _c.name.lower() == 'p3_dma_operator_actcache_pow2':
            _lyt = _c
    for _nl in (netlist, schematic):
        try:
            _nl.case_sensitive = False
        except Exception as _e:
            print('DBG case flag', _e, flush=True)

    _PHYS = ('__fill_', '__tap', '__decap', '__fakediode', '__diode', '__endcap')

    def _flatten_physical(nl, top):
        victims = [c for c in nl.each_circuit() if c is not top and any(k in c.name.lower() for k in _PHYS)]
        if victims:
            nl.flatten_circuits(victims)
        return len(victims)

    print('DBG flattened physical circuits layout', _flatten_physical(netlist, _lyt), 'schematic', _flatten_physical(schematic, _sch), flush=True)

    from collections import Counter

    def _refs(top):
        c = Counter()
        for sc in top.each_subcircuit():
            r = sc.circuit_ref
            r = r() if callable(r) else r
            n = r.name
            n = n() if callable(n) else n
            c[n.lower()] += 1
        return c

    _rl, _rs = _refs(_lyt), _refs(_sch)
    _diff = {}
    for k in set(_rl) | set(_rs):
        if _rl.get(k, 0) != _rs.get(k, 0):
            _diff[k] = (_rl.get(k, 0), _rs.get(k, 0))
    print('DBG ref diff (layout, schematic) count', len(_diff), dict(list(_diff.items())[:12]), flush=True)

    _rmpin = 0
    for _p in list(_sch.each_pin()):
        if ',' in _p.name():
            try:
                _id = _p.id
                _id = _id() if callable(_id) else _id
                _sch.remove_pin(int(_id))
                _rmpin += 1
            except Exception as _e:
                print('DBG remove pin failed', _e, flush=True)
    print('DBG removed malformed pins', _rmpin, flush=True)

    _byname = {}
    for _n in _lyt.each_net():
        if _n.name:
            _byname[_n.name.lower()] = _n
    _made = _miss = 0
    for _p in _sch.each_pin():
        _n = _byname.get(_p.name().lower())
        if _n is None:
            _miss += 1
            continue
        _lyt.create_pin(_n)
        _made += 1
    print('DBG pins made', _made, 'missing', _miss, flush=True)
    print('DBG lyt top nets', len(list(_lyt.each_net())), 'pins', len(list(_lyt.each_pin())), 'subckts', len(list(_lyt.each_subcircuit())), flush=True)
    print('DBG sch top nets', len(list(_sch.each_net())), 'pins', len(list(_sch.each_pin())), 'subckts', len(list(_sch.each_subcircuit())), flush=True)
'''
tail = "    return deck.compare()\n"
tail_repl = '''    _ok = deck.compare()
    _x = deck.l2n.xref()
    if _x is not None:
        from collections import Counter
        _pairs = list(_x.each_circuit_pair())
        _c = Counter()
        for _p in _pairs:
            _st = _p.status()
            _st = _st() if callable(_st) else _st
            _c[str(_st)] += 1
        print('DBG compare returned', _ok, 'pairs', dict(_c), flush=True)

        def _nm(o):
            if o is None:
                return None
            v = getattr(o, 'name', None)
            try:
                return v() if callable(v) else v
            except Exception:
                return None

        def _other(nl, item):
            for _fn in ('other_net_for', 'other_subcircuit_for', 'other_circuit_for'):
                try:
                    return getattr(_x, _fn)(nl, item)
                except Exception:
                    pass
            return 'ERR'

        _un_nets = []
        for _n in _lyt.each_net():
            if _other(netlist, _n) is None:
                _un_nets.append(_nm(_n))
        _un_sch = []
        for _n in _sch.each_net():
            if _other(schematic, _n) is None:
                _un_sch.append(_nm(_n))
        print('DBG unmatched layout nets', len(_un_nets), 'sample', [s for s in _un_nets if s][:10], flush=True)
        print('DBG unmatched schematic nets', len(_un_sch), 'sample', [s for s in _un_sch if s][:10], flush=True)

        _un_sc = []
        for _sc in _lyt.each_subcircuit():
            if _other(netlist, _sc) is None:
                _r = _sc.circuit_ref
                _r = _r() if callable(_r) else _r
                _un_sc.append((_nm(_r), _nm(_sc)))
        print('DBG unmatched layout subckts', len(_un_sc), _un_sc[:10], flush=True)
    return _ok
'''
assert needle in text
assert tail in text
open(dst, "w").write(text.replace(needle, repl).replace(tail, tail_repl))
print("wrote", dst)
