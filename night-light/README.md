# Night Light

Three white LEDs that come on as the room gets dark.

![The board](night-light.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## How it works

R1, RV1 and the photoresistor R2 share 5 V between them. In the dark R2's
resistance rises, and the voltage at Q1's gate with it, until Q1 lets the
LEDs' current through. They fade in rather than snapping on. A MOSFET's gate
takes no current, so the photoresistor can work it by itself.

## Setting it up

Turn RV1 until the LEDs just go out in the light you want them off in. Point
R2 away from the LEDs, or they'll see themselves and flicker.

## To make it

Power is 5 V at J1. Pin 1 (the square pad) is +.

| Part | Value |
|---|---|
| Q1 | IRLZ44N, TO-220 |
| R1 | 1 kΩ |
| R2 | 5 mm photoresistor |
| R3, R4, R5 | 150 Ω |
| RV1 | 100 kΩ trimmer, 3362P |
| C1 | 100 µF electrolytic |
| D1, D2, D3 | 5 mm white LEDs |
| J1 | 2-way screw terminal, 5.08 mm |
