p = '/home/h18/orfs/flow/scripts/global_route.tcl'
s = open(p).read()
start = s.index('proc scale_layer_adjustments { scale } {')
end = s.index('\n}\n', start) + 3
new = '''proc scale_layer_adjustments { scale } {
  # OpenROAD 2.3.1 has no getLayerAdjustment; leave layer adjustments unscaled.
  return
}
'''
s = s[:start] + new + s[end:]
open(p, 'w').write(s)
print('patched scale_layer_adjustments')
