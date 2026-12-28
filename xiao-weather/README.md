# XIAO Weather

A small weather station: temperature, humidity and pressure, on a board with
Wi-Fi.

![The board](xiao-weather.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A Seeed XIAO ESP32-C3, on headers or soldered down.
- An Adafruit BME280 module, joined to it by I²C.
- A WS2812B, to show how things are at a glance, and a button.
- USB-C power, with the two 5.1 kΩ resistors a C to C cable needs. D1 lets
  the XIAO's own USB be plugged in at the same time.

D2 drops the WS2812B's supply by 0.7 V, so the XIAO's 3.3 V is enough for its
data. There's no program for it yet.
