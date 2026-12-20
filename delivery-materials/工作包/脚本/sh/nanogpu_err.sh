#!/bin/bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/c58138a4356f266a732bab2d70efd2bc675ddbf7e693e34d27fc3e3e89b5e97e/simx-e7234daafcca5b925cef5a48360832a93785aa2915383c4deed265a68131c871
grep -a -n -E "error|Error|fatal|No such" "$D/compile.log" | head -20
echo "== context =="
grep -a -n -B3 -A6 "error:" "$D/compile.log" | head -40
