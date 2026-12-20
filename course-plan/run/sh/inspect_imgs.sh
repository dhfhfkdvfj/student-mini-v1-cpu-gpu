#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== input-images =="
find build/student-mini/input-images -maxdepth 2 -type f 2>/dev/null | head
echo "== one image dir =="
D=$(find build/student-mini/input-images -maxdepth 1 -mindepth 1 -type d | head -1)
echo "$D"; ls -la "$D"; echo '--- manifest ---'; head -40 "$D/manifest.json" 2>/dev/null
echo "== image dirs count =="
find build/student-mini/input-images -maxdepth 1 -mindepth 1 -type d | wc -l
echo "== boundary files =="
W=build/student-mini/gpu-boundary/ee80c00ed9dc7307692973c2fe3016959be7849a79f7c83a7ec95b28477c6f14
find "$W" -maxdepth 2 -type f | head -20
head -30 "$W/completion.json"
echo "== project.v sha / size =="
sha256sum "$W/mini_Vortex/project.v"; wc -l "$W/mini_Vortex/project.v"
