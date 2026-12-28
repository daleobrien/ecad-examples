// ATtiny85 Dice: press the button to roll.
//
// For the Arduino IDE with an ATtiny core. The LEDs are in groups, as the
// dots on a die always light together:
//   PB0  D1 and D2, two corners across from each other
//   PB1  D3 and D4, the other two corners
//   PB2  D5 and D6, the middles of the sides
//   PB4  D7, the centre
// The button is between PB3 and ground.

const byte CORNERS = 1 << PB0;
const byte OTHERS = 1 << PB1;
const byte SIDES = 1 << PB2;
const byte CENTRE = 1 << PB4;
const byte LEDS = CORNERS | OTHERS | SIDES | CENTRE;

const byte FACES[6] = {
  CENTRE,
  CORNERS,
  CORNERS | CENTRE,
  CORNERS | OTHERS,
  CORNERS | OTHERS | CENTRE,
  CORNERS | OTHERS | SIDES,
};

void show(byte leds) {
  PORTB = (PORTB & ~LEDS) | leds;
}

bool pressed() {
  return !(PINB & (1 << PB3));
}

void setup() {
  DDRB = LEDS;
  PORTB = 1 << PB3;  // The button's pull-up.
}

void loop() {
  static byte face = 0;
  if (!pressed()) return;
  // It turns over far too fast to stop where you like.
  while (pressed()) {
    face = (face + 1) % 6;
    show(FACES[face]);
  }
  // Then slows to a stop.
  for (int wait = 40; wait < 300; wait += wait / 3) {
    face = (face + 1) % 6;
    show(FACES[face]);
    delay(wait);
  }
}
