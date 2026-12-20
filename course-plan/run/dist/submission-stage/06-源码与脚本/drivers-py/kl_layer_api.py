import pya

for name in ("make_text_layer", "texts_by_index", "make_polygon_layer", "polygons_by_index"):
    fn = getattr(pya.LayoutToNetlist, name)
    print(name, ":", (fn.__doc__ or "").strip()[:300].replace("\n", " | "))
    print()
