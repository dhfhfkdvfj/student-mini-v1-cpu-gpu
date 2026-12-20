#!/bin/bash
grep -n -E "compare|def lvs|return|deck\.write|Netlists" /home/h18/orfs/flow/platforms/sky130hd/lvs/sky130hd_lvs.py | head -40
