# Array Amplifier

Eight channels of digital amplifier for a line of small speakers, fed by one
network cable.

![The board](array-amplifier.svg)

**Not built yet.** It passes eCad's checks, but nobody has made one.

## How it works

A speaker array steers its sound by feeding many small speakers the same music,
each at a slightly different time or level. So every speaker needs an amplifier
of its own, and they must all keep perfect time.

This board does eight. Four TAS5825M chips take digital sound and drive two
speakers each. All eight channels come down one data line, one after another
(TDM), and every board shares the same clock. Eight boards make 64 channels.

It goes behind the speakers it drives, so their wires are short. The sound comes
from the controller as pairs in ordinary network cable, which noise hardly
touches.

| | |
|---|---|
| Speakers | 4 Ω or more on each channel |
| Supply | 12 V for small speakers, up to 24 V for big ones. Never over 26 V |
| Sound | TDM, 8 channels of 32 bits at 48 kHz: a 12.288 MHz clock |
| The chip's most | 30 W a channel into 8 Ω at 24 V, for a moment |

## Before you turn it up

- **Set a limit in the chips.** Even at 12 V they can give a small speaker more
  than it's made for. Set their gain and limiter over I2C before any sound.
- **Four amps in all.** The board's copper and terminal are drawn for 4 A: about
  5 W for each of the eight at 12 V.
- **Watch the heat.** The chips are cooled only by the board, which has two
  layers where the maker measured four. Music takes far less than a steady tone,
  but feel them, or read their warnings over I2C.

## What's on it

- Four TAS5825M amplifiers, with coils and capacitors on every output.
- An AM26LV32E that turns the cable's pairs back into signals.
- A supply that makes 3.3 V for the chips from the speakers' supply.
- An RJ45 socket for sound, a six-pin JST XH socket for control, and screw
  terminals for power and speakers.

| Network cable | |
|---|---|
| 1, 2 | Data, + and − |
| 3, 6 | Frame (48 kHz), + and − |
| 4, 5 | Clock (12.288 MHz), + and − |
| 7, 8 | Ground |

**This isn't Ethernet.** Don't plug it into a network.

| Control (J3) | |
|---|---|
| 1 | Ground |
| 2, 3 | SDA and SCL, 3.3 V |
| 4 | PDN: pull low to turn the chips off |
| 5 | MUTE: once the chips are set to use it |
| 6 | FAULT: once set, goes low when a chip is in trouble |

| Chip | Channels | I2C address |
|---|---|---|
| U1 | 1 and 2 | 0x4C |
| U2 | 3 and 4 | 0x4D |
| U3 | 5 and 6 | 0x4E |
| U4 | 7 and 8 | 0x4F |

Every board has the same four addresses, so the controller needs a separate I2C
bus for each, or a switch such as a TCA9548A. Keep those wires under a metre or
two. The sound's cable can be longer.

## Making it

- The amplifiers have a pad underneath that carries their heat: have the board
  assembled, or use a stencil, solder paste and a hot plate.
- Check the supply's + and − before you turn it on. Nothing protects it from
  being the wrong way round.
- The outputs aren't joined to ground. Never join a speaker's − to ground, or to
  another speaker's.

There's no program for it here, only the board. The controller that sends it
sound isn't in these examples yet.
