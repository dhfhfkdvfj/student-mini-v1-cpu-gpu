import json, re
lines = open('/home/h18/course/student-mini-v1-cpu-gpu/data/records/cpu.jsonl').read().splitlines()
tot = {'cycles':0,'instructions':0,'ibus_bytes':0,'dbus_bytes':0}
for l in lines:
    r = json.loads(l)
    o = r['observation']
    tot['cycles'] += o['cycles']; tot['instructions'] += o['instructions']
    tot['ibus_bytes'] += o['ibus_bytes']; tot['dbus_bytes'] += o['dbus_bytes']
print('GOLDEN total', tot)
# parse arms logs
pat = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) instructions=(\d+):(\d+) ibus_bytes=(\d+):(\d+) dbus_bytes=(\d+):(\d+)')
for name in ('os','o2','o2b'):
    try:
        txt = open(f'/mnt/c/1/course-plan/run/logs/cpuonly-{name}.log', errors='replace').read()
    except FileNotFoundError:
        print(name, 'missing'); continue
    rows = pat.findall(txt)
    agg = sum(int(x[3]) + int(x[5]) for x in rows)
    print(name, 'lines', len(rows), 'status_dist', {s: sum(1 for x in rows if x[1]==s) for s in set(x[1] for x in rows)})
    print('  cycles sum(second field)', agg, 'instr sum', sum(int(x[5]) for x in rows), 'first', rows[:1])
# netlist run log
txt = open('/home/h18/sta-tmp/cpu-netlist-sim/run.log', errors='replace').read()
rows = pat.findall(txt)
print('NETLIST lines', len(rows), 'max ordinal', max(int(x[0]) for x in rows) if rows else None,
      'status_dist', {s: sum(1 for x in rows if x[1]==s) for s in set(x[1] for x in rows)})
print('  cycles sum', sum(int(x[3]) for x in rows), 'matches golden prefix?')
# compare ordinal 50
for l in lines[50:51]:
    pass
o = json.loads(lines[50])['observation']
print('golden50', o['cycles'], o['instructions'], o['ibus_bytes'], o['dbus_bytes'])
os_txt = open('/mnt/c/1/course-plan/run/logs/cpuonly-os.log', errors='replace').read()
m = re.search(r'STUDENT_CPU ordinal=50 .*?cycles=(\d+):(\d+) instructions=(\d+):(\d+) ibus_bytes=(\d+):(\d+) dbus_bytes=(\d+):(\d+)', os_txt)
print('os50', m.groups()[:8] if m else None)
