# Adjustable Buck Converter

Steps 5 to 28 V down to whatever you set, at up to 2 A.

![The board](buck-converter.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- An LM2596S-ADJ, which runs much cooler than a linear regulator.
- A trimmer that sets what comes out, 1.2 to 13 V.
- A 33 µH inductor and a 3 A Schottky diode.

## Making it

Set the voltage with nothing joined to it, then connect. What goes in must be
at least 2 V more than what comes out. The 470 µF capacitors must be 35 V
ones.
