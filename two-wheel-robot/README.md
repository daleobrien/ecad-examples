# Two-Wheel Robot

A robot's main board: a Pico, two motors, three line sensors and a distance
sensor.

![The board](two-wheel-robot.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A Raspberry Pi Pico.
- A DRV8833 for two small motors, up to 1 A each.
- Three TCRT5000 line sensors, on the back so they face the floor.
- A socket for a 3.3 V distance sensor.
- A switch, and protection from a battery the wrong way round.

## Making it

Use three AA cells, or one LiPo cell with its own protection. Fit the board so
that the line sensors are a few millimetres from the floor. An ordinary
HC-SR04 needs 5 V: use the HC-SR04P.

There's no program for it here, only the board.
