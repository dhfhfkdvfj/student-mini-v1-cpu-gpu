#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/66958db3f4b6eb6cf968ea2f123d68651ea25c671bdffb2d343f59d58374ff1e/simx-7405d5163108a1382bf0904df0c4c851295ce35d9336741bc138642b8909af05
ls -la "$W"
for f in execute.log compile.log run.log; do
  if [ -f "$W/$f" ]; then echo "== $f (tail) =="; tail -30 "$W/$f"; fi
done
echo "== completion.json =="; cat "$W/completion.json" 2>/dev/null | head -40
