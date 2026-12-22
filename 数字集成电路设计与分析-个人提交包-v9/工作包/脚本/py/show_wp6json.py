import json
d = json.load(open('/mnt/c/1/course-plan/run/wp6-10ns-final.json'))
r = d['result']
print(d.get('revision'))
print('slack', r['worst_slack_ns'], 'fmax', r['fmax_mhz'], 'area', r['area_um2'])
print('fanout', r['timing_check_types']['max_fanout_violations'], 'slew', r['timing_check_types']['max_slew_violations'])
print('def', d['artifacts']['6_final.def']['sha256'][:16])
