# PWM Fan Controller

Runs four PC fans by temperature, and reads their speed.

![The board](fan-controller.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A XIAO RP2040.
- Four headers for ordinary four-pin PC fans.
- A socket for DS18B20 temperature sensors.
- A 12 V jack, and a 5 V regulator for the XIAO.

## Making it

High on a fan's pin pulls its signal down, so the program's PWM is upside
down. The fans want it at 25 kHz. If the program stops, they run flat out.

There's no program for it here, only the board.
