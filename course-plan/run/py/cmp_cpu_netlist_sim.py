import json, re, pathlib
LOG = pathlib.Path('/home/h18/sta-tmp/cpu-netlist-sim/run.log')
OFF = pathlib.Path('/mnt/c/1/student-mini-v1-cpu-gpu/data/records/cpu.jsonl')
pat = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=0:(\d+) instructions=0:(\d+) ibus_bytes=0:(\d+) dbus_bytes=0:(\d+) dma_bytes=0:(\d+) primitive=(-?\d+) bits=([0-9a-f,]*) selected=([0-9,]*)')
got = {}
for line in LOG.read_text(errors='replace').splitlines():
    m = pat.search(line)
    if m:
        o = int(m.group(1))
        bits = [int(x, 16) for x in m.group(9).split(',')] if m.group(9) else []
        sel = [int(x) for x in m.group(10).split(',')] if m.group(10) else []
        got[o] = dict(status=int(m.group(2)), bits=bits, sel=sel, primitive=int(m.group(8)), cycles=int(m.group(3)), instr=int(m.group(4)))
exp = {}
for line in OFF.read_text().splitlines():
    if line.strip():
        r = json.loads(line)
        exp[r['ordinal']] = r
S = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'BAD_LENGTH': 2, 'BAD_PAGE': 3, 'NUMERIC_ERROR': 4, 'BUS_ERROR': 5}
print('got lines', len(got), 'max ordinal', max(got) if got else None)
mismatch = []
status_hist = {}
for o, g in got.items():
    r = exp[o]
    status_hist[g['status']] = status_hist.get(g['status'], 0) + 1
    gs = [S.get(r['golden']['expected_status'], 99)]
    if g['status'] != gs[0]:
        mismatch.append(o)
    elif g['bits'] != r['golden']['output_bits'] or g['sel'] != list(r['golden']['selected_token_ids'][0]):
        mismatch.append(o)
print('status hist', status_hist)
print('mismatches', len(mismatch), mismatch[:20])
for o in sorted(got)[:3]:
    print('ordinal', o, 'got', got[o]['status'], got[o]['bits'], got[o]['sel'], 'exp', exp[o]['golden']['expected_status'], exp[o]['golden']['output_bits'], exp[o]['golden']['selected_token_ids'], 'official cycles', exp[o]['observation']['cycles'])
print('nano tokens in log:')
for line in LOG.read_text(errors='replace').splitlines():
    if 'NATIVE' in line or 'TOKEN' in line or 'COMPLETE' in line:
        print(line[:200])
