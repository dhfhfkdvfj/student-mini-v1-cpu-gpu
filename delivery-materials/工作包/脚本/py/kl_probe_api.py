import pya

for obj, name in ((pya.LayoutToNetlist, "probe_net"), (pya.Circuit, "create_pin"), (pya.Circuit, "rename_pin")):
    fn = getattr(obj, name)
    print(name, ":", (fn.__doc__ or "").strip().replace("\n", " | ")[:260])
    print()
print("Text attrs:", [a for a in dir(pya.Text) if not a.startswith("_")])
