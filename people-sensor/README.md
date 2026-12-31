# Microwave People Sensor

Knows when someone is in the room, even sitting still, with a small radar and
an ESP32-C6.

![The board](people-sensor.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## How it works

A motion sensor of the usual kind (PIR) sees warm things that move, so it
turns the lights off on someone reading. This one has a 24 GHz radar, an
LD2410C, that notices movements as small as breathing, to about 5 m.

The radar says what it finds in two ways. Its OUT pin is high while someone is
there, which is enough to switch a light. Its serial port (256000 baud) also
says how far away they are and how strongly they show, and takes settings.

The light sensor lets it leave the lights alone when it's bright enough.

## What's on it

- An ESP32-C6 module: Wi-Fi, Bluetooth LE, Thread and Zigbee.
- An LD2410C radar module on five pins.
- A VEML7700 light sensor.
- USB-C for power and programs, with protection from static.
- A Qwiic socket for another sensor, and a light a program can use.
- Reset and Boot buttons.

| Pin | Joined to |
|---|---|
| IO1 | The radar's OUT |
| IO2, IO3 | The radar's TX and RX |
| IO6, IO7 | SDA and SCL: the light sensor (0x10) and the Qwiic socket |
| IO9 | Boot |
| IO14 | The light |

## Making it

- The ESP32 and the light sensor have pads you can't reach with an iron: use
  solder paste and hot air or a hot plate, or have it assembled.
- The radar comes without pins. Solder in a five-pin header, its parts facing
  up, away from the board.
- Hold Boot and press Reset to load a program the first time.

## Putting it up

- Face the radar's parts at the room. It sees through thin plastic but not
  metal, and nothing metal should be in front of it.
- It sees through thin walls too, and behind itself a little. Fans, curtains
  that move and pets can all look like people: set its range to the room.
- Keep metal away from the ESP32's aerial, at the board's other end.

There's no program for it here, only the board. ESPHome can read this radar and
this light sensor.
