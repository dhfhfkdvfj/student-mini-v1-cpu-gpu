#!/bin/bash
set -e
f=/home/h18/orfs/flow/util/klayout_lvs.py
cp "$f" /tmp/klayout_lvs.deep.bak
sed -i 's/mode="deep"/mode="flat"/' "$f"
grep -n 'mode=' "$f" | head -5
