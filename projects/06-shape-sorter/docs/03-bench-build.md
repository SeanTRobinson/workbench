# Build and test the electronics on the bench

## Step 3: Battery pack and power switch

*About 20 min*

![Figure for step 3](../media/step-03.png)

> **Careful:** Do not let the bare ends of the pack wires touch each other: NiMH cells can deliver a lot of current.

**You need:** 6 × AA NiMH, 2 × 3×AA holders, rocker switch, red and black wire, meter

1. Put six AA NiMH cells in the two holders. Join the two holders in **series**: the − of holder 1 to the + of holder 2 with a short red wire.
2. **Find the rocker's switching pair.** It has three pins and you need two. With the meter on continuity: at O every pair is open; at I one pair reads about 0 Ω. Mark that pair. Leave the third pin empty.
3. Solder **pack +** to one pin of the pair. Do NOT connect the other pin yet. Heat-shrink the joints.

**Check:**

- Across the two pack ends the meter (DC volts) reads about **7.2 to 8.4 V**.
- With the rocker at O the switching pair is open (0.L); at I it beeps.

**If not:**

- *Pack reads under 6 V*: Cells are flat. Charge them before going on.
- *Pack reads 0 V*: One holder is the wrong way round. Check that + of one holder meets − of the other.
- *No pair on the rocker beeps at I*: Probe each of the three pairs. If none beeps, the switch is a dud.

## Step 4: Set the buck converter to 5.00 V

*About 15 min*

![Figure for step 4](../media/step-04.png)

> **Careful:** Do this BEFORE the Nano, the strip or the speaker are connected. Setting it with the strip attached risks 8 V into every pixel.

**You need:** LM2596-style buck module, rocker + pack from the last step, meter on DC volts, small flat screwdriver

1. Connect **rocker (other pin of the pair)** to buck **IN+** and **pack −** to buck **IN−**. Nothing else is connected. The buck output goes nowhere yet.
2. Meter on DC volts (20 V range) across **OUT+** and **OUT−**. Switch the rocker to **I**.
3. Turn the trimmer **anticlockwise** slowly, 7 to 15 turns, until the meter shows **5.00 V**. Switch the rocker to O.
4. Dab a spot of nail varnish on the trimmer so it cannot drift.

**Check:**

- 5.00 V, within 0.1 V, with the switch at I and no load.

**If not:**

- *Output does not move when you turn the trimmer*: Keep turning: these have a long screw. Fifteen full turns is normal. If still nothing, check IN+ and IN− are not swapped.
- *Output stuck at about the pack voltage (7 to 8 V)*: You are turning the wrong way, or the module is bypassed. Keep going anticlockwise.
- *Output reads 0 V*: Switch is at O, a pack wire is loose, or IN+ and IN− are swapped.

## Step 5: Power rails and the Nano

*About 25 min*

![Figure for step 5](../media/step-05.png)

> **Careful:** Never connect USB and the battery together. Rocker OFF before USB goes in, every time.

**You need:** 2 × WAGO 221-415, Nano on its screw shield, red and black wire, wire strippers

1. Strip each wire **11 mm**. Open the lever, push the wire all the way in, close the lever. Give each a tug.
2. **Block 1 (5 V):** buck OUT+, Nano 5V. **Block 2 (GND):** buck OUT−, Nano GND. Keep two ports spare on each: the strip, DFPlayer and the ground chain join here later.
3. **Trim the Nano stack so it fits the tub.** The tub leaves 36 mm under the deck, so clipping is optional. A Nano on its shield with long header pins is about 25 mm. With side cutters: (1) clip the Nano's header pin tails that stick up above the board, flush with the board; (2) clip the shield's under pins to about 1 mm, so the shield sits flat. Never clip the pins that go down into the shield sockets. The USB socket is then the tallest part, about 16.5 mm above the shield base.
4. Fit the Nano on its shield. **Today only two terminals get wires: 5V and GND** (bottom row). The drawing is the finished map for reference: every other terminal is wired in a later step, so leave them empty for now.
5. **Do not** connect anything to **VIN**. Power goes to the **5V** terminal.

**Check:**

- The Nano seated fully in the shield: the USB socket top is about 16.5 mm above the shield underside (14 to 17 mm is fine).
- Rocker to I: the Nano power LED lights, nothing gets warm in 30 seconds.
- Meter between WAGO 5 V and WAGO GND: 5.0 V.

**If not:**

- *Nano LED does not light*: Check the 5V and GND wires at both ends, then tug each WAGO lever. Check the buck still reads 5.00 V.
- *Buck or chip gets hot*: Switch off at once. Look for a short between red and black.

## Step 6: Flash the pin test

*About 15 min*

![Figure for step 6](../media/step-06.png)

> **Careful:** USB OR battery. Never both.

**You need:** USB cable, Arduino IDE with the NeoPixel library, pin\_test sketch

1. Rocker at **O**. Plug USB into the Nano. Open `firmware/pin_test/pin_test.ino`.
2. Board: **Arduino Nano**. Processor: **ATmega328P**, and if the upload fails, try **ATmega328P (Old Bootloader)**. Upload.
3. Open the Serial Monitor at **115200**. You will use it for the next four steps.
4. Unplug USB before you ever switch the rocker to I.

**Check:**

- The upload finishes without errors.
- The monitor prints a start-up line.

**If not:**

- *Upload fails with "not in sync"*: Switch the processor to Old Bootloader, check the cable carries data (not a charge-only lead), try another USB port.
- *No serial port listed*: Install the CH340 driver if your Nano is a clone.

## Step 7: Fit the tacts to the deck and find their pairs

*About 30 min*

![Figure for step 7](../media/step-07.png)

**You need:** deck, 8 tact switches (6×6×4.5 mm, legs front and back), meter, marker

1. **Find each tact's pairs** with the meter before you solder anything. Label the legs A, B (one end) and C, D (other end). Two pairs beep at rest: on the tested switches they were A-C and B-D. Mark the signal pair with a dot.
2. Press six tacts into the **riser cradles** under the flap ends, and two into the **pen-hole cradles** at the centre. **Do not bend or cut the legs.** The body (6 mm) drops into the square dip, and the tact stands on its legs, which lie in the groove running **front to back**. Ground pair on the **left**, signal pair on the **right**.
3. The deck is now full of tacts. This is the map: six under the flap ends (rows at the back and front), two in the middle for the pen holes.

**Check:**

- All eight tacts sit flat. Press each: it clicks, and a pencil pressed on top does not rock it.

**If not:**

- *A tact rocks*: Use a tiny spot of hot glue on the cradle floor, not on the legs.
- *Cradle too tight*: Do not force it. Check the legs are in the notches and the tact is not rotated.

## Step 8: Wire the buttons: signal and ground chain

*About 60 min*

![Figure for step 8](../media/step-08.png)

> **Careful:** Keep the strip rails clear: the signal wires must not run over the strip positions.

**You need:** deck with tacts, hookup wire: 6 signal colours + black, tape for flags, soldering iron, flux, wire strippers

1. **Ground chain first.** A black wire runs from WAGO GND to one leg of the **left (ground) pair** of tact 1. Then one short black link from that tact's **other** left leg to a left leg of the next tact, in the order of the numbers. Cut each link about 12 cm and strip 3 mm.
2. Tack each leg with a fresh drop of solder, then flow the wire in. Count to three, no longer: PETG is under the tact.
3. **Signal wires.** One wire to one leg of the **right (signal) pair** on each tact, on the leg nearer the harness slot. Cut them about 30 cm: you trim at the Nano end when you close the box. Flag **both ends** with the pin name: D2 circle, D3 square, D4 triangle, D5 star, D6 heart, D7 hexagon, D9 MODE, A0 VOL.
4. Route flat on the deck, along the column centre, under the tab, then to the **harness slot**. Tape them down flat. Colours repeat (blue, green, yellow), so the flags are the real labels.

**Check:**

- Meter on continuity: WAGO GND to every ground pad: beeps. Every signal pad to its Nano pin: beeps.
- Signal pad to ground pad of the same tact: open until you press, then beeps.

**If not:**

- *Signal pad beeps to ground without pressing*: Solder bridge or a stray strand. Reflow, check with a magnifier, or use a hot knife between the pads.
- *A tact beeps when you press it but its neighbour also does*: Two signal wires touch. Pull them apart and tape.
- *Ground continuity breaks half way along the chain*: A link is cold or a leg is open. Test tact by tact from the WAGO.

## Step 9: Test every button on the bench

*About 15 min*

![Figure for step 9](../media/step-09.png)

**You need:** USB cable, pin\_test running, Serial Monitor

1. Rocker at **O**. USB in. Open the Serial Monitor at 115200.
2. Press each tact in order: circle, square, triangle, star, heart, hexagon, then MODE and VOL with a pen tip.
3. Each press prints its name once. Each release prints "up".

**Check:**

- All eight names appear, each only when pressed.

**If not:**

- *A name appears before you press anything*: That tact is held down or shorted. Look for solder under the legs.
- *The wrong name appears*: Two signal wires are swapped at the Nano. Re-seat them by the flags.
- *A name never appears*: Check its signal wire and the ground chain link just before it.

## Step 10: Cut and join the LED strip

*About 45 min*

![Figure for step 10](../media/step-10.png)

> **Careful:** Capacitor backwards can pop. The 220 Ω is not optional: it protects pixel 0.

**You need:** WS2812B strip, 27 pixels, 220 Ω resistor, 470 µF 16 V capacitor, red, black and green wire, heat shrink

1. Cut the strip into **three pieces of 9 pixels**, then trim one pixel off the front row so it has 8 (26 pixels in all). Cut only on the copper pads between pixels. Check the arrows: data runs the way they point.
2. Join the three with **three wires per joint** (5 V, GND, DATA), data going **out of the last pixel into the first of the next piece**.
3. At the very start: **220 Ω** in series with the data wire from Nano D8 to DIN, and the **470 µF** capacitor across 5 V and GND.
4. Mind the capacitor: the stripe is the negative leg.
5. Run 5 V and GND from the strip start to the WAGO blocks.

**Check:**

- Meter on continuity: 5 V at the start, row 2 and the bar are all joined (beep). GND the same. Never beep 5 V to GND.

**If not:**

- *5 V beeps to GND*: A joint bridges. Reflow or separate and re-test before power.
- *A pixel is cut through*: You cut across a pixel. Cut a spare, mark the cut line, start again.

## Step 11: Run the strip chase

*About 10 min*

**You need:** USB cable, pin\_test sketch

1. USB in, rocker at O. The pin test lights red, green, blue on the first three pixels, then runs one white pixel through all 26: row 1 left to right, row 2 right to left, the bar left to right.
2. If the colours are wrong (red shows as green), change `NEO_GRB` to `NEO_RGB` in both sketches.
3. 

**Check:**

- The chase runs all 26 pixels with no gaps and ends at the bar.

**If not:**

- *Chase stops half way*: The break is at the joint just before the dark pixel. Re-check the data wire there.
- *The first pixel flickers*: The 220 Ω or the capacitor is missing or backwards.
- *Nothing lights*: D8 wire, 220 Ω, or DIN (not DOUT) at the strip start.

## Step 12: DFPlayer, speaker and SD card

*About 25 min*

![Figure for step 12](../media/step-12.png)

> **Careful:** Do not skip the 1 kΩ in the RX line.

**You need:** DFPlayer Mini, microSD card (FAT32), 1 kΩ resistor, 40 mm speaker, SD pack folder 01, 02, 03

1. Copy folders `01`, `02` and `03` from the SD pack to the **root** of the card. The names must be exactly like that. Insert the card.
2. Wire the DFPlayer: VCC to WAGO 5 V, GND to WAGO GND, **RX through the 1 kΩ to D10**, TX to D11.
3. Solder the speaker to **SPK\_1** and **SPK\_2**. Either way round.

**Check:**

- With the main sketch flashed (two steps on) you hear a jingle at power-up.

**If not:**

- *No sound*: Card must be FAT32. Folders must be named 01, 02, 03 exactly. Check RX has the 1 kΩ and TX goes to D11.
- *Crackle and hiss*: A GND wire is loose. Check the ground at the DFPlayer and the Nano.

## Step 13: Buzzer fallback (optional)

*About 10 min*

**You need:** passive buzzer, meter

1. Meter on Ω across its legs: about 10 to 50 Ω means a passive coil (good). Open (0.L) means an active buzzer or a dud: do not use it.
2. Passive buzzer **+** to **D12**, **−** to the end of the ground chain.

**Check:**

- The main sketch beeps through the buzzer if the DFPlayer is missing.

**If not:**

- *No beep at all*: It is an active buzzer. Fit a passive one.

