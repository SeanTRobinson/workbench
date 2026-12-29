#include "Arduino.h"
#include "../../projects/04-bluetooth-car/firmware/rc_car/rc_car.ino"
int readPin(int) { return HIGH; }
void world() { assert(pwmOut[PWMA] >= 0 && pwmOut[PWMA] <= 255); }
void run(int ms, const char *repeat) { unsigned long end = millis() + ms, last = 0; while (millis() < end) { if (repeat && millis() - last >= 100) { bt.in += repeat; last = millis(); } loop(); delay(1); } }
int main() {
  setup(); run(300, nullptr); assert(curL == 0 && curR == 0);
  run(2000, "F"); assert(curL > 0 && curL == curR && curL <= MAX_PWM);
  run(100, "q"); run(2000, "F"); assert(curL == MAX_PWM);
  run(800, nullptr); assert(curL == 0 && pwmOut[PWMA] == 255);       // failsafe brake
  run(1000, "\r\n"); assert(curL == 0);                              // noise does not revive it
  run(2000, "L"); assert(curL < 0 && curR > 0);
  puts("rc car: ramp, speed cap, failsafe and turns OK");
}
