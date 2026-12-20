#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
echo '=== config.mk'
cat $G/vortex-build/config.mk
echo '=== common.mk line 35..50'
sed -n '35,50p' $G/vortex-build/../tests/hip/common.mk 2>/dev/null || find $G -name common.mk | head
echo '=== find common.mk'
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build -name common.mk 2>/dev/null | head
find /mnt/d/open-soc-ai-labs-vortex -name common.mk 2>/dev/null | head
echo '=== native-gpu manifest map'
python3 - <<'EOF'
import glob,json,os
for p in sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/*/manifest.json')):
    d=json.load(open(p))
    img=d.get('image_directory','')
    print(os.path.basename(os.path.dirname(p))[:10], os.path.basename(img)[:8], img)
EOF
