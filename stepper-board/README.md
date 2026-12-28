# Three-Axis Stepper Board

Drives three stepper motors from an Arduino Nano, for a plotter or small CNC
machine.

![The board](stepper-board.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- An Arduino Nano.
- Places for three A4988 or DRV8825 modules, with jumpers for microsteps.
- Sockets for three end switches, and a spindle signal.

## Making it

The pins are the ones GRBL uses. It runs on 12 V. Set each module's current
before joining a motor, and never unplug a motor while it's on.

There's no program for it here, only the board.
