import re
p = '/home/h18/orfs/flow/scripts/global_route.tcl'
s = open(p).read()
pat = re.compile(r'log_cmd global_route -end_incremental \{\*\}\$res_aware \\\n\s*\{\*\}\$allow_congestion \\\n\s*-congestion_report_file \$::env\(REPORTS_DIR\)/congestion_\w+\.rpt')
s, n = pat.subn('log_cmd global_route {*}$res_aware {*}$allow_congestion', s)
s = s.replace('  log_cmd check_placement -placeable -verbose\n', '')
open(p, 'w').write(s)
print('replaced', n, 'end_incremental left:', s.count('-end_incremental'), 'check_placeable left:', s.count('-placeable'))
