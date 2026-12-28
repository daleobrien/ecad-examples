# USB Game Controller

Two thumbsticks and ten buttons on a Raspberry Pi Pico.

![The board](game-controller.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A Raspberry Pi Pico.
- Two Alps thumbsticks that can be pressed.
- A 74HC4051, as the sticks have four axes and the Pico three analogue pins.
- A direction pad, four action buttons, two shoulder buttons, Select and
  Start.

## Making it

The program has to pick an axis with GP16 and GP17, wait a moment, then read
GP26.

There's no program for it here, only the board.
