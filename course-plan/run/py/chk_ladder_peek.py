import json, os, glob
run = '/mnt/c/1/course-plan/run'
print('--- md files')
for f in sorted(glob.glob(run + '/*.md'), key=os.path.getmtime, reverse=True)[:12]:
    print(os.path.basename(f), os.path.getsize(f))
ld = os.path.join(run, 'dist', 'checklist_ladder.json')
print('--- ladder exists', os.path.exists(ld))
if os.path.exists(ld):
    d = json.load(open(ld))
    print('type', type(d), 'keys', list(d)[:20] if isinstance(d, dict) else len(d))
    lv = d.get('levels') if isinstance(d, dict) else d
    for x in lv:
        print(json.dumps(x, ensure_ascii=False)[:400])
print('--- files with checklist in name')
for f in glob.glob(run + '/**/*清单*', recursive=True) + glob.glob(run + '/**/*checklist*', recursive=True):
    print(f, os.path.getsize(f))
