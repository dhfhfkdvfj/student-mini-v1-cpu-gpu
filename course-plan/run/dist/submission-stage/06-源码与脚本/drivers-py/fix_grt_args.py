p = '/home/h18/orfs/flow/scripts/global_route.tcl'
s = open(p).read()
old = '''  set all_args [concat [list \\
    -congestion_report_file $::global_route_congestion_report] \\
    $cong_iters $::env(GLOBAL_ROUTE_ARGS) {*}$res_aware {*}$use_cugr]'''
new = '''  set all_args [concat $cong_iters $::env(GLOBAL_ROUTE_ARGS) {*}$res_aware {*}$use_cugr]'''
if old in s:
    s = s.replace(old, new)
else:
    import re
    s2 = re.sub(r'set all_args \[concat \[list \\\n\s*-congestion_report_file.*?\] \\\n\s*\$cong_iters \$::env\(GLOBAL_ROUTE_ARGS\)\{\*\}\$res_aware \{\*\}\$use_cugr\]',
                'set all_args [concat $cong_iters $::env(GLOBAL_ROUTE_ARGS) {*}$res_aware {*}$use_cugr]', s, flags=re.S)
    assert s2 != s, 'pattern not found'
    s = s2
open(p, 'w').write(s)
print('ok', 'congestion_report_file' in open(p).read())
