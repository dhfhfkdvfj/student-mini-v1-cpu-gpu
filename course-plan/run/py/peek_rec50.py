import json
lines = open('/home/h18/course/student-mini-v1-cpu-gpu/data/records/cpu.jsonl','r').read().splitlines()
for idx in (0, 50):
    r = json.loads(lines[idx])
    print('IDX', idx, 'keys', list(r))
    for k in ('record_id','ordinal','golden','observation','expect','expected'):
        if k in r:
            print(' ', k, json.dumps(r[k])[:900])
