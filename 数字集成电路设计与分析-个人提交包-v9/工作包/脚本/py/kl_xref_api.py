import klayout.db as db
x = db.NetlistCrossReference
for cls in ('CircuitPairData', 'NetPairData', 'SubcircuitPairData', 'DevicePairData', 'PinPairData'):
    c = getattr(x, cls, None)
    if c is not None:
        print(cls, [m for m in dir(c) if not m.startswith('_')])
n = db.Netlist()
print('Netlist flatten/combine:', [m for m in dir(n) if 'flatten' in m or 'combine' in m or 'merge' in m])
print('Circuit flatten:', [m for m in dir(db.Circuit) if 'flatten' in m])
