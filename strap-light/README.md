# Strap Light

Two red lights for a bag strap or an arm band, blinked by an ATtiny85 from a
coin cell.

![The board](strap-light.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A slot at each end, 3.5 mm wide and 19.5 mm long, for the strap, and rounded
  corners that won't catch.
- An ATtiny85 and a CR2032 cell.
- A red light at each end.
- A button to turn it on and off.
- A six-pin programming header.

## Making it

Blink one light at a time: a coin cell can't give much current. Have the chip
sleep when it's off, and wake at the button, which is on PB1.

**Take the cell out before plugging a programmer in.** The programmer powers the
board, and would push current into the cell, which can't be charged.

The slots are cut with the outline. Look for them in the fab's own preview
before you order.

There's no program for it here, only the board.
