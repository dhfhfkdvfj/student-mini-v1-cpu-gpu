#!/bin/bash
grep -E "named nets|probe" /tmp/lvs_analyze.log | head -10
echo "=== tail ==="
tail -6 /tmp/lvs_analyze.log
