# Matter Light Switch

Turns a 230 V light on and off over Matter, by its wall switch or by a button.

> **This board carries mains voltage, which can kill you or start a fire.**
> Nobody has built it, and nobody qualified in mains design has looked at it.
> Have someone who is do that before you make one. In many places only an
> electrician may connect it. To have a smart switch in your home, buy one
> that's been tested and approved.

![The board](matter-switch.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## How it works

It's the same idea as a Sonoff: a relay in the light's wire, with a small
computer to work it. An ESP32-C6 has the Thread and Wi-Fi radios that Matter
uses, so it can join Apple Home, Google Home, Alexa or Home Assistant.

The board has two sides. Everything on the left is mains. Everything on the
right is 5 V or less. Only two parts go across: the HLK-PM01, which makes 5 V
from mains, and the relay. Both are made to keep the two apart.

| | |
|---|---|
| Between the two sides | 8 mm or more everywhere, whichever layer it's on |
| Between mains wires on the board | 3 mm |
| Most the light can take | 4 A, about 900 W at 230 V |
| Fuse | 5 A, slow |

eCad's own Check only looks for gaps big enough to stop a spark. The 8 mm is
checked separately, each time this list of examples is built.

## What still needs checking

- **The supply.** Hi-Link says it's isolated to 2,500 V AC. Some safety
  standards ask for more. See if that's enough where you live.
- **The board.** Many mains boards also have a slot cut between the two sides.
  This one hasn't.
- **The box.** It needs one that's closed, doesn't burn, and can't be opened
  without a tool. The button is on the board, so it mustn't be pressed by
  finger unless the box has a plastic plunger for it.
- **Heat.** The supply and relay both get warm in a closed box.

## What's on it

- An ESP32-C6 module: Wi-Fi, Bluetooth LE, Thread and Zigbee.
- A 16 A relay that puts up with the rush lamps take when they turn on.
- A fuse and a varistor, which takes spikes from the mains.
- Terminals for a wall switch, a button and a light.
- Pins to load programs.

| Terminal | Goes to |
|---|---|
| J1, top | Neutral |
| J1, middle | Live |
| J1, bottom | The light. Its other wire goes to neutral |
| J2 | An ordinary switch, with nothing else on its wires |

| Pin | Joined to |
|---|---|
| IO3 | The relay: high is on. It's off while the ESP32 starts |
| IO4 | The wall switch: low when it's closed |
| IO9 | The button, and Boot |
| IO14 | The light on the board |

The wall switch's wires are on the 5 V side. Never join them to mains, and don't
run them in the same cable as mains.

## Making it

- **Load programs only with the mains wires taken off.** Power it from J3, with
  3.3 V from a USB to serial adapter. The [USB to Serial
  Adapter](../usb-serial-adapter) will do, if it can give 350 mA.
- Hold the button while it powers up to load a program the first time.
- The ESP32 has pads you can't reach with an iron: use solder paste and hot air
  or a hot plate, or have it assembled.
- Clean off the flux, above all between the two sides.
- Use plastic screws in the two holes on the mains side.

There's no program for it here, only the board. Espressif's ESP-Matter has an
example of a light that can be changed to suit.
