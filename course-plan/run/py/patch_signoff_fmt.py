import re

p = "/mnt/c/1/course-plan/run/py/build_signoff.py"
s = open(p, encoding="utf-8").read()

# 1) violation-count keys
s = s.replace('"setup_viol": g("finish__timing__setup_violation_count"),',
              '"setup_viol": g("finish__timing__drv__setup_violation_count"),')

# 2) fullchip key names
s = s.replace("fullchip.get('setup_wns')", "fullchip.get('setup_wns_ns')")

# 3) add a formatter right after the imports block
s = s.replace('GUIDE = "SOC 双芯片签核推进指南',
              'def f4(x, n=4):\n'
              '    """Compact fixed-point for report prose."""\n'
              '    try:\n'
              '        return f"{float(x):.{n}f}"\n'
              '    except (TypeError, ValueError):\n'
              '        return str(x)\n\n\n'
              'GUIDE = "SOC 双芯片签核推进指南', 1)

open(p, "w", encoding="utf-8").write(s)
print("ok", 'setup_violation_count' in s, "setup_wns_ns" in s, "def f4" in s)
