#!/bin/bash
pkill -f "deck_nosimplify.py" 2>/dev/null
sed 's/^    schematic\.simplify()$/    pass  # schematic.simplify() skipped/' /tmp/deck_nosimplify.py > /tmp/deck_allnosimp.py
grep -n "simplify" /tmp/deck_allnosimp.py | head -4
