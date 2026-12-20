import json

d = json.load(open('/mnt/c/1/course-plan/run/dist/sta_two_engines.json'))
print('blocks', d['blocks'])
print('max_delta_setup', d['max_abs_delta_wns_setup_ns'])
print('max_delta_hold', d['max_abs_delta_wns_hold_ns'])
print('flips', d['sign_flips'])
print('reg_mismatch', d['register_count_mismatch'], 'inst_mismatch', d['instance_count_mismatch'])
print('bad', d['bad'])
for r in d['rows']:
    if r['name'].startswith('gpu'):
        print(r['name'], 'setup', r['wns_setup'], 'regs', r['registers'], 'inst', r['instances'])
