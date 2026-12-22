p = "/mnt/c/1/course-plan/run/py/chip_sta_signoff.py"
s = open(p, encoding="utf-8").read()
old = '''        "wns_setup_ns": float(m_ws.group(1)) if m_ws else None,
        "wns_hold_ns": float(m_wh.group(1)) if m_wh else None,
        "tns_setup_ns": float(m_ts.group(1)) if m_ts else None,
        "tns_ns": float(m_ts.group(1)) if m_ts else None,'''
new = '''        "wns_setup_ns": float(m_ws) if m_ws is not None else None,
        "wns_hold_ns": float(m_wh) if m_wh is not None else None,
        "tns_ns": float(m_ts) if m_ts is not None else None,'''
assert old in s
s = s.replace(old, new)
open(p, "w", encoding="utf-8").write(s)
print("fixed float parse; size", len(s))
