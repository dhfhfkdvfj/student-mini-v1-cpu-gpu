import pya

ly = pya.Layout()
ly.read("results/sky130hd/p3_actcache/base/6_final.gds")
top = ly.top_cell()
print("top:", top.name, "cells(layout):", ly.cells())
counts = {}
samples = []
for li in ly.layer_infos():
    for sh in top.shapes(li):
        if not sh.is_text():
            continue
        t = sh.text
        key = (li.layer, li.datatype, t.string.split("[")[0])
        counts[key] = counts.get(key, 0) + 1
        if len(samples) < 15:
            samples.append((li.layer, li.datatype, t.string))
print("text groups:", sorted(counts.items(), key=lambda kv: -kv[1])[:12])
print("total texts:", sum(counts.values()))
print("samples:", samples)
