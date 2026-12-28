# MIDI Controller

Eight knobs and eight pads, over USB or a MIDI lead.

![The board](midi-controller.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A Raspberry Pi Pico.
- Eight knobs read by one analogue pin, through a 74HC4051.
- Eight MX switches in hot-swap sockets.
- A 3.5 mm MIDI output (type A).

## Making it

The MIDI output works at 3.3 V, which the MIDI standard allows.

There's no program for it here, only the board.
