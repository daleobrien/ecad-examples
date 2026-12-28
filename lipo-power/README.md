# LiPo Charger and 5 V Supply

Charges a LiPo cell from USB-C and makes 5 V from it.

![The board](lipo-power.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A TP4056 charger at 0.6 A, with lights for charging and full.
- An MT3608 that steps the cell up to 5 V, about 0.8 A.
- A switch for the output.

## Making it

**The cell must have its own protection:** nothing on the board stops it
running too low. Use one of 600 mAh or more, and check which way round its
plug is. Switch the output off while it charges, so the charger can tell when
it's full.
