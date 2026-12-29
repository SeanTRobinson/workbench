#include "Arduino.h"
#include "../../projects/01-colour-memory/firmware/colour_memory/colour_memory.ino"
// A perfect player: remembers the sequence and presses each button for 60 ms.
static int held = -1; static unsigned long until = 0;
int readPin(int p) { for (int i = 0; i < 4; i++) if (p == BTN_PIN[i]) return held == i ? LOW : HIGH; return HIGH; }
void world() { if (held >= 0 && now_ms > until) held = -1; }
int main() {
  held = 0; until = 1000; setup();
  // drive one turn at a time through the game's own functions
  for (int turn = 1; turn <= WIN_LENGTH; turn++) {
    seq[len++] = random(4); showSequence();
    for (int i = 0; i < len; i++) { held = seq[i]; until = now_ms + 60; assert(waitPress() == seq[i]); }
  }
  held = -1; assert(waitPress() == -1);                              // silence times out
  puts("colour memory: a full winning run and a timeout OK");
}
