cd /mnt/c/1/course-plan || exit 1
ls -l run/data/nano/ 2>/dev/null | head
echo "== grep sqrt5 =="
grep -rl '根号五' run sources 2>/dev/null | head -10
grep -rl 'sqrt5\|SQRT5' run 2>/dev/null | head -10
echo "== nano session data files =="
find run -maxdepth 3 -name '*session*' -o -maxdepth 3 -name '*nano*json' 2>/dev/null | head -12
