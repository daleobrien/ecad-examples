# Arduino-Compatible Board

An ATmega328P with USB-C and an Uno's headers, from the bare chips.

![The board](arduino-compatible.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- An ATmega328P with a 16 MHz crystal.
- A CH340C for USB, which resets the chip to load a program.
- 5 V and 3.3 V regulators, and a power jack.
- Sockets where an Uno has them, so shields fit.

## Making it

A blank ATmega328P needs its bootloader first: put it in through J4 with
another Arduino running ArduinoISP. Then it's an Uno to the Arduino software.

Two of an Uno's four mounting holes are left out, to make room.

There's no program for it here, only the board.
