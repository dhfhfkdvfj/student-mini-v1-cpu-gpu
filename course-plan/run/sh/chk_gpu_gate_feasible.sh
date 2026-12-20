B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl
ls -la "$B/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e/student_mini" "$B/00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351/student_mini"
python3 - <<'EOF'
import json
for f in ['/mnt/c/1/course-plan/run/gpu-fault-base-results.json','/mnt/c/1/course-plan/run/gpu-fault-opt-results.json']:
    d=json.load(open(f))
    print(f, list(d)[:20], d.get('counts'))
    r=d['records']; print(len(r), list(r[0])[:20])
    print(r[0]['observation']['actual_status'], r[0]['observation']['cycles'])
EOF
echo "== gate w1nt"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/ | head -20
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/run-command.sh
free -m | head -2
