python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/inputs.json'
d=json.load(open(p))
def walk(o, pre='', depth=0):
    if depth>3: return
    if isinstance(o, dict):
        for k,v in list(o.items())[:30]:
            if isinstance(v,(dict,list)):
                print(pre+k, type(v).__name__, len(v))
                walk(v, pre+'  ', depth+1)
            else:
                print(pre+k, '=', str(v)[:200])
    elif isinstance(o, list):
        for i,v in enumerate(o[:5]):
            if isinstance(v,(dict,list)):
                print(pre+f'[{i}]', type(v).__name__, len(v)); walk(v, pre+'  ', depth+1)
            else:
                print(pre+f'[{i}]', str(v)[:200])
        if len(o)>5: print(pre+'... total', len(o))
walk(d)
PY
echo ==== scripts
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/ | grep -i -E "gate_power|activity|replay|cpu" | head -40
