# How it works

The Nano remembers a list of random numbers from 0 to 3, one per colour. Each round it adds one, plays the list, then waits for you to press the same colours back.

- **Buttons** pull a pin to ground when pressed. The pin has an internal resistor holding it high the rest of the time, so no extra resistor is needed.
- **LEDs** would take too much current on their own; the 220 ohm resistor limits it.
- **The buzzer** is a tiny speaker. The code switches its pin on and off hundreds of times a second to make a note.
- **Randomness:** the moment you press to start seeds the random numbers, so every game differs.

Try changing `WIN_LENGTH`, `LIVES` or `NOTE_HZ` at the top of the sketch.
