#!/usr/bin/env python3
import json
d = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-gate.json'))
r = d['records'][0]
print(json.dumps(r)[:600])
