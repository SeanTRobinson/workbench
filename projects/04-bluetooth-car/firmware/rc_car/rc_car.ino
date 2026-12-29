// Skid-steer car driven by one-letter commands over an HC-05 Bluetooth serial module.
// F B L R drive and spin, G I H J gentle arcs, S stop, 0-9 speed, q top speed.
// The phone app must REPEAT the letter while a button is held. If nothing arrives, the car stops.
#include <SoftwareSerial.h>

const byte PIN_BT_RX = 2, PIN_BT_TX = 4;          // D4 to HC-05 RXD through a 1k/2k divider
const byte PWMA = 5, AIN1 = 7, AIN2 = 8;          // left
const byte PWMB = 6, BIN1 = 9, BIN2 = 10;         // right
const byte STBY = 12, LED = 13;

// ---- calibration ----
const unsigned long FAILSAFE_MS = 500;
const byte MAX_PWM = 155;                         // of 255: about 6 V from 8 x NiMH (9.6 V)
const bool INVERT_LEFT = false, INVERT_RIGHT = false;

SoftwareSerial bt(PIN_BT_RX, PIN_BT_TX);
byte level = 4;                                   // 0-10
int curL = 0, curR = 0, dirL = 0, dirR = 0;       // direction in percent
unsigned long lastRx = 0;

void side(byte pwm, byte a, byte b, int v, bool invert) {
  if (invert) v = -v;
  digitalWrite(a, v > 0); digitalWrite(b, v < 0); analogWrite(pwm, v < 0 ? -v : v);
}

void stopNow() {
  curL = curR = dirL = dirR = 0;
  digitalWrite(AIN1, HIGH); digitalWrite(AIN2, HIGH); analogWrite(PWMA, 255);   // short brake
  digitalWrite(BIN1, HIGH); digitalWrite(BIN2, HIGH); analogWrite(PWMB, 255);
}

bool command(char c) {
  if (c >= '0' && c <= '9') { level = c - '0'; return true; }
  if (c == 'q') { level = 10; return true; }
  switch (c) {
    case 'F': dirL = 100;  dirR = 100;  break;
    case 'B': dirL = -100; dirR = -100; break;
    case 'L': dirL = -100; dirR = 100;  break;
    case 'R': dirL = 100;  dirR = -100; break;
    case 'G': dirL = 45;   dirR = 100;  break;
    case 'I': dirL = 100;  dirR = 45;   break;
    case 'H': dirL = -45;  dirR = -100; break;
    case 'J': dirL = -100; dirR = -45;  break;
    case 'S': dirL = 0;    dirR = 0;    break;
    default: return false;                        // newlines and noise do not keep the car alive
  }
  return true;
}

int ramp(int cur, int target) {
  if (cur < target) return min(cur + 5, target);
  return max(cur - 5, target);
}

void setup() {
  const byte pins[] = {PWMA, AIN1, AIN2, PWMB, BIN1, BIN2, STBY, LED};
  for (byte i = 0; i < sizeof pins; i++) pinMode(pins[i], OUTPUT);
  digitalWrite(STBY, HIGH);
  bt.begin(9600);
}

void loop() {
  while (bt.available()) if (command(bt.read())) lastRx = millis();
  bool alive = lastRx && millis() - lastRx < FAILSAFE_MS;
  digitalWrite(LED, alive);
  if (!alive) { stopNow(); return; }
  long top = (long)MAX_PWM * level / 10;
  curL = ramp(curL, top * dirL / 100);
  curR = ramp(curR, top * dirR / 100);
  side(PWMA, AIN1, AIN2, curL, INVERT_LEFT);
  side(PWMB, BIN1, BIN2, curR, INVERT_RIGHT);
  delay(10);
}
