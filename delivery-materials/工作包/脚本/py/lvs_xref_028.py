import sys
try:
    import klayout.rdb as krdb
    ReportDatabase = krdb.ReportDatabase
except Exception:
    import klayout.db as db
    ReportDatabase = db.ReportDatabase

path = sys.argv[1] if len(sys.argv) > 1 else "/tmp/lvs_028.lvsdb"
rdb = ReportDatabase("LVS")
rdb.load(path)
cats = {}
for c in rdb.each_category():
    cats[c.id] = c.name
    print("cat", c.id, c.name)
counts = {}
for item in rdb.each_item():
    counts[item.category_id] = counts.get(item.category_id, 0) + 1
print("item counts:", {cats.get(k, k): v for k, v in sorted(counts.items())})

top_items = []
for item in rdb.each_item():
    cn = item.cell_name
    if cn and "actcache" in cn.lower():
        top_items.append(item)
print("top items:", len(top_items))
for item in top_items[:30]:
    print("TOPITEM", cats.get(item.category_id), "|", item.cell_name, "|", item.path, "|", item.message)
