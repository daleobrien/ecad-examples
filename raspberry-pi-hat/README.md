# Raspberry Pi Add-on

A fan, a temperature sensor, a button and a light for a Raspberry Pi.

![The board](raspberry-pi-hat.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A 40-pin socket for any Raspberry Pi since the B+.
- A MOSFET for a 5 V fan, run by PWM.
- A DS18B20, a button, a light and a Qwiic socket.

## Making it

The fan is on GPIO 18, the DS18B20 on 4, the button on 17 and the light on 27.
It isn't a HAT by the rules, as it has no ID chip.

There's no program for it here, only the board.
