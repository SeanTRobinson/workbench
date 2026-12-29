// Robot 1: motor test. Wheels OFF the ground.
// Left wheel turns forward, pause, then right wheel. Press reset to repeat.
// Wiring (check against the guide)
const int PWMA = 5, AIN1 = 7, AIN2 = 8;    // left motor
const int PWMB = 6, BIN1 = 10, BIN2 = 11;  // right motor
const int STBY = 9;

// ---- CALIBRATION: change these ----
const bool INVERT_LEFT  = false;  // true if the left wheel runs backwards
const bool INVERT_RIGHT = false;  // true if the right wheel runs backwards
const int SPEED = 180;             // 0 to 255

void motor(int pwm, int in1, int in2, int speed, bool invert) {
  if (invert) speed = -speed;
  digitalWrite(in1, speed > 0 ? HIGH : LOW);
  digitalWrite(in2, speed < 0 ? HIGH : LOW);
  analogWrite(pwm, min(abs(speed), 255));
}

void drive(int left, int right) {
  motor(PWMA, AIN1, AIN2, left, INVERT_LEFT);
  motor(PWMB, BIN1, BIN2, right, INVERT_RIGHT);
}

void setupPins() {
  const int pins[] = {PWMA, AIN1, AIN2, PWMB, BIN1, BIN2, STBY, LED_BUILTIN};
  for (int p : pins) pinMode(p, OUTPUT);
  drive(0, 0);
  digitalWrite(STBY, HIGH);
}

// Blink for 5 seconds: time to unplug, switch on and put it down
void countdown() {
  for (int i = 0; i < 10; i++) { digitalWrite(LED_BUILTIN, i % 2 == 0); delay(500); }
}

void setup() {
  setupPins();
  countdown();
  drive(SPEED, 0); delay(2000);   // LEFT only
  drive(0, 0);     delay(1500);
  drive(0, SPEED); delay(2000);   // RIGHT only
  drive(0, 0);
}

void loop() {}
