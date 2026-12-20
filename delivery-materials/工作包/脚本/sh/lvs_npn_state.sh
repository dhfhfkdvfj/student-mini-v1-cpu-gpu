#!/bin/bash
grep -E "STEP|Netlists|Writing|ERROR" /tmp/lvs_nopurgenets.log | tail -10
echo "---"
ls -la /tmp/6_lvs_nopurgenets.lvsdb 2>/dev/null
