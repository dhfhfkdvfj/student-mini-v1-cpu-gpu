p = "/mnt/c/1/course-plan/run/py/chip_sta_signoff.py"
s = open(p, encoding="utf-8").read()

old_cmds = """report_worst_slack -max
report_worst_slack -min
report_tns
report_clock_min_period"""
new_cmds = """puts "WNS_MAX [report_worst_slack -max -digits 4]"
puts "WNS_MIN [report_worst_slack -min -digits 4]"
puts "TNS [report_tns -digits 4]"
report_clock_min_period"""
assert old_cmds in s
s = s.replace(old_cmds, new_cmds)

old_parse = """    m_ws = re.search(r"worst slack max\\s+(-?[\\d.]+)", out)
    m_wh = re.search(r"worst slack min\\s+(-?[\\d.]+)", out)
    m_ts = re.search(r"tns max\\s+(-?[\\d.]+)", out)
    m_th = re.search(r"tns min\\s+(-?[\\d.]+)", out)"""
new_parse = """    m_ws = re.search(r"^WNS_MAX (-?[\\d.]+|nan|inf)$", out, re.M)
    m_wh = re.search(r"^WNS_MIN (-?[\\d.]+|nan|inf)$", out, re.M)
    m_ts = re.search(r"^TNS (-?[\\d.]+|nan|inf)$", out, re.M)"""
assert old_parse in s
s = s.replace(old_parse, new_parse)
s = s.replace("""        "tns_hold_ns": float(m_th.group(1)) if m_th else None,""",
              """        "tns_ns": float(m_ts.group(1)) if m_ts else None,""")
s = s.replace("""        "tns_setup_ns": float(m_ts.group(1)) if m_ts else None,
        "tns_hold_ns": float(m_th.group(1)) if m_th else None,""",
              """        "tns_ns": float(m_ts.group(1)) if m_ts else None,""")
open(p, "w", encoding="utf-8").write(s)
print("patched markers; size", len(s))
