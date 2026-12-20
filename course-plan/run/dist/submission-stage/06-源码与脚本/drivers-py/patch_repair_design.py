p = '/home/h18/orfs/flow/scripts/util.tcl'
s = open(p).read()

start = s.index('proc repair_design_helper { } {')
end = s.index('log_cmd repair_design {*}$additional_args\n}', start) + len('log_cmd repair_design {*}$additional_args\n}')
new = '''proc repair_design_helper { } {
  puts "Perform buffer insertion and gate resizing..."
  # OpenROAD 2.3.1 repair_design supports only default options.
  log_cmd repair_design
}'''
s = s[:start] + new + s[end:]
open(p, 'w').write(s)
print('patched')
