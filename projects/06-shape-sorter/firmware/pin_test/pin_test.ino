// Bench test: chases the LED strip once, then prints each button's name when pressed.
// Serial Monitor at 115200. Needs the Adafruit NeoPixel library.
#include <Adafruit_NeoPixel.h>

const byte PIN_STRIP = 8, PIXELS = 26;            // 8 front + 9 back + 9 bar
const byte PINS[] = {2, 3, 4, 5, 6, 7, 9, A0};
const char *NAMES[] = {"circle", "square", "triangle", "star", "heart", "hexagon", "MODE", "VOL"};
bool was[8];
Adafruit_NeoPixel strip(PIXELS, PIN_STRIP, NEO_GRB + NEO_KHZ800);

void chase() {
  strip.clear();
  strip.setPixelColor(0, 60, 0, 0); strip.setPixelColor(1, 0, 60, 0); strip.setPixelColor(2, 0, 0, 60);
  strip.show(); delay(2000);                      // should read red, green, blue
  for (byte i = 0; i < PIXELS; i++) { strip.clear(); strip.setPixelColor(i, 40, 40, 40); strip.show(); delay(120); }
  strip.clear(); strip.show();
}

void setup() {
  Serial.begin(115200);
  for (byte i = 0; i < 8; i++) pinMode(PINS[i], INPUT_PULLUP);
  strip.begin();
  Serial.println("pin test: watch the strip, then press each button");
  chase();
}

void loop() {
  for (byte i = 0; i < 8; i++) {
    bool down = digitalRead(PINS[i]) == LOW;
    if (down != was[i]) { Serial.print(NAMES[i]); Serial.println(down ? " DOWN" : " up"); }
    was[i] = down;
  }
  delay(20);
}
