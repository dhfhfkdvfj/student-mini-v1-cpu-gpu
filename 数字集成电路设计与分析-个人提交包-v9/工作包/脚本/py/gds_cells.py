import klayout.db as db
ly = db.Layout()
ly.read("results/sky130hd/p3_actcache/base/6_final.gds")
names = [c.name for c in ly.each_cell()]
print("cells:", len(names))
print("top:", ly.top_cell().name)
print("dfx:", [n for n in names if "dfxtp" in n.lower()][:4])
print("buf:", [n for n in names if "buf_1" in n.lower()][:4])
print("via:", [n for n in names if n.upper().startswith("VIA")][:4])
