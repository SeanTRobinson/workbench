// Upload first, wheels off the table.
// One blink: left pair forward 1.5 s, then back. Two blinks: right pair. Repeats.
const byte PWMA = 5, AIN1 = 7, AIN2 = 8, PWMB = 6, BIN1 = 9, BIN2 = 10, STBY = 12, LED = 13;

void blink(byte n) { while (n--) { digitalWrite(LED, HIGH); delay(200); digitalWrite(LED, LOW); delay(200); } }

void run(byte pwm, byte a, byte b) {
  for (byte dir = 0; dir < 2; dir++) {
    digitalWrite(a, dir == 0); digitalWrite(b, dir == 1); analogWrite(pwm, 120);
    delay(1500);
    analogWrite(pwm, 0); digitalWrite(a, LOW); digitalWrite(b, LOW);
    delay(1000);
  }
}

void setup() {
  const byte pins[] = {PWMA, AIN1, AIN2, PWMB, BIN1, BIN2, STBY, LED};
  for (byte i = 0; i < sizeof pins; i++) pinMode(pins[i], OUTPUT);
  digitalWrite(STBY, HIGH);
}

void loop() {
  blink(1); run(PWMA, AIN1, AIN2); delay(800);
  blink(2); run(PWMB, BIN1, BIN2); delay(2000);
}
