#!/bin/bash
echo "--- pins/dropped ---"
grep -nE "Pins created|Dropped" /tmp/lvs_fixed.log | head -5
echo "--- last lines ---"
tail -5 /tmp/lvs_fixed.log
