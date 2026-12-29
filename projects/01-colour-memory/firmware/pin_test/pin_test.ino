// Upload this first. Open Serial Monitor at 115200.
// Each LED blinks in turn with a beep, then press the buttons: each one lights its own LED.
const byte BTN[4] = {10, 8, 6, 4};   // red, yellow, green, blue
const byte LED[4] = {9, 7, 5, 3};
const byte BUZZER = 2;
const char *NAME[4] = {"red", "yellow", "green", "blue"};
bool was[4];

void setup() {
  Serial.begin(115200);
  pinMode(BUZZER, OUTPUT);
  for (byte i = 0; i < 4; i++) { pinMode(BTN[i], INPUT_PULLUP); pinMode(LED[i], OUTPUT); }
  for (byte i = 0; i < 4; i++) {
    Serial.println(NAME[i]);
    digitalWrite(LED[i], HIGH); tone(BUZZER, 262 + 100 * i, 300); delay(500);
    digitalWrite(LED[i], LOW);
  }
  Serial.println("Now press each button.");
}

void loop() {
  for (byte i = 0; i < 4; i++) {
    bool down = digitalRead(BTN[i]) == LOW;
    digitalWrite(LED[i], down);
    if (down != was[i]) { Serial.print(NAME[i]); Serial.println(down ? " pressed" : " released"); }
    was[i] = down;
  }
  delay(20);
}
