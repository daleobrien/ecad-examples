# 16-Servo Controller

Runs 16 servos over I²C, from any board.

![The board](servo-controller.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A PCA9685, which makes all 16 signals itself.
- A screw terminal for the servos' own 5 to 6 V supply.
- A Qwiic socket and a header.
- Jumpers for its address, so up to eight can share a bus.

## Making it

Give the servos their own supply. **Check + and - before you switch on:**
nothing stops it the wrong way round. The copper is worked out for 5 A in all.

There's no program for it here, only the board.
