# Plant Waterer

Reads the soil in two pots and runs a small pump for each, over Wi-Fi.

![The board](plant-waterer.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A XIAO ESP32-C3.
- Sockets for two capacitive soil sensors and a float switch.
- Two MOSFETs for small 5 V pumps, with diodes for their kick.
- USB-C power, with a 2 A fuse.

## Making it

The float switch is there so a pump needn't run dry: have the program check
it. Keep the board away from the water.

There's no program for it here, only the board.
