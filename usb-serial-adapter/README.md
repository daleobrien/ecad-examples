# USB to Serial Adapter

USB-C to a serial port, for loading programs and reading messages, at 3.3 V.

![The board](usb-serial-adapter.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A CH340C, which needs no crystal.
- A 3.3 V regulator and a 0.5 A fuse.
- A header in an FTDI cable's order.

## Making it

It sends at 3.3 V and can hear 5 V. A jumper on J3 picks what the VCC pin
gives: 3.3 V or 5 V. Only TX, RX and DTR are signals.
