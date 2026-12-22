cd /mnt/c/1/course-plan || exit 1
grep -n 'GATES\|^def \|"G[0-9]' run/py/build_signoff.py | head -40
