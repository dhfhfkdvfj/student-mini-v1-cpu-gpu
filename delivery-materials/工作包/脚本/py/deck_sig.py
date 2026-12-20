import inspect
import sys

sys.path.insert(0, "/home/h18/orfs/flow/util")
import klayout_drc

for name in ("input", "labels", "connect", "polygons"):
    fn = getattr(klayout_drc.Deck, name)
    print(name, inspect.signature(fn))
    doc = (fn.__doc__ or "").strip().splitlines()
    print("   ", doc[:3])
