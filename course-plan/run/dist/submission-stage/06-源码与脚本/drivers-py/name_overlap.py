import sys
import pya

cdl = "/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl"
gds = "/home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_final.gds"

pins = None
with open(cdl) as f:
    for line in f:
        if line.upper().startswith(".SUBCKT P3_DMA_OPERATOR_ACTCACHE_POW2"):
            pins = line.split()[2:]
            break
print("cdl pins:", len(pins), "first:", pins[:4], "last:", pins[-3:])
pin_set = set(p.upper() for p in pins)
print("sample escaped:", [p for p in pins if "\\" in p][:3])

layout = pya.Layout()
layout.read(gds)
top = layout.top_cell()
names = set()
per = {}
for layer in ((68, 5), (69, 5), (70, 5), (72, 5)):
    li = layout.find_layer(layer[0], layer[1])
    if li is None:
        continue
    c = 0
    for sh in top.shapes(li):
        if sh.is_text():
            names.add(sh.text.string.upper())
            c += 1
    per[layer] = c
print("gds texts per layer:", per, "unique:", len(names))
print("overlap:", len(names & pin_set))
print("gds-only sample:", list(names - pin_set)[:5])
print("cdl-only sample:", list(pin_set - names)[:5])
