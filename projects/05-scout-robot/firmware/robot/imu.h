// ===== Optional gyro (MPU6050 / GY-521 board) so he knows which way he is facing. =====
// Wiring: VCC to 3V3, GND to GND, SDA to D14, SCL to D15. Board flat, chips up. Without it he still works.
#pragma once
#include <Wire.h>

const int GYRO_SDA = 14, GYRO_SCL = 15, GYRO_ADDR = 0x68;
bool gyroOk = false;
float gyroBias = 0, gyroSum = 0;
unsigned long gyroLast = 0;

bool gyroWrite(uint8_t reg, uint8_t v) {
  Wire.beginTransmission(GYRO_ADDR); Wire.write(reg); Wire.write(v);
  return Wire.endTransmission() == 0;
}
bool gyroRead(float& degPerSec) {              // turn rate about the upright axis, + = left
  Wire.beginTransmission(GYRO_ADDR); Wire.write(0x47);
  if (Wire.endTransmission(false) != 0 || Wire.requestFrom(GYRO_ADDR, 2) != 2) return false;
  int hi = Wire.read(), lo = Wire.read();
  degPerSec = (int16_t)(hi << 8 | lo) / 65.5f;
  return true;
}
void imuBegin() {
  Wire.begin(GYRO_SDA, GYRO_SCL); Wire.setTimeOut(10);
  gyroOk = gyroWrite(0x6B, 0x00) && gyroWrite(0x1B, 0x08);   // wake up, +/-500 deg per second
  if (!gyroOk) return;
  delay(100);
  float r, total = 0; int n = 0;
  for (int i = 0; i < 200; i++) { if (gyroRead(r)) { total += r; n++; } delay(4); }
  if (n) gyroBias = total / n; else gyroOk = false;
  gyroLast = micros();
}
void imuPoll() {
  if (!gyroOk || micros() - gyroLast < 5000) return;
  unsigned long now = micros(); float r;
  if (gyroRead(r)) gyroSum += (r - gyroBias) * (now - gyroLast) / 1e6f;
  gyroLast = now;
}
float gyroTake() { float d = gyroSum; gyroSum = 0; return d; }   // degrees turned since last asked
