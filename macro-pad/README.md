# Macro Pad

Nine hot-swap keys and a knob on a XIAO RP2040.

![The board](macro-pad.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A XIAO RP2040, on headers.
- Nine MX switches in Kailh hot-swap sockets, on the back.
- A diode for each key, so any can be held together.
- A knob that can be pressed, and a header for a small screen.

## Making it

The keys are three columns (D0, D1, D2) by three rows (D7, D6, D3), with
current from column to row. The knob is on D8, D9 and D10.

There's no program for it here, only the board.
