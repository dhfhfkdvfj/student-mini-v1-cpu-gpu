import sys
import pya

layout = pya.Layout()
layout.read(sys.argv[1])
top = layout.top_cell()
for layer in ((68, 5), (69, 5), (70, 5), (72, 5)):
    li = layout.find_layer(layer[0], layer[1])
    if li is None:
        continue
    n = 0
    out = []
    for sh in top.shapes(li):
        if sh.is_text():
            n += 1
            if len(out) < 6:
                out.append(repr(sh.text.string))
    print(layer, "count", n, "samples", out)
