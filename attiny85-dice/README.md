# ATtiny85 Dice

Press the button to roll. The seven LEDs are laid out as the dots on a die.

![The board](attiny85-dice.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one, and the
program hasn't been run.

## How it works

A die's dots light in pairs, apart from the one in the middle, so four pins
light all seven LEDs. That leaves one for the button. Beside the chip is what
a bare microcontroller needs: C1 close to its supply pins, and R8 to hold it
out of reset.

## Programming it

[`dice/dice.ino`](dice/dice.ino) is for the Arduino IDE with an ATtiny core.
J2 is a standard 6-pin ISP header, for a USBasp or an Arduino used as a
programmer. Pin 1 is the square pad.

## To make it

Power is 3 to 5 V at J1. Pin 1 (the square pad) is +.

| Part | Value |
|---|---|
| U1 | ATtiny85, DIP-8 |
| R1 to R7 | 330 Ω |
| R8 | 10 kΩ |
| C1 | 100 nF ceramic |
| D1 to D7 | 5 mm red LEDs |
| SW1 | 6 × 6 mm push button |
| J1 | 2-way screw terminal, 5.08 mm |
| J2 | 2 × 3 pin header, 2.54 mm |
