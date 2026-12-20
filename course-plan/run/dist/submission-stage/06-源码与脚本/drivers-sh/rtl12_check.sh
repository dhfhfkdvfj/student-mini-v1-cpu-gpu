#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
python3 - <<'EOF'
import json,glob,os
NG='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu'
sess=json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'))['sessions']
def work_for_image(img):
    for mf in sorted(glob.glob(os.path.join(NG,'*','manifest.json'))):
        try: m=json.load(open(mf))
        except Exception: continue
        if m.get('image_directory')==img:
            return os.path.dirname(mf)
    return None
for s in sess:
    w=work_for_image(s['image'])
    print(s['index'], s['question'], os.path.basename(w) if w else None)
EOF
