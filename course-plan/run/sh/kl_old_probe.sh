#!/bin/bash
ls /usr/bin/python3* 2>/dev/null
echo ---
python3 --version
echo ---
python3 -m pip download klayout==0.28.17.post1 --no-deps -d /tmp/klwheel 2>&1 | tail -5
ls /tmp/klwheel 2>/dev/null
