#!/usr/bin/env bash
cd /mnt/c/1/course-plan || exit 1
echo "--- find manifests ---"
find run -maxdepth 4 -name 'manifest-*.json' | sort | tail -6
echo "--- sha file of newest manifest ---"
newest=$(find run -maxdepth 4 -name 'manifest-*.json' | sort | tail -1)
echo "newest=$newest"
[ -n "$newest" ] && python3 -c "
import json,sys
d=json.load(open('$newest'))
print('keys:', list(d)[:8])
print('files:', len(d.get('files',{})))
print('fp:', d.get('fingerprint'))
"
echo "--- release_gate manifest location ---"
grep -n "manifest-" run/py/release_gate.py | head -5
echo "--- pkg summary ---"
ls -l run/signoff/pkg | head -12
