# Build the electronics on the bench

Everything is wired and tested loose on the table before it goes near the chassis.

## Step 2: Set up your multimeter

*About 10 min*

![Figure for step 2](../media/step-02.png)

Your meter does most of the work in this guide, so set it up properly once. The most common mistake is having the leads in the wrong sockets.

1. **Black lead into COM**, the middle socket. **Red lead into V Ω mA**. Never the 10A socket.
2. Dial to **200** in the Ω (ohms) section. Touch the two probe tips together: the display should read a small number, around 0.1 to 0.5. That is the leads' own resistance.
3. Pull the probes apart: the display shows **1** on the left. That means "open, not joined".

Three readings you will use over and over:

| Meaning | Reads | Notes |
| --- | --- | --- |
| Joined (a wire or a good joint) | a small number, under about 2 | On the 200 range |
| Not joined | 1 on the left of the display | Open circuit |
| Volts | a number with V | DC section, 20 range |

> **Why:** Your meter's beeper is not reliable, so this guide always gives the reading to look for, not "listen for a beep". If it does beep for you, a beep means joined, and that is a bonus.

## Step 3: Measure with calipers first

*About 10 min*

![Figure for step 3](../media/step-03.png)

The printed parts were designed around the numbers in brackets, which were assumed from typical parts. Measure yours now and write them down. If any is more than 0.5 mm out, sort it out before printing: the CAD source is not in this repository, so open an issue with your measurements or adjust the part in your own CAD tool.

| Measure | Assumed (mm) |
| --- | --- |
| A motor length | 70 |
| B motor width (along the axle) | 22 |
| C motor height (gearbox thickness) | 19 |
| D axle centre to the gearbox end | 11 |
| E shaft stub each side of the gearbox | 8.5 |
| AA holder: length × width × height | 70.5 × 66.5 × 21.5 |
| Nano, TB6612, HC-05 boards (L × W) | 43.2×18, 20.5×20.5, 38×16 |
| Switch thread diameter | 6 (hole is 6.5) |

> **Wheel hub depth.** Press one wheel onto a spare motor shaft until it stops, then measure how far the wheel's inner face sits from the gearbox face. The model assumes the wheel sits 2 mm clear of the mount. Write it down, and open an issue if it differs.

## Step 4: Soldering basics

*About 15 min*

![Figure for step 4](../media/step-04.png)

If you have not soldered much, practise first on a spare corner of perfboard.

1. Set the iron to about 330 °C for leaded solder, 350 °C for lead-free. Wipe the tip on the brass wool and coat it with a little fresh solder (this is "tinning").
2. Touch the iron to **both** the pad and the leg for about a second.
3. Feed solder into the joint, not onto the iron.
4. Take the solder away, then the iron. Keep the part still for about 3 seconds.

A good joint is a small shiny cone. A dull lump is bad: reheat it and add a touch of fresh solder.

> **Why:** **The order rule.** Parts that sit in a hole (pins, resistors, capacitor, wires) go in **first**. Bare rail wire goes **last**, lying on top of their joints. If you lay the rail first, it covers the holes and you cannot fit the parts. Slide heat shrink onto a wire **before** you solder it.

## Step 5: Nano: solder the headers

*About 25 min*

![Figure for step 5](../media/step-05.png)

**What a Nano is.** It is a small board with two rows of 15 holes along its long edges. A **header** is a strip of metal pins held in black plastic. Once soldered in, each hole becomes a pin that a jumper wire pushes onto. Without headers there is nothing to plug into.

**First, look at yours.** If the pins are already soldered on, check which way they point. Pins on the **same side as the chip, pointing up** is what the printed deck expects. Pins pointing down: the printed seat will not suit it, so open an issue before you print the deck.

If the headers are loose in the bag:

1. Break two 15-pin strips off the 40-pin strip.
2. Push the **short** pins down through the board from the chip side, so the black plastic sits on the board and the long pins point up.
3. Tape the strips flat, flip the board and solder one pin at each end of each strip. Check the strips stand square. Reheat one end to straighten it if not.
4. Solder the other 28 pins. About a second to heat, one to two seconds of solder.

> **Why:** Pins up leaves the solder tips underneath. The printed seat lifts the board 4 mm off the deck so those tips do not touch it.

> **Check it now · no bridges between pins**
>
> Meter on **200** Ω. A small number (under about 2) means joined, **1** means open. Probe **5V** to **GND**, then **VIN** to **GND**, then **D2** to **D4**, on the header pins.
>
> **Expect:** none of them reads under about 5. If one does, there is a bridge of solder between two pins: reheat it and draw the solder off with a clean tip or solder wick.

## Step 6: TB6612: one header, one pin

*About 15 min*

![Figure for step 6](../media/step-06.png)

**What the TB6612 is.** It is the motor driver. The Nano can only supply a few milliamps, and a motor needs amps. The Nano tells this chip what to do, and the chip switches the battery power to the motors.

The module has two rows of eight holes. Read the silkscreen on yours. They are usually:

- **Signal row:** PWMA, AIN2, AIN1, STBY, BIN1, BIN2, PWMB, GND
- **Power row:** VM, VCC, GND, AO1, AO2, BO2, BO1, GND

1. Solder an **8-pin header, pins up**, into the signal row, the same way as the Nano.
2. Solder a **single pin** into the **VCC** hole of the power row. Nothing else yet.

> **Why:** The power row carries the motor current. Thick soldered wires are far more reliable there than push-on jumpers, so we solder them straight into the holes in step 15.

> **Check it now · the rows are not joined**
>
> Meter on **200** Ω. A small number (under about 2) means joined, **1** means open. Probe **VCC** to **PWMA**, then **VCC** to the **VM** hole.
>
> **Expect:** both read 1 (open) or a number far above 5.

## Step 7: The hub board: the map

*About 5 min*

![Figure for step 7](../media/step-07.png)

**What the hub is.** A perfboard is a board of loose holes with no copper joining them. The hub is a little junction box: three "rails" (a rail is one wire that joins a row of holes) share the battery, 5 V and ground between the Nano, the motor driver, the Bluetooth module and the capacitor.

Holes are written **row letter, then column number**. E5 is row E, column 5. Rows A to H run down the board, columns run along it.

| Holes | What | Goes to |
| --- | --- | --- |
| B2, B3, B4 | 5 V rail | Header pins: Nano 5V, TB6612 VCC, HC-05 VCC |
| E2, E4, E5 | Battery rail (about 10 V) | E2 red to switch, E4 red to TB6612 VM, E5 header pin to Nano VIN |
| G2, G4, G5, G6 | GND rail | G2 black to battery −, G4 black to TB6612 GND, G5 pin Nano GND, G6 pin HC-05 GND |
| E3 and G3 | Capacitor | + leg in E3, stripe leg in G3 |
| D13 to D19 | Voltage divider | Pin D13 from Nano D4, 1 kΩ D14 to D18, 2 kΩ D18 to G18, pin D19 to HC-05 RXD |

> **Why a divider.** The Nano sends 5 V on its data pin. The HC-05's data input is happier at 3.3 V. The 1 kΩ and 2 kΩ split 5 V into about 3.3 V (5 × 2 ÷ 3). It is only needed in that one direction.

## Step 8: Hub: header pins and capacitor

*About 20 min*

![Figure for step 8](../media/step-08.png)

**Pins.** Snap these pieces from the header strip: one 3-pin piece (B2, B3, B4), one 2-pin piece (G5, G6), and three singles (E5, D13, D19). Push the short ends through from the top, flip the board and solder each one from underneath. Check each stands upright before you solder the last pin of its piece.

**Capacitor.** The stripe on the can marks the **negative** leg. The longer leg is positive. Bend both legs 90° close to the body, push the **+ leg into E3** and the **stripe leg into G3**, and lay the can flat over row F. Solder underneath and trim the legs.

> **Why:** Motors send voltage spikes back when they start and stop. 470 µF next to the driver soaks them up, so the Nano does not reset.

> **Polarity matters.** A backwards electrolytic capacitor can overheat and burst. Check the stripe before you solder.

> No rail wires yet. They go on last (step 11).

## Step 9: Hub: the voltage divider

*About 20 min*

![Figure for step 9](../media/step-09.png)

1. **1 kΩ** (brown, black, red): one leg in **D14**, the other in **D18**. Solder underneath.
2. **2 kΩ** (red, black, red): one leg in **D18** (the same hole as the 1 kΩ's leg), the other in **G18**. Bend the legs to span the three holes.
3. On the underside, join the two pairs of neighbouring pads with a small blob of solder: **D13 to D14** and **D18 to D19**.

The signal flows like this: pin D13 → 1 kΩ → junction D18 → pin D19, and from that junction the 2 kΩ goes down to ground. Pin D13 gets the Nano's 5 V data, pin D19 gives the HC-05 about 3.3 V.

> **Keep the solder small.** The holes are only 2.54 mm apart, and an over-generous blob can bridge into the next hole by accident. The only bridges you want are the two named above.

## Step 10: Hub: four power wires

*About 15 min*

![Figure for step 10](../media/step-10.png)

Cut four lengths of hook-up wire and strip 4 mm from each end. Twist the strands, tin them with a touch of solder, then push each through its hole **from the top** and solder on the underside:

| Hole | Wire | Later goes to |
| --- | --- | --- |
| E2 | red, 25 cm | goes to the power switch |
| G2 | black, 25 cm | goes to battery − |
| E4 | red, 12 cm | goes to TB6612 VM |
| G4 | black, 12 cm | goes to TB6612 GND |

> **Why:** Red always means the battery side (about 10 V), black always ground. Never put red anywhere near the 5 V pins. A wire reaching the wrong rail is the easiest way to damage a Nano.

## Step 11: Hub: lay the three rails last

*About 25 min*

![Figure for step 11](../media/step-11.png)

Now the rails. Turn the board over. Cut three pieces of bare copper (strip a length of spare wire completely, or use trimmed resistor legs) and straighten them.

1. **Row B**, columns 2 to 4: the 5 V rail.
2. **Row E**, columns 2 to 5: the battery rail.
3. **Row G**, columns 2 to 18: the GND rail (this is the long one; it ends at the 2 kΩ at G18).

Lay each wire straight along its row, **on top of the pads and the leg tips**. Tack one end, then touch the iron to wire and pad together at every hole in the span and add a little solder.

> **Why:** A rail is a strip of metal that joins every hole along it, so one wire can power several parts. They go on last so they sit on the joints you made and join them.

> **Row spacing.** Rail E and rail G are 2 rows apart. Rail B and rail E are 3 rows apart. That is deliberate: it leaves a spare row so a lump of solder cannot bridge them. Keep your solder small and straight.

**A hole under the wire is not filled yet?** Reheat the wire at that hole until the solder flows, lift just that spot with tweezers, thread the leg through, press the wire back and solder wire, pad and leg in one joint.

## Step 12: Hub: check it before anything else

*About 15 min*

![Figure for step 12](../media/step-12.png)

This is the most important test in the guide. It catches nearly every beginner mistake before power ever arrives. **No batteries in anything yet.**

First look at the underside under a good light, ideally with a magnifier: no blob joining two rails, no stray wire strands.

> **Check it now · rails joined along themselves**
>
> Meter on **200** Ω. A small number (under about 2) means joined, **1** means open. Pin B2 to pin B4. Wire E2 end to pin E5. Wire G2 end to pin G6.
>
> **Expect:** each reads small (under about 2).

> **Check it now · rails NOT joined to each other**
>
> Meter on **200** Ω. A small number (under about 2) means joined, **1** means open. Pin B2 to pin E5. Pin E5 to pin G5. Pin B2 to pin G5.
>
> **Expect:** each reads 1 (open). For E to G the display may start low and climb: that is the capacitor charging. Wait a few seconds. It should end at 1. A reading that stays near 0 is a short.

> **Check it now · the divider**
>
> Meter on **20k** Ω: the reading is in kΩ, so 1.00 means 1 kΩ. Pin D13 to pin D19. Then pin D19 to pin G5. Then pin D13 to pin G5.
>
> **Expect:** about 1.0, about 2.0 and about 3.0 (a few percent either way).

Fix anything that fails now. A short here is easy to find. After the rest is wired, it is not.

> Stuck, or a reading is not what it should be? Open an issue with a well-lit photo of the top and the underside of the board. A photo finds in seconds what several rounds of readings can miss.

## Step 13: Spin-test each motor and mark it

*About 20 min*

![Figure for step 13](../media/step-13.png)

Before anything is joined together, find out which lead of each motor makes it go "forward". Marking them now means all four motors will turn the same way when they are paralleled.

1. Cut the plastic connector off each motor lead and strip 5 mm.
2. Put 4 charged cells in **holder A only** and strip its two leads.
3. Hold the motor firmly, with the can end pointing towards where the rear of the car will be. Touch the motor leads to the holder leads for one second: holder **red to one lead**, holder **black to the other**.
4. Watch the shaft. If its top turned **toward the front**, put a small piece of tape on the lead that touched red. If it turned the other way, tape the other lead.
5. Repeat for all four motors.

> **Why:** Right now, the motors all point the same way in the chassis (cans to the rear) and the wheels turn the same way on both sides. So the same taped lead is "+" on every motor, and you will not need to reverse any side.

> **Check it now · no motor is dead or shorted**
>
> Meter on **200** Ω. A small number (under about 2) means joined, **1** means open. Measure across the two leads of each motor.
>
> **Expect:** a few ohms on each, all four within about 30% of each other. 1 means a broken lead, 0.0 means a short.

## Step 14: Join the two motors of each side

*About 25 min*

![Figure for step 14](../media/step-14.png)

Each side of the car is driven by **one** motor channel, so the front and rear motor of a side run side by side from the same two wires. This is called wiring in **parallel**: both motors see the full voltage.

1. Cut four 25 cm pigtails: two **green** (+) and two **blue** (−). Slide 3 cm of heat shrink onto each.
2. **Left side:** twist the two taped leads (front motor and rear motor) together with a green pigtail. Solder. Slide the heat shrink over and shrink it. Do the same with the two untaped leads and a blue pigtail.
3. **Right side:** repeat with the other two motors.
4. Put a piece of tape on each pigtail pair and write LEFT or RIGHT.

> **Check it now · each pair is a sensible motor**
>
> Meter on **200** Ω. A small number (under about 2) means joined, **1** means open. Across the green and blue pigtails of the left pair, then of the right pair.
>
> **Expect:** each pair is a small number (about half a single motor's reading) and the two pairs are within about 30% of each other.

## Step 15: TB6612: wire the power row

*About 20 min*

![Figure for step 15](../media/step-15.png)

Tin each stripped end. Push it through its hole from the top, solder on the underside, trim the tail. Read the silkscreen: **BO2 comes before BO1**.

| TB6612 hole | Wire |
| --- | --- |
| VM | red wire from hub E4 |
| GND (either) | black wire from hub G4 |
| AO1 | LEFT green pigtail |
| AO2 | LEFT blue pigtail |
| BO1 | RIGHT green pigtail |
| BO2 | RIGHT blue pigtail |

> **Why:** If a side later runs backwards, swap the two wires of that side, or flip `INVERT_LEFT` or `INVERT_RIGHT` in the sketch. Nothing is damaged either way.

> **Check it now · power row joined correctly**
>
> Meter on **200** Ω. A small number (under about 2) means joined, **1** means open. TB6612 VM hole to hub pin E5. TB6612 GND hole to hub pin G5. Then VM to GND. Then AO1 to BO1.
>
> **Expect:** the first two read small, the last two do not (above about 5, or 1).

## Step 16: Battery pack: two holders in series

*About 15 min*

![Figure for step 16](../media/step-16.png)

Two holders of four cells each, joined end to end, give eight cells: about 9.6 V or more. The sketch caps the motors at 60% power, which at about 9.6 V is roughly 5.8 V at the motors: right for TT motors.

1. **Check each cell first.** Put each cell on the meter: Meter on **20** in DC volts (the V with the straight line). Red probe to the + end. A good NiMH reads **1.2 to 1.4 V**. Anything under 1.1 V needs charging or replacing: one weak cell in a pack ruins it.
2. Solder **holder A's red lead to holder B's black lead**. Slide heat shrink on first. Shrink it.
3. Pack − is **holder A's black lead**. Pack + is **holder B's red lead**.
4. Put the 8 cells in, watching the + and − marks.

> **Check it now · pack voltage**
>
> Meter on **20** in DC volts (the V with the straight line). Pack + (B red) to pack − (A black).
>
> **Expect:** 9.6 to 11.4 V. About 4.8 V means the holders are not in series. A negative number means a cell is the wrong way round.

> Keep the pack's two bare leads apart. Short them and the wire gets hot fast. Tape each end until the next step.

## Step 17: The power switch

*About 20 min*

![Figure for step 17](../media/step-17.png)

The switch goes in the **red** (+) line only. Ground is shared, so cutting the + line is enough to turn everything off.

1. Slide heat shrink onto the pack + wire (holder B red), strip 5 mm, tin it, and solder it to the **middle lug**.
2. Solder the hub's **E2 red wire** to **one outer lug**. Leave the other outer lug empty.
3. Solder the pack − (holder A black) to the hub's **G2 black wire**. Heat shrink every joint.

For now leave the switch dangling. It will go through the front tab of the deck later.

> **Check it now · the switch works**
>
> Meter on **200** Ω. A small number (under about 2) means joined, **1** means open. Batteries **out**. Across the pack + wire end and the hub E5 pin, with the switch ON, then OFF.
>
> **Expect:** small number when ON, 1 when OFF. If it is the same both ways you used two lugs that are always joined: move the wire to the other outer lug.

> **Why:** The switch must carry about 3 A. Panel toggles of this kind are normally rated 3 A or more: check the packet.

## Step 18: First power-up, in three stages

*About 25 min*

![Figure for step 18](../media/step-18.png)

Keep the boards loose on the table (not on metal). Do each stage in order and stop at the first one that is wrong. **Switch OFF before you change any wire.**

> If anything gets warm, smells, or you see smoke: switch off and pull a cell. Do not poke around while live.

**Stage 1: the hub and driver only.** Cells in, nothing plugged into the Nano. Switch ON.

> **Check it now · battery rail**
>
> Meter on **20** in DC volts (the V with the straight line). Hub pin E5 to hub pin G5. Then TB6612 VM to TB6612 GND.
>
> **Expect:** the pack voltage both times (about 10 V). Switch OFF: 0 V.

**Stage 2: the Nano.** Switch OFF. Plug a jumper from hub **E5 to Nano VIN** and one from hub **G5 to Nano GND**. Switch ON.

> **Check it now · Nano alive**
>
> Meter on **20** in DC volts (the V with the straight line). Nano 5V pin to Nano GND pin.
>
> **Expect:** 4.8 to 5.2 V, and the Nano power LED is lit. Anything else: switch off, recheck VIN and GND.

**Stage 3: the 5 V rail.** Switch OFF. Plug a jumper from **Nano 5V to hub B2**, and from **hub B3 to TB6612 VCC**. Switch ON.

> **Check it now · 5 V rail**
>
> Meter on **20** in DC volts (the V with the straight line). Hub pin B2 to hub pin G5.
>
> **Expect:** 4.8 to 5.2 V. Nothing hot. The Nano regulator is the small chip on the Nano: warm is fine.

## Step 19: HC-05: four wires

*About 25 min*

![Figure for step 19](../media/step-19.png)

**What the HC-05 does.** It is the Bluetooth radio. Your phone pairs with it, and it passes each command letter to the Nano as plain serial data. You only need four of its six pads.

1. Cut two female-to-female jumpers in half. You now have four wires, each with a female end. Strip 3 mm from each cut end and tin them.
2. Solder them to the **top side** of the module: **VCC**, **GND**, **TXD**, **RXD**. Leave EN and STATE alone. If you can choose colours: white for VCC, black for GND, yellow for TXD and RXD.
3. Slide heat shrink over each joint.

> **Why:** Soldering to the top pads works whichever way the module's own header points. It also lets the module sit in the printed seat with nothing hanging underneath.

> **Check it now · no bridge**
>
> Meter on **200** Ω. A small number (under about 2) means joined, **1** means open. VCC wire end to GND wire end. TXD wire end to RXD wire end.
>
> **Expect:** both read 1 (open), or a large number.

## Step 20: Plug in the signal jumpers

*About 15 min*

![Figure for step 20](../media/step-20.png)

Switch OFF. Now plug these female-to-female jumpers on. Colours do not matter for jumpers, but using one colour per job (green for speed, blue for direction) makes the picture easy to read.

| From | To | What for |
| --- | --- | --- |
| Nano D5 | TB6612 PWMA | left speed |
| Nano D6 | TB6612 PWMB | right speed |
| Nano D7 | TB6612 AIN1 | left direction |
| Nano D8 | TB6612 AIN2 | left direction |
| Nano D9 | TB6612 BIN1 | right direction |
| Nano D10 | TB6612 BIN2 | right direction |
| Nano D12 | TB6612 STBY | driver enable |
| HC-05 TXD wire | Nano D2 | phone to Nano |
| Nano D4 | hub pin D13 | Nano to phone, through the divider |
| hub pin D19 | HC-05 RXD wire | 3.3 V data in |
| hub pin B4 | HC-05 VCC wire | module power |
| hub pin G6 | HC-05 GND wire | common ground |

> **AIN2 sits before AIN1** on most TB6612 boards. Follow the printed names, not the order listed here.

> **Why:** D5 and D6 are PWM pins, which is how the sketch controls speed. D7 to D10 only choose forward or backward. D2 and D4 are a software serial port for the HC-05, which leaves the USB serial free for uploading.

> Not sure it is right? Open an issue with a well-lit photo of the whole table before you switch on.

