import json
from pathlib import Path
p = Path('/mnt/c/1/course-plan/run/_inbox/route-b/work/cpu-gpu/json-logs/route-b-candidate-assessment.json')
d = json.loads(p.read_text())
def walk(o, pre=''):
    if isinstance(o, dict):
        for k, v in o.items():
            if isinstance(v, (dict, list)):
                print(f"{pre}{k}: {type(v).__name__}[{len(v)}]")
            else:
                print(f"{pre}{k} = {str(v)[:160]}")
walk(d)
