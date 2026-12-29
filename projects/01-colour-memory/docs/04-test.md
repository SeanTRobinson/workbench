# Upload the game and play

## Step 10: Upload the game

![Figure for step 10](../media/step-10.png)

1. USB in. Open `firmware/colour_memory/colour_memory.ino`, check the board and processor are still the same, press Upload.
2. You hear a single beep and all four lights flash once: it is waiting. Press any button to start.
3. It shows a colour, you press it. Then it shows two, you press both in order. And so on, getting faster, until you win at 8.

> **Rules of the game as built**Three lives per game. A wrong press, or 6 seconds with no press, costs a life: the lights flash with a low buzz and the sequence is shown again.

> **Building with a child.** **Things to try together**Open the file. The block marked CALIBRATION is all numbers you can change. Change one, upload, see what happens:
>
> - `WIN_LENGTH`: 4 for an easy game, 12 for a hard one.
> - `NOTE_HZ`: different numbers make different notes. Can you make a tune?
> - `SHOW_ON_MS_START`: how fast the lights show at first.
> - `LIVES`: more or fewer tries.

