// Useless box: you switch it on, a paw comes out and switches it off.
#include <Servo.h>
const byte PIN_PAW = 9, PIN_LID = 10, PIN_SWITCH = 2;   // switch to GND: LOW = on

// ---- calibration: change in steps of 5 ----
const int LID_SHUT = 0,  LID_OPEN = 78;
const int PAW_HOME = 8,  PAW_NEAR = 135, PAW_HIT = 156;  // too high stalls the servo on the switch
const unsigned long GIVE_UP_MS = 1500;                   // stop pushing a stuck switch

Servo paw, lid;
int pawAt = PAW_HOME, lidAt = LID_SHUT;
bool stuck = false;

bool switchOn() { return digitalRead(PIN_SWITCH) == LOW; }

void move(Servo &s, int &at, int to, byte stepMs) {
  while (at != to) { at += (to > at) ? 1 : -1; s.write(at); delay(stepMs); }
}

void setup() {
  pinMode(PIN_SWITCH, INPUT_PULLUP);
  paw.write(PAW_HOME); paw.attach(PIN_PAW); delay(500);   // paw first, so the lid never traps it
  lid.write(LID_SHUT); lid.attach(PIN_LID); delay(500);
  randomSeed(analogRead(A0));
}

void flip() {
  byte mood = random(4);
  if (mood == 1) delay(1500);                             // makes you wait
  move(lid, lidAt, LID_OPEN, mood == 2 ? 20 : 4);         // or peeks out slowly
  if (mood == 2) delay(1000);
  if (mood == 3) { move(paw, pawAt, PAW_NEAR, 3); delay(600); move(paw, pawAt, PAW_NEAR - 30, 3); }
  move(paw, pawAt, PAW_HIT, 2);
  unsigned long start = millis();
  while (switchOn() && millis() - start < GIVE_UP_MS) delay(10);
  stuck = switchOn();
  move(paw, pawAt, PAW_HOME, 3);
  delay(150);
  move(lid, lidAt, LID_SHUT, 4);
}

void loop() {
  if (!switchOn()) { stuck = false; return; }
  delay(50);
  if (switchOn() && !stuck) flip();
}
