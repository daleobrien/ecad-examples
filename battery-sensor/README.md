# Battery Temperature Sensor

A small temperature, humidity and pressure sensor that runs from a LiPo cell
and sleeps between readings.

![The board](battery-sensor.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A XIAO ESP32-C6, which charges the cell from its USB-C socket.
- A BME280 breakout, away from the XIAO's warmth.
- Two resistors that let it read the cell's voltage.
- A Qwiic socket for another sensor.

## Making it

Use a LiPo cell with its own protection, and check which way round its plug is
before joining it: makers don't agree.

There's no program for it here, only the board.
