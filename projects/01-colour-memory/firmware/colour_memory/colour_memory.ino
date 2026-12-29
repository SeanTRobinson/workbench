// Colour memory game: watch the lights, press them back in the same order.

// ---- pins (red, yellow, green, blue) ----
const byte BTN_PIN[4] = {10, 8, 6, 4};
const byte LED_PIN[4] = {9, 7, 5, 3};
const byte BUZZER_PIN = 2;

// ---- calibration: change these ----
const byte WIN_LENGTH = 8;              // try 5 for beginners, 12 for a challenge
const byte LIVES = 3;
const unsigned int INPUT_TIMEOUT_MS = 6000;
const unsigned int SHOW_ON_MS_START = 650;
const unsigned int SHOW_ON_MS_MIN = 280;
const unsigned int SHOW_GAP_MS = 180;
const unsigned int NOTE_HZ[4] = {262, 330, 392, 523};
const unsigned int WRONG_HZ = 110;
const bool SOUND_ON = true;

byte seq[32];
byte len = 0, lives = LIVES;

void note(byte i, unsigned int ms) {
  digitalWrite(LED_PIN[i], HIGH);
  if (SOUND_ON) tone(BUZZER_PIN, NOTE_HZ[i], ms);
  delay(ms);
  digitalWrite(LED_PIN[i], LOW);
}

void flashAll(unsigned int hz, byte times) {
  for (byte t = 0; t < times; t++) {
    for (byte i = 0; i < 4; i++) digitalWrite(LED_PIN[i], HIGH);
    if (SOUND_ON) tone(BUZZER_PIN, hz, 200);
    delay(220);
    for (byte i = 0; i < 4; i++) digitalWrite(LED_PIN[i], LOW);
    delay(150);
  }
}

int pressedButton() {
  for (byte i = 0; i < 4; i++) if (digitalRead(BTN_PIN[i]) == LOW) return i;
  return -1;
}

// Returns the button pressed (after it is let go), or -1 if nobody pressed in time.
int waitPress() {
  unsigned long start = millis();
  while (millis() - start < INPUT_TIMEOUT_MS) {
    int b = pressedButton();
    if (b < 0) { delay(5); continue; }
    delay(25);                                   // debounce
    if (pressedButton() != b) continue;
    note(b, 200);
    while (digitalRead(BTN_PIN[b]) == LOW) delay(5);
    delay(25);
    return b;
  }
  return -1;
}

void newGame() {
  len = 0; lives = LIVES;
  flashAll(523, 1);                              // press any button to start
  while (pressedButton() < 0) delay(10);
  randomSeed(micros());                          // the moment you press is the random seed
  while (pressedButton() >= 0) delay(10);
  delay(500);
}

void showSequence() {
  unsigned int on = SHOW_ON_MS_START - (unsigned long)(SHOW_ON_MS_START - SHOW_ON_MS_MIN) * (len - 1) / WIN_LENGTH;
  for (byte i = 0; i < len; i++) { note(seq[i], on); delay(SHOW_GAP_MS); }
}

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  for (byte i = 0; i < 4; i++) { pinMode(BTN_PIN[i], INPUT_PULLUP); pinMode(LED_PIN[i], OUTPUT); }
  newGame();
}

void loop() {
  seq[len++] = random(4);
  bool right = false;
  while (!right) {
    showSequence();
    right = true;
    for (byte i = 0; i < len && right; i++) if (waitPress() != seq[i]) right = false;
    if (!right) {
      flashAll(WRONG_HZ, 2);
      if (--lives == 0) { newGame(); return; }
      delay(500);
    }
  }
  if (len >= WIN_LENGTH) { for (byte i = 0; i < 4; i++) note(i, 150); flashAll(523, 3); newGame(); return; }
  delay(700);
}
