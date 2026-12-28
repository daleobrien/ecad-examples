# Level Shifter

Lets a 3.3 V board talk to a 5 V one, four lines at a time.

![The board](level-shifter.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- Four BSS138 MOSFETs, each with two 10 kΩ pull-ups.
- A six-pin header on each side.

## Making it

It works both ways, so it suits I²C. It's too slow for fast signals such as
SPI at full speed or WS2812B data.
