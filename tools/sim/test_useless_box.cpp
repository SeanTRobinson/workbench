#include "Arduino.h"
#include "Servo.h"
#include "../../projects/03-useless-box/firmware/useless_box/useless_box.ino"
static bool on = false, jammed = false;
int readPin(int) { return on ? LOW : HIGH; }
void world() {
  if (!jammed && on && paw.angle >= PAW_HIT) on = false;           // the paw reaches the switch
  assert(paw.angle <= PAW_HOME || lid.angle >= LID_OPEN);          // paw only moves with the lid open
}
int main() {
  setup();
  for (int i = 0; i < 200; i++) { on = true; loop(); assert(!on && lidAt == LID_SHUT && pawAt == PAW_HOME); }
  jammed = true; on = true; loop(); assert(stuck && pawAt == PAW_HOME);
  unsigned long t = millis(); loop(); assert(millis() - t < 100);    // does not keep hammering
  puts("useless box: 200 flips and a stuck switch OK");
}
