#pragma once
#include <Arduino.h>
#include "config.h"

void servoBegin() {
#if ESP_ARDUINO_VERSION_MAJOR >= 3
  ledcAttach(PIN_SERVO, 50, 14);
#else
  ledcSetup(0, 50, 14); ledcAttachPin(PIN_SERVO, 0);
#endif
}
void look(int deg) {                       // + = left
  int us = constrain(SERVO_CENTRE_US + constrain(deg, -80, 80) * SERVO_US_PER_DEG, 600, 2400);
  uint32_t duty = (uint32_t)us * 16383 / 20000;
#if ESP_ARDUINO_VERSION_MAJOR >= 3
  ledcWrite(PIN_SERVO, duty);
#else
  ledcWrite(0, duty);
#endif
}
void motor(const int* p, int pct, bool inv) {   // pct -100..100
  int pwm = constrain(abs(pct), 0, 100) * MAX_PWM / 100;
  bool fwd = (pct > 0) != inv;
  analogWrite(p[0], fwd ? pwm : 0);
  analogWrite(p[1], fwd ? 0 : pwm);
}
void drive(int l, int r) {
  motor(FL, l, INV_FL); motor(RL, l, INV_RL); motor(FR, r, INV_FR); motor(RR, r, INV_RR);
}
void buzz(bool on) {
  if (ACTIVE_BUZZER) digitalWrite(PIN_BUZZ, on);
  else {                                   // passive: 2 kHz on its own PWM channel (servo uses 0)
#if ESP_ARDUINO_VERSION_MAJOR >= 3
    ledcWrite(PIN_BUZZ, on ? 128 : 0);
#else
    ledcWrite(4, on ? 128 : 0);
#endif
  }
}
int readCm() {
  digitalWrite(PIN_TRIG, LOW);  delayMicroseconds(3);
  digitalWrite(PIN_TRIG, HIGH); delayMicroseconds(10);
  digitalWrite(PIN_TRIG, LOW);
  unsigned long us = pulseIn(PIN_ECHO, HIGH, 25000);
  return us ? us / 58 : -1;
}
bool bumpL() { return digitalRead(PIN_BUMP_L) == LOW; }
bool bumpR() { return digitalRead(PIN_BUMP_R) == LOW; }
void hardwareBegin() {
  for (const int* m : {FL, RL, FR, RR}) for (int i = 0; i < 2; i++) { pinMode(m[i], OUTPUT); digitalWrite(m[i], LOW); }
  pinMode(PIN_TRIG, OUTPUT); pinMode(PIN_ECHO, INPUT); pinMode(PIN_BUZZ, OUTPUT);
  pinMode(PIN_BUMP_L, INPUT_PULLUP); pinMode(PIN_BUMP_R, INPUT_PULLUP); pinMode(PIN_MODE, INPUT_PULLUP);
  if (!ACTIVE_BUZZER) {
#if ESP_ARDUINO_VERSION_MAJOR >= 3
    ledcAttach(PIN_BUZZ, 2000, 8);
#else
    ledcSetup(4, 2000, 8); ledcAttachPin(PIN_BUZZ, 4);
#endif
  }
  servoBegin(); look(0);
}
