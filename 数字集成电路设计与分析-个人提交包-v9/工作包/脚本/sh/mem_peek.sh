#!/bin/bash
free -m | head -3
echo "--- top rss"
ps aux --sort=-rss | head -8 | awk '{printf "%s rss=%.0fMB %s %s\n", $2, $6/1024, $11, $12}'
echo "--- openroad"
pgrep -fa openroad | head -5
