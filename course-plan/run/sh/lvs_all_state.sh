#!/bin/bash
grep -E "STEP|Netlists|ERROR" /tmp/lvs_allnosimp.log | tail -12
echo "---"
ls -la /tmp/6_lvs_allnosimp.lvsdb 2>/dev/null
echo "--- tail"
tail -5 /tmp/lvs_allnosimp.log
