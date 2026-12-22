#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
for d in "$S/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc" "$S/build/student-mini/gpu/413ae32e69bcd81a5ac05a5aee21ce1d6fa00427e46e2cada63a80d4ef760a21" "$S/build/student-mini/gpu-opt" "$S/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db" "$S/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650"; do
  echo "== $d"; ls "$d" 2>/dev/null; sha256sum "$d/student_mini.cu" 2>/dev/null | cut -c1-16; grep -o '"kind"[^,]*\|"functional"[^,]*\|"name"[^,]*' "$d/manifest.json" 2>/dev/null | head -5
done
echo "== diff gpu-opt vs first gpu work"
python3 - <<'EOF'
import difflib,pathlib
S=pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
opt=(S/'build/student-mini/gpu-opt/student_mini.cu').read_text()
for w in ['13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc','413ae32e69bcd81a5ac05a5aee21ce1d6fa00427e46e2cada63a80d4ef760a21','gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db']:
    base=(S/'build/student-mini'/w/'student_mini.cu').read_text() if (S/'build/student-mini'/w/'student_mini.cu').exists() else None
    print('---',w, 'lines', len(base.splitlines()) if base else None)
    if base:
        d=list(difflib.unified_diff(base.splitlines(),opt.splitlines(),lineterm='',n=0))
        print('difflines',len(d));
        for x in d[:80]: print(x[:160])
EOF
