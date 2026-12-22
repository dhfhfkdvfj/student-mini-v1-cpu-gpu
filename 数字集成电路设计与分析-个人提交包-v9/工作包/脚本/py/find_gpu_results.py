import json, glob, os

cands = []
for pat in ('/mnt/c/1/course-plan/run/**/results*.json', '/mnt/c/1/course-plan/run/*.json',
            '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/**/results.json'):
    cands.extend(glob.glob(pat, recursive=True))
seen = set()
for p in cands:
    if p in seen:
        continue
    seen.add(p)
    try:
        d = json.load(open(p))
    except Exception:
        continue
    if not isinstance(d, dict):
        continue
    recs = d.get('records')
    if isinstance(recs, list) and d.get('platform') == 'gpu':
        print('GPU', p, len(recs), d.get('status'), os.path.getsize(p))
