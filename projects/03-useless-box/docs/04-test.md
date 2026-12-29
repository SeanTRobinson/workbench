# Test, connect the Nano and power up

## Step 12: Test before any power

*About 15 min*

![Figure for step 12](../media/step-12.png)

This test catches nearly every beginner mistake before it can damage anything. If your meter has no beeper (or you are unsure), use the **200** ohms range instead: a short reads a low number, an open circuit reads **1**. Keep the batteries **out**.

1. Look over the underside with the magnifier. You should see no solder joining rows 10 and 11 and no stray wire strands.
2. Set the meter to the beep (continuity) setting.
3. Touch the 5 V rail and the GND rail. It must **not** beep. If it does, find and remove the solder bridge.
4. 5 V pin of each servo socket to the 5 V rail: should beep. GND pin to the GND rail: should beep.
5. Yellow wire to the SIG pin of the lid socket: beep. Green to the paw socket: beep.
6. Orange or yellow to either rail: should not beep.

> Fix everything that fails here. Nothing later fixes a short.

## Step 13: Solder to the Nano

*About 25 min*

![Figure for step 13](../media/step-13.png)

The Nano sits in the printed seat with its pin rows pointing down, so jumper plugs cannot clip on. You solder the wires to the pins on the top face instead.

1. Find the five pins on the Nano by their **printed labels**: 5V, GND (either), D9, D10 and D2.
2. Cut the plug ends off the five wires, strip 3 mm and tin them.
3. Hold each tinned wire against its pin, where the pin comes through the top of the board, touch the iron for 1 second and release. Use as little solder as you can.

| Wire | Nano pin |
| --- | --- |
| Red from board 10,8 | 5V |
| Black from board 11,8 | GND |
| Yellow | D9 |
| Green | D10 |
| Blue (box switch) | D2 |

> D9 and D10 are neighbours. Do one, check it, then do the other, and look for bridges.

## Step 14: First power-up on the bench

*About 20 min*

![Figure for step 14](../media/step-14.png)

Test everything on the table before it goes in the box.

1. With **no batteries in**, plug the Nano into your computer and upload the sketch. Leave the servo plugs unplugged for this.
2. Unplug USB. Plug each servo into its socket: dark wire to GND (bottom pin).
3. Put four charged NiMH cells in the holder, then flip the power switch.
4. Both servos should move to their home positions once, then go quiet. Flip the box switch on and the sequence should run.

> **Never run USB and batteries together.** Switch the power off before plugging in a cable. If anything gets hot, smells, or a servo buzzes constantly, switch off and go back to step 12.

