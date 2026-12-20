import klayout.db as db
c = db.Circuit()
try:
    c.create_pin()
except Exception as e:
    print("create_pin err:", e)
n = db.Netlist()
print("case_sensitive:", n.case_sensitive, "is_case_sensitive:", n.is_case_sensitive)
