p = "/mnt/c/1/course-plan/run/py/chip_sta_signoff.py"
s = open(p, encoding="utf-8").read()

s = s.replace("""puts "WNS_MAX [report_worst_slack -max -digits 4]"
puts "WNS_MIN [report_worst_slack -min -digits 4]"
puts "TNS [report_tns -digits 4]\"""",
              """report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
report_tns -digits 4""")

s = s.replace("""    m_ws = re.search(r"^WNS_MAX (-?[\\d.]+|nan|inf)$", out, re.M)
    m_wh = re.search(r"^WNS_MIN (-?[\\d.]+|nan|inf)$", out, re.M)
    m_ts = re.search(r"^TNS (-?[\\d.]+|nan|inf)$", out, re.M)""",
              """    _ws = re.findall(r"worst slack\\s+(-?[\\d.]+)", out)
    _tn = re.findall(r"tns\\s+(-?[\\d.]+)", out)
    m_ws = _ws[0] if len(_ws) >= 1 else None
    m_wh = _ws[1] if len(_ws) >= 2 else None
    m_ts = _tn[0] if _tn else None""")

s = s.replace("""        "wns_setup_ns": float(m_ws.group(1)) if m_ws else None,
        "wns_hold_ns": float(m_wh.group(1)) if m_wh else None,
        "tns_ns": float(m_ts.group(1)) if m_ts else None,""",
              """        "wns_setup_ns": float(m_ws) if m_ws is not None else None,
        "wns_hold_ns": float(m_wh) if m_wh is not None else None,
        "tns_ns": float(m_ts) if m_ts is not None else None,""")
open(p, "w", encoding="utf-8").write(s)
print("patched parse; size", len(s))
