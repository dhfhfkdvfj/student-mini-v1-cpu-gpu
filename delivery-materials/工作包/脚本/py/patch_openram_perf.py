import re
p = '/home/h18/openram/compiler/base/hierarchy_spice.py'
s = open(p).read()
if '_pin_ids' in s:
    print('already patched')
else:
    s = s.replace("""        self.pins = []
        self.mod = mod
        self.inst = None

        # TODO: evaluate if this makes sense... and works
        self._hash = hash(self.name)""",
"""        self.pins = []
        self.mod = mod
        self.inst = None
        self._pin_ids = set()

        # TODO: evaluate if this makes sense... and works
        self._hash = hash(self.name)""")
    s = s.replace("""        if pin in self.pins:
            debug.warning("pin {} was already connected to net {} ... why was it connected again?".format(pin.name, self.name))
        else:
            self.pins.append(pin)""",
"""        if id(pin) in self._pin_ids:
            debug.warning("pin {} was already connected to net {} ... why was it connected again?".format(pin.name, self.name))
        else:
            self._pin_ids.add(id(pin))
            self.pins.append(pin)""")
    open(p, 'w').write(s)
    print('patched')
