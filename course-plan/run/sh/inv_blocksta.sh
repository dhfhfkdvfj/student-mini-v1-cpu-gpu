cd /mnt/c/1/course-plan || exit 1
echo "--- run/logs/signoff ---"
ls -l run/logs/signoff 2>/dev/null | head -25
echo "--- block sta scripts ---"
ls -l run/sh | grep -i 'sta\|rom\|quad' | head -20
echo "--- package physical dirs ---"
find /home/h18/course/student-mini-v1-cpu-gpu/physical -maxdepth 3 -type d | head -20
