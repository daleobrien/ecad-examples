# ATtiny Programmer Shield

Turns an Arduino Uno into a programmer for ATtiny85 chips.

![The board](attiny-programmer.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A place for an ATtiny85: fit a DIP-8 socket.
- A 2x03 header for chips on other boards.
- Lights for ready, trouble and busy, and one to try a program with.

## Making it

Load the ArduinoISP example on the Uno first, then fit the jumper on J3, which
stops the Uno resetting.
