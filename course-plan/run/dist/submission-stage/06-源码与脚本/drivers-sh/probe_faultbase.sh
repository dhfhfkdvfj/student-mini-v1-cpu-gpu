set -e
B=/mnt/c/1/course-plan/sources/build/student-mini/gpu-platform-rtl
ls -la "$B/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e/" | head -30
echo ---
ls -la "$B/00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351/" | head -30
echo ---
cat "$B/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e/manifest.json" | head -40
cat "$B/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e/inputs.json" | python3 -c "import json,sys; d=json.load(sys.stdin); print(list(d)); print(d.get('input_directory')); print(d.get('functional')); print(d.get('status'))"
