# LED Strip Controller

Runs two strips of addressable LEDs over Wi-Fi from an ESP32, with a fuse and
proper 5 V data.

![The board](led-strip-controller.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- An ESP32-DevKitC, plugged in or soldered.
- A 74AHCT125, which lifts the ESP32's 3.3 V data to 5 V.
- Two outputs, each with a 33 Ω resistor in its data line.
- A 5 A fuse and a 470 µF capacitor on the supply.

## Making it

WLED runs on it: set the outputs to IO18 and IO19 and the button to IO0. Match
the fuse to your supply. The strips' current goes through the board, so keep
it to 5 A.

There's no program for it here, only the board.
