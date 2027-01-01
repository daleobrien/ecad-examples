# eCad examples

Boards to open, take apart and make your own, for
[eCad](https://github.com/daleobrien/eCad). In eCad, choose **File ▸
Examples…**: the list there is read from this repo, so a board added here
shows up without a new version of eCad.

### Home and Wi-Fi

| Board | |
|---|---|
| [LED Strip Controller](led-strip-controller) | Runs two strips of addressable LEDs over Wi-Fi from an ESP32, with a fuse and proper 5 V data |
| [Four-Relay Board](four-relay-board) | Four low-voltage relays switched over Wi-Fi by an ESP32 |
| [Battery Temperature Sensor](battery-sensor) | A small temperature, humidity and pressure sensor that runs from a LiPo cell and sleeps between readings |
| [Plant Waterer](plant-waterer) | Reads the soil in two pots and runs a small pump for each, over Wi-Fi |
| [Air Quality Monitor](air-quality-monitor) | Shows CO2 on a small screen, with lights and a beep when a room needs air |
| [Garage Door Controller](garage-door-controller) | Presses a garage door opener's button over Wi-Fi, and says if the door is open |
| [Microwave People Sensor](people-sensor) | Knows when someone is in the room, even sitting still, with a small radar and an ESP32-C6 |
| [Sensor Box](sensor-box) | Measures CO2, temperature, humidity, air pressure, light and noise, and keeps a record on a memory card |
| [Matter Light Switch](matter-switch) | Turns a 230 V light on and off over Matter, by its wall switch or by a button. Mains: read its warnings first |
| [ESP32-CAM Base](esp32-cam-base) | Gives an ESP32-CAM USB-C power, a way to load programs, a light and a motion sensor |
| [XIAO Weather](xiao-weather) | Temperature, humidity and pressure, with Wi-Fi |

### Keyboards and controls

| Board | |
|---|---|
| [Macro Pad](macro-pad) | Nine hot-swap keys and a knob on a XIAO RP2040 |
| [Number Pad](number-pad) | A 17-key USB number pad with hot-swap switches, on a Raspberry Pi Pico |
| [Split Keyboard](split-keyboard) | A 36-key wireless keyboard in one piece, with its halves apart |
| [USB Game Controller](game-controller) | Two thumbsticks and ten buttons on a Raspberry Pi Pico |
| [MIDI Controller](midi-controller) | Eight knobs and eight pads, over USB or a MIDI lead |

### Dev boards and tools

| Board | |
|---|---|
| [ESP32-S3 Dev Board](esp32-s3-board) | A bare ESP32-S3 module with USB-C, power and headers: your own dev board |
| [Arduino-Compatible Board](arduino-compatible) | An ATmega328P with USB-C and an Uno's headers, from the bare chips |
| [ATtiny Programmer Shield](attiny-programmer) | Turns an Arduino Uno into a programmer for ATtiny85 chips |
| [USB to Serial Adapter](usb-serial-adapter) | USB-C to a serial port, for loading programs and reading messages, at 3.3 V |
| [Level Shifter](level-shifter) | Lets a 3.3 V board talk to a 5 V one, four lines at a time |
| [Raspberry Pi Add-on](raspberry-pi-hat) | A fan, a temperature sensor, a button and a light for a Raspberry Pi |

### Robots and motors

| Board | |
|---|---|
| [Two-Wheel Robot](two-wheel-robot) | A robot's main board: a Pico, two motors, three line sensors and a distance sensor |
| [Three-Axis Stepper Board](stepper-board) | Drives three stepper motors from an Arduino Nano, for a plotter or small CNC machine |
| [16-Servo Controller](servo-controller) | Runs 16 servos over I²C, from any board |
| [PWM Fan Controller](fan-controller) | Runs four PC fans by temperature, and reads their speed |

### Power

| Board | |
|---|---|
| [LiPo Charger and 5 V Supply](lipo-power) | Charges a LiPo cell from USB-C and makes 5 V from it |
| [USB-C Power Trigger](usb-c-pd-trigger) | Asks a USB-C charger for 9, 12, 15 or 20 V |
| [Adjustable Buck Converter](buck-converter) | Steps 5 to 28 V down to whatever you set, at up to 2 A |
| [Breadboard Power Supply](breadboard-supply) | USB-C to a breadboard's rails, at 5 V or 3.3 V |

### Sound and displays

| Board | |
|---|---|
| [Guitar Overdrive](guitar-overdrive) | A pedal that turns a clean guitar into a warm, crunchy one |
| [Headphone Amplifier](headphone-amp) | A small stereo amplifier for headphones, on parts with legs |
| [Wi-Fi Speaker](wifi-speaker) | Plays internet radio or announcements through a small speaker |
| [Array Amplifier](array-amplifier) | Eight channels of digital amplifier for a line of small speakers, fed by one network cable |
| [LED Matrix Clock](led-matrix-clock) | A clock for a row of LED matrix modules, set over Wi-Fi and kept by a coin cell |
| [Strap Light](strap-light) | Two red lights for a bag strap or an arm band, blinked by an ATtiny85 from a coin cell |

None has been made as a real board yet. If you make one, please say how it
went.

## Adding a board

1. Make a folder, named in small letters with dashes (`pico-macropad`), and
   save the drawing in it by the same name (`pico-macropad.ecad`).
2. Add an `example.json` like the others': `title`, a `summary` of a sentence
   or two, the `group` it's listed under, `tags` it's found by, and `built`,
   which is `true` only once one has been made and works.
3. Add a `README.md`: how it works, and what's needed to make it.
4. Add the folder's name to `order.txt`, where it should come in the list.
5. In eCad's source, run:

   ```bash
   cargo run --release -p ecad-examples -- build ../ecad-examples
   ```

   It checks every board, draws the pictures and writes `index.json`. A board
   has to pass Check with nothing left to route.
6. Commit it all, `index.json` and the picture too. eCad sees it within about
   five minutes of a push to `main`.

MIT: see [LICENSE](LICENSE).
