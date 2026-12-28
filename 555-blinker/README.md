# 555 Blinker

A red LED that blinks about once a second. Every part is on legs, so it's a
good first board to solder.

![The board](555-blinker.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## How it works

C1 fills through R1 and R2, and empties through R2. The 555 watches its
voltage and turns its output on and off at two thirds and one third of the
supply. The LED blinks `1.44 / ((R1 + 2 × R2) × C1)` times a second: here
1.44 / (146 kΩ × 10 µF), about one.

## Try this

- Make R2 smaller to blink faster, or larger to blink slower.
- Swap C1 for 100 µF: ten times slower.

## To make it

Power is 5 V at J1. Pin 1 (the square pad) is +.

| Part | Value |
|---|---|
| U1 | NE555, DIP-8 |
| R1, R2, R3 | 10 kΩ, 68 kΩ, 470 Ω |
| C1 | 10 µF electrolytic, 16 V or more |
| C2, C3 | 10 nF, 100 nF ceramic |
| D1 | 5 mm red LED |
| J1 | 2-way screw terminal, 5.08 mm |
