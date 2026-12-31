# Sensor Box

Measures CO2, temperature, humidity, air pressure, light and noise, and keeps a
record on a memory card.

![The board](sensor-box.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## How it works

Every sensor is on the board, with nothing to plug in. An ESP32-C6 reads them,
writes what they say to a microSD card, and can send it over Wi-Fi, Thread or
Zigbee. With no network it's a data logger.

The [Air Quality Monitor](../air-quality-monitor) is simpler: a CO2 sensor
module and a screen. This one measures more, and is meant to be left alone in a
box.

- **CO2** has a 3.3 V supply of its own. The sensor takes 205 mA in bursts,
  which would upset the others.
- **Temperature and humidity** are measured in the corner farthest from the
  ESP32 and the regulators, which get warm.
- **Noise** is how loud it is, from a microphone that hears through a small
  hole in the board. The program can work that out and throw the sound away.

## What's on it

- An ESP32-C6 module: Wi-Fi, Bluetooth LE, Thread and Zigbee.
- An SCD41 for CO2, an SHT45 for temperature and humidity, a BMP390 for air
  pressure, a VEML7700 for light and an ICS-43434 microphone.
- A microSD card socket.
- USB-C for power and programs, with protection from static.
- A Qwiic socket for another sensor, and a light a program can use.
- Reset and Boot buttons.

| Pin | Joined to |
|---|---|
| IO0 | Low when a card is in (needs the ESP32's own pull-up) |
| IO1, IO2, IO3 | The microphone's data, clock and word select |
| IO6, IO7 | SDA and SCL: all the other sensors, and the Qwiic socket |
| IO9 | Boot |
| IO14 | The light |
| IO18, IO19, IO20, IO21 | The card's CS, MOSI, MISO and SCK |

| Sensor | I2C address |
|---|---|
| VEML7700 | 0x10 |
| SHT45 | 0x44 |
| SCD41 | 0x62 |
| BMP390 | 0x76 |

## Making it

- Several parts have pads you can't reach with an iron, and some are only 2 mm
  across: have it assembled, or use a stencil, solder paste and a hot plate.
- Don't wash the board or blow hot air into the sensors' holes. Leave the
  SCD41's white cover on.
- Keep solder paste out of the hole under the microphone.
- Hold Boot and press Reset to load a program the first time.

## Its box

The board is 70 x 68 mm, to go in a Hammond 1551V4: a vented case, 80 x 80 x
20 mm. Its four holes are on that case's posts, which take #2 x 3/16" screws. It
was drawn from Hammond's drawing and hasn't been tried in one.

- The USB-C socket ends up about 5 mm inside the wall, so cut a hole big enough
  for the plug's body, not only its tip.
- The card comes out only with the lid off.
- Light gets in through the vents or a translucent case. A solid lid makes the
  light sensor read low.

There's no program for it here, only the board. ESPHome can read these sensors.
