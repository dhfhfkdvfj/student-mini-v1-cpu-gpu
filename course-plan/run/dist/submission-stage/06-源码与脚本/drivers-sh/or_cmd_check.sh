#!/usr/bin/env bash
/opt/or/bin/openroad -no_init -exit <<'EOF' 2>&1 | head -20
puts "has_global_connect=[llength [info commands global_connect]]"
puts "has_set_global_connection=[llength [info commands set_global_connection]]"
puts "has_add_global_connection=[llength [info commands add_global_connection]]"
puts "has_pdngen=[llength [info commands pdngen]]"
puts "has_initialize_floorplan=[llength [info commands initialize_floorplan]]"
EOF
