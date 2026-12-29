// Upload first, with the servo arms OFF. Moves one servo at a time so you know which is which.
#include <Servo.h>
const byte PIN_PAW = 9, PIN_LID = 10, PIN_SWITCH = 2;
Servo s;

void wiggle(byte pin, const char *name) {
  Serial.print("Moving "); Serial.print(name); Serial.print(" (pin D"); Serial.print(pin); Serial.println(")");
  s.attach(pin);
  s.write(70); delay(600); s.write(110); delay(600); s.write(90); delay(600);
  s.detach();
}

void setup() {
  Serial.begin(115200);
  pinMode(PIN_SWITCH, INPUT_PULLUP);
  wiggle(PIN_PAW, "PAW servo");
  wiggle(PIN_LID, "LID servo");
  Serial.println("Now flip the box switch.");
}

void loop() {
  Serial.println(digitalRead(PIN_SWITCH) == LOW ? "switch ON" : "switch OFF");
  delay(500);
}
