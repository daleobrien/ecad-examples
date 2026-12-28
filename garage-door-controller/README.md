# Garage Door Controller

Presses a garage door opener's button over Wi-Fi, and says if the door is
open.

![The board](garage-door-controller.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A LOLIN D1 Mini (the ESP32 one).
- A relay that joins the two wires of the wall button.
- Terminals for two reed switches: door shut and door open.
- A buzzer, to warn before it moves.

## Making it

**Low voltage only.** It goes across the opener's wall button, never in its
mains wiring. Have it beep before the door moves, and keep the opener's own
safety beam.

There's no program for it here, only the board.
