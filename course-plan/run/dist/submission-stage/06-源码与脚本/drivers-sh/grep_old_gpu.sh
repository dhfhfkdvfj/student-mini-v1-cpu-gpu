#!/bin/bash
cd /mnt/c/1/course-plan
grep -rn "1\.2244\|186,669,248\|134,495,598\|970/1000\|1\.4498\|1,4498" --include="*.py" --include="*.md" --include="*.sh" --include="*.json" run | grep -v "run/logs" | grep -v "run/signoff" | cut -c1-200 | head -80
