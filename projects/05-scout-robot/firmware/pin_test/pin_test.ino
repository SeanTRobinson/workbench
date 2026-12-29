// Upload FIRST. Prop the robot so the wheels are off the table.
// 1 beep = front left turns FORWARD, 2 = rear left, 3 = front right, 4 = rear right.
// 5 beeps = eyes look LEFT then RIGHT. Then: beeps while a bumper is pressed
// (and a slow beep while something is within 15 cm of the eyes). Press EN to repeat.
#include "config.h"
#include "hardware.h"
void beeps(int n) { for (int i = 0; i < n; i++) { buzz(true); delay(100); buzz(false); delay(200); } }
void setup() {
  hardwareBegin();
  delay(4000);
  const int* m[4] = {FL, RL, FR, RR};
  const bool inv[4] = {INV_FL, INV_RL, INV_FR, INV_RR};
  for (int i = 0; i < 4; i++) { beeps(i + 1); motor(m[i], 70, inv[i]); delay(1500); motor(m[i], 0, inv[i]); delay(800); }
  beeps(5); look(60); delay(800); look(-60); delay(800); look(0);
}
void loop() {
  if (digitalRead(PIN_BUMP_L) == LOW || digitalRead(PIN_BUMP_R) == LOW) { buzz(true); delay(50); buzz(false); delay(50); return; }
  int cm = readCm();
  if (cm >= 0 && cm < 15) { buzz(true); delay(100); buzz(false); delay(500); }
  delay(50);
}
