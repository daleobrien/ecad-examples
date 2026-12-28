# LED Matrix Clock

A clock for a row of LED matrix modules, set over Wi-Fi and kept by a coin
cell.

![The board](led-matrix-clock.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A XIAO ESP32-C3.
- A DS3231 clock chip with a CR2032, right to a couple of minutes a year.
- A 74AHCT125 that makes the 5 V signals the modules want.
- A light sensor, a buzzer and two buttons.

## Making it

It's for MAX7219 modules, four or more in a row, joined to J2. Keep them dim:
at full brightness a long row takes more than USB can give.

There's no program for it here, only the board.
