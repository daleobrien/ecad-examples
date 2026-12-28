# Four-Relay Board

Four low-voltage relays switched over Wi-Fi by an ESP32.

![The board](four-relay-board.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- An ESP32-DevKitC.
- A ULN2003A, which drives the coils and takes their kick.
- Four 5 V relays, each with a light and a screw terminal.

## Making it

**Low voltage only.** Its spacing hasn't been worked out for mains, and it
hasn't been tested with it: use it for 30 V DC or less.

The relays are on IO16, IO17, IO18 and IO19; high turns one on. It needs 5 V
at 1 A. ESPHome and Tasmota can both run it.

There's no program for it here, only the board.
