# USB-C Power Trigger

Asks a USB-C charger for 9, 12, 15 or 20 V.

![The board](usb-c-pd-trigger.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## What's on it

- A CH224K, which does the asking.
- A jumper that picks the voltage.
- A light for when the charger has agreed.

## Making it

**With no jumper it asks for 20 V.** Fit one first and measure what comes out
before joining anything. From the left they're 9, 12 and 15 V. A charger that
can't give what's asked may give 5 V, or something in between.
