# Solder, wire and test

One step at a time, with a check after each. Stop at the first check that fails.

## Step 5: Set up the iron

![Figure for step 5](../media/step-05.png)

- Set about **330 °C**.
- Wet the sponge or brass wool.
- Melt a little solder on the tip, then wipe it. Do this whenever the tip looks dull.
- Open a window.

**Why:** A shiny tip passes heat into the joint. A black one barely does, and you end up pressing harder and longer.

**Check:** Solder melts on the tip at once and leaves it silver.

## Step 6: What a good joint looks like

![Figure for step 6](../media/step-06.png)

- Heat pin and pad together for 2 seconds.
- Feed solder into the joint until it makes a small cone.
- Pull the solder away, then the iron. Hold still for 3 seconds.
- Practise on a spare bit of perfboard: 5 joints.

**Why:** Solder only sticks to hot metal. Melting it on the iron and dabbing it on gives a ball that looks joined but is not.

**Check:** Your practice joints are shiny cones, none touching its neighbour.

## Step 7: Set up the meter

![Figure for step 7](../media/step-07.png)

- Black lead in **COM**, red lead in **VΩmA**.
- For “is it connected?” turn to **200 Ω** and touch both ends.
- Touch the two tips together first.

**Why:** Beepers on budget meters are often unreliable, so read the number.

**Check:** Tips together: a low number (under 2). Tips apart: **1** at the left, meaning not connected.

## Step 8: Driver 1: PWM side header

![Figure for step 8](../media/step-08.png)

- Cut a strip of **8** header pins.
- Push the short ends up through the board from underneath, along the side marked PWMA, AIN2 …
- Tip: stand the long ends in your breadboard to hold it square.
- Solder one end pin, check it sits flat, then solder the other 7.

**Why:** These pins are how the jumper wires plug on. Tacking one end first lets you straighten it before it is fixed.

**Check:** 8 shiny cones, no two joined.

## Step 9: Driver 1: power pins

![Figure for step 9](../media/step-09.png)

- On the other side, solder single header pins on **VM**, **VCC**, the **GND** beside them, and the last **GND**.
- AO1, AO2, BO2, BO1 are next.

**Why:** Power comes in here. The four holes in the middle are the motor outputs.

**Check:** 4 joints, none joined.

## Step 10: Driver 1: motor pins

![Figure for step 10](../media/step-10.png)

- Solder ordinary header pins on **AO1, AO2, BO2, BO1**, pointing the same way as the others.
- Already done? Good: nothing to change.

**Why:** The motors plug on here. Their leads end in pins too, so later a female–female jumper joins pin to pin.

**Check:** 200 Ω range: each pair of neighbouring pins reads 1. The two GND pins reading low to each other is correct.

## Step 11: Driver 2: the same again

![Figure for step 11](../media/step-11.png)

- Repeat the last three screens on the second board.
- Stick a label on one: **L**. On the other: **R**.

**Why:** One driver runs the two left motors, the other the two right.

**Check:** Both boards pass the same meter check.

## Step 12: Fit the hub header pins

![Figure for step 12](../media/step-12.png)

- On the 60 × 40 perfboard, push the **short** legs of the header strips in from the top, so the black plastic sits flat and the long legs stick up: **BAT** 5 pins in row 3, **5V** 7 pins in row 6, **3V3** 11 pins in row 9, **GND** 16 pins in row 12.
- Each strip starts in column 2.
- Hold the strip with tape or Blu Tack, turn the board over, solder one end pin, check it sits flat, then do the rest.
- Write the row names on top.

**Why:** The hub is a power strip: one row per voltage, so each part gets its own plug. Two empty rows between them make an accidental bridge very unlikely.

**Check:** Count your board: you need at least 14 rows and 19 columns. If it has fewer, open an issue with a photo.

## Step 13: Join each row underneath

![Figure for step 13](../media/step-13.png)

- Turn the board over. The picture is mirrored to match.
- Lay bare wire along one row, touching all its joints.
- Reheat each joint so it swallows the wire.
- Do all 4 rows.

**Why:** Until now each pin is on its own. The bare wire makes a whole row one connection.

**Check:** No solder or wire crosses from one row to another.

## Step 14: Meter the hub

![Figure for step 14](../media/step-14.png)

- 200 Ω range.
- Red on the first pin of a row, black on the last pin of the **same** row. Do all 4.
- Then touch one pin from each pair of rows (6 pairs).

**Why:** A short between BAT and GND would blow the fuse the moment you switch on.

**Check:** Same row: low number. Different rows: 1. Any other result: stop.

## Step 15: Fit the front left motor

![Figure for step 15](../media/step-15.png)

- Turn the base plate over (ribs up).
- Sit the motor in the front left ribs: shaft pointing **out**, body pointing to the middle.
- Its wires run towards the middle.

**Why:** The ribs set the wheel position, so the robot drives straight without you measuring anything.

**Check:** It sits flat on the plate between the ribs.

## Step 16: Zip tie it down

![Figure for step 16](../media/step-16.png)

- Stick foam tape under the motor if you have it. Push its front end up to the raised rib, **not on top of it**.
- Thread a small zip tie (about 2.5 mm wide, 150 mm or longer) through the nearest hole on the inboard side of the gearbox.
- Take it over the flat yellow gearbox, just behind the shaft, and round the outer edge of the plate. Pull snug.
- Add a second on the gearbox and one round the metal terminal end, so it cannot twist. Keep the wires from being pinched. Trim the tails.

**Why:** The gearbox is the only flat, solid part of the motor. The tie needs no screw holes to line up.

**Check:** You cannot twist or slide the motor by hand. The front face of the gearbox sits just inside the end ridge.

## Step 17: The other three motors

![Figure for step 17](../media/step-17.png)

- Fit and tie **front right**, **rear left** and **rear right** the same way.
- Put a tape label on each motor lead: FL, FR, RL, RR.
- If a motor still rocks, add a layer of tape around it.

**Why:** All four look the same. The labels are how you know which plug is which once the deck is on.

**Check:** 4 motors, each tied and unable to twist, 4 labels.

## Step 18: Push the wheels on

![Figure for step 18](../media/step-18.png)

- Line up the flat of the wheel hole with the flat of the shaft.
- Support the far side of the motor with a finger and push straight on.

**Why:** Pushing against the motor, not the plate, avoids cracking the gearbox.

**Check:** Each wheel turns with gentle resistance and rubs nothing.

## Step 19: Battery holders

![Figure for step 19](../media/step-19.png)

- Turn the base the right way up (wheels down).
- Place the 4×AA and 2×AA holders side by side across the middle, wires towards the **rear**.
- Hold each with a strip of velcro, **not** glue-type foam tape or a zip tie, with slack in the leads. No cells yet.

**Why:** Weight low and central stops it tipping, and holds the wheels on the floor.

**Check:** Holders stay put, but each pulls off and slides out sideways between the wheels, so you can change cells with the deck on.

## Step 20: Inserts into the posts

![Figure for step 20](../media/step-20.png)

- Stand a post on a flat, heatproof surface.
- Set the iron to about **220 °C**. Rest an insert on the hole and press very lightly until flush.
- Do both ends of all 4 posts (8 inserts).

**Why:** A screw driven straight into PLA strips it. The brass thread lets you take the robot apart again and again.

**Check:** Each insert is flush and straight. A screw turns in by hand.

## Step 21: Find the post holes

![Figure for step 21](../media/step-21.png)

- Find the 4 post holes (red in the drawing). They are **not** the outer corners: 45 mm in from each end, 50 mm apart across.
- Leave the posts off for now. They screw to the deck first.

**Why:** The deck and posts go on as one piece near the end, using these holes.

**Check:** You can point to all 4.

## Step 22: Stick the boards to the deck

![Figure for step 22](../media/step-22.png)

- First screw the 4 posts under the deck: **M3 × 8** down through the deck into each. Do this **before** any board, as the boards cover these screws.
- Set the deck on the table on its posts, **not** on the base yet.
- Using foam tape: ESP32 expansion board (USB to the rear), hub, left driver, right driver, UBEC. Copy the picture. Put tape either side of any screw head, two layers if the board rocks.
- Drivers: pins up, motor side (AO/BO) to the outer edge. Front away from you: left driver VM end to the back, right driver VM end to the front.
- Hub: long side across, BAT row to the front, rows starting on the left. UBEC: lengthways, front left, voltage selector uncovered.
- Leave the ESP32 itself out of its board for now.

**Why:** Wiring boards that are already fixed means no joint gets tugged later. The deck stays off so you can reach everything.

**Check:** Nothing overlaps the servo opening at the front. Driver **L** is on the left.

## Step 23: Remove every cell

![Figure for step 23](../media/step-23.png)

- Check both holders are **empty**.
- Cells go back only when a step says so.

**Why:** While you solder, a live pack can spark, burn a wire or ruin a board.

**Check:** Both holders empty.

## Step 24: Join the two holders

![Figure for step 24](../media/step-24.png)

- Slide heat shrink onto one wire.
- Solder **4×AA black** to **2×AA red**.
- Shrink it.

**Why:** This puts the holders in series: 4 cells plus 2 makes 6, about 7.2 V, which is what the motors and regulator need.

**Check:** One red (4×AA) and one black (2×AA) are left loose.

## Step 25: Add the fuse holder

![Figure for step 25](../media/step-25.png)

- Cells still out.
- Solder the loose **4×AA red** to one end of the fuse holder. Shrink it.
- Fit the **3 A** fuse.

**Why:** If anything shorts, the fuse dies instead of a wire catching fire. It sits next to the battery so it protects everything after it.

**Check:** 200 Ω: from one fuse wire end to the other reads low.

## Step 26: Wire the power toggle

![Figure for step 26](../media/step-26.png)

- Solder the other fuse wire to the **CENTRE** lug.
- Make a plug-on lead: cut a female–female jumper in half and solder the cut end to one **SIDE** lug.
- Shrink both lugs.

**Why:** The centre connects to one side at a time, so the battery is either connected or not.

**Check:** 200 Ω from centre wire to side wire: low with the lever one way, 1 the other way.

## Step 27: Mount the toggle

![Figure for step 27](../media/step-27.png)

- From underneath, push the toggle up through a rear hole in the deck.
- Put the washer and nut on top. Tighten gently with pliers.
- Write ON beside it (lever position that read low).

**Why:** A marked switch means you can kill power without thinking.

**Check:** The switch does not spin in its hole.

## Step 28: Switch and black lead to the hub

![Figure for step 28](../media/step-28.png)

- Push the switch’s plug onto the **BAT** row.
- Make a plug-on lead on the loose **2×AA black** wire.
- Push it onto the **GND** row.

**Why:** These two are the only places the battery meets the robot.

**Check:** Fit 6 charged cells (watch + and −). Meter on **20 V DC**, **black probe on GND row, red probe on BAT row**: +7 to +8.4 V with the switch ON, 0 with it OFF. **A minus sign means the two battery leads are swapped**: switch off and swap them before anything else is connected. Wire colours on extensions can mislead. Then switch off and **take the cells out**.

## Step 29: Set the regulator

![Figure for step 29](../media/step-29.png)

- Find the small switch or jumper cap on the UBEC (Hobbywing: a cap at the bare-wire end).
- Set it to **5 V**, not 6 V.

**Why:** The ESP32, camera and sensor are 5 V parts. 6 V can damage them.

**Check:** It is set to 5 V. Look twice. The meter check two steps on confirms it.

## Step 30: Regulator input

![Figure for step 30](../media/step-30.png)

- Make a plug-on lead on each bare input wire.
- Input **red** to the BAT row.
- Input **black** to the GND row.

**Why:** The UBEC turns the 7 to 8 V battery into a steady 5 V, even as the cells run down.

**Check:** The input side is the bare-wire side, not the plug side.

## Step 31: Regulator output

![Figure for step 31](../media/step-31.png)

- Push a male–female jumper into each side of the UBEC plug (red and black).
- Red jumper onto the **5V** row.
- Black jumper onto the **GND** row.

**Why:** The plug has both wires side by side. Pushed straight onto one row it would short 5 V.

**Check:** Cells in, switch on, 20 V DC range: 5V row to GND row reads **4.8 to 5.3 V**. Switch off. Do not go on until this passes.

## Step 32: Plug in the ESP32

![Figure for step 32](../media/step-32.png)

- Line up the pin names: EN next to EN, D13 next to D13.
- Press down evenly until it seats.
- Leave the yellow jumper on **3.3 V**.

**Why:** Turned round, power goes to the wrong pins and the board dies. The jumper sets the voltage on the V pins.

**Check:** No pin is left hanging outside the socket.

## Step 33: Power to the ESP32

![Figure for step 33](../media/step-33.png)

- Use female–female jumpers, switch off.
- On the small block above the yellow jumper: **5V** to the hub 5V row, **GND** to the GND row, **3V3** to the 3V3 row.
- Do not use the round barrel socket.

**Why:** 5 V feeds the ESP32. It makes 3.3 V, which you pass to the hub for the driver logic.

**Check:** Cells in, switch on: a light comes on, and 3V3 row to GND reads about 3.3 V. Switch off.

## Step 34: Wire the buzzer

![Figure for step 34](../media/step-34.png)

- Pick a **passive** buzzer (10 to 50 Ω on the meter).
- Solder a **220 Ω** resistor into a jumper lead and shrink it.
- Long leg (+) through that lead to ESP32 **D21** (S pin).
- Other leg to the hub **GND** row.

**Why:** The buzzer is your only “screen” for the next test, so it goes on first.

**Check:** The long leg goes to D21 through the 220 Ω resistor, never directly.

## Step 35: Install the Arduino software

![Figure for step 35](../media/step-35.png)

- Install Arduino IDE 2 on your computer.
- Boards Manager: search **esp32** by Espressif. Choose version **2.0.17**, then Install.
- From the **Code** tab here, save config.h, hardware.h and pin\_test.ino into one folder called pin\_test (they are already together in firmware/pin\_test).

**Why:** The code is written and compiled for 2.0.17. Version 3 changed the motor functions and will not compile it.

**Check:** Arduino opens pin\_test with three tabs.

## Step 36: Upload the pin test

![Figure for step 36](../media/step-36.png)

- Robot switch **OFF**.
- Plug USB into the ESP32.
- Board: **ESP32 Dev Module**. Pick the port. Click Upload.
- Unplug USB.

**Why:** Never USB and battery together: two power sources fight each other. If no port appears, try another cable; many only charge.

**Check:** The IDE says “Done uploading”.

## Step 37: First beeps

![Figure for step 37](../media/step-37.png)

- Prop the robot so no wheel can touch anything (a mug under the base).
- Cells in. Switch on. Wait 4 seconds.
- Listen: groups of 1, 2, 3, 4, then 5 beeps.

**Why:** Nothing else is connected yet, so this only proves the brain, power and buzzer. Press EN on the ESP32 to hear it again.

**Check:** You hear the beep groups. Switch off.

## Step 38: Left driver: power

![Figure for step 38](../media/step-38.png)

- Switch off.
- Three female–female jumpers: **VM**, **VCC** and **GND**, to the hub.

**Why:** VM is battery power for the motors. VCC is 3.3 V for the chip’s brain. Mixing them up can destroy the driver.

**Check:** VM goes to BAT. VCC goes to 3V3. Read both again before going on.

## Step 39: Left driver: enable pins

![Figure for step 39](../media/step-39.png)

- **STBY**, **PWMA** and **PWMB** each to the **3V3** row.

**Why:** These are three “on” switches. Held at 3.3 V the chip is always awake, and speed is set on the other pins.

**Check:** Three wires, all to 3V3, none to BAT.

## Step 40: Left driver: signal wires

![Figure for step 40](../media/step-40.png)

- Green and blue jumpers from the driver to the ESP32 **S** pins on the left side.
- Do one wire, check its two labels, then the next.

**Why:** Each motor has two control wires. Which one is pulsed decides forward or back, and how fast it pulses decides speed.

**Check:** Trace all 4 with your finger, label to label.

## Step 41: Left motors: plug in

![Figure for step 41](../media/step-41.png)

- Push a female–female jumper onto each of **AO1, AO2, BO1, BO2**.
- Front left motor: its pins go into the AO1 and AO2 jumpers.
- Rear left motor: its pins go into the BO1 and BO2 jumpers.
- Red to “1”, black to “2”. Wrap tape round each join.

**Why:** A is the front channel and B the rear, matching what the code expects.

**Check:** Tug gently: nothing comes apart. Bare motor wires or a different plug? Open an issue with a photo.

## Step 42: Left motors: test

![Figure for step 42](../media/step-42.png)

- Wheels off the table. Switch on.
- After **1** beep, the front left wheel turns **forward**.
- After **2** beeps, the rear left wheel turns forward.
- Press EN to repeat. Switch off.

**Why:** Testing now means a mistake can only be in the last four screens.

**Check:** Backwards: note which; you will set its INV value to true in config.h later. Wrong wheel: swap the motor plugs. Nothing: check VM, STBY, then the two signal wires.

## Step 43: Right driver: power

![Figure for step 43](../media/step-43.png)

- Switch off.
- Three female–female jumpers: **VM**, **VCC** and **GND**, to the hub.

**Why:** VM is battery power for the motors. VCC is 3.3 V for the chip’s brain. Mixing them up can destroy the driver.

**Check:** VM goes to BAT. VCC goes to 3V3. Read both again before going on.

## Step 44: Right driver: enable pins

![Figure for step 44](../media/step-44.png)

- **STBY**, **PWMA** and **PWMB** each to the **3V3** row.

**Why:** These are three “on” switches. Held at 3.3 V the chip is always awake, and speed is set on the other pins.

**Check:** Three wires, all to 3V3, none to BAT.

## Step 45: Right driver: signal wires

![Figure for step 45](../media/step-45.png)

- Green and blue jumpers from the driver to the ESP32 **S** pins on the right side.
- Do one wire, check its two labels, then the next.

**Why:** Each motor has two control wires. Which one is pulsed decides forward or back, and how fast it pulses decides speed.

**Check:** Trace all 4 with your finger, label to label.

## Step 46: Right motors: plug in

![Figure for step 46](../media/step-46.png)

- Push a female–female jumper onto each of **AO1, AO2, BO1, BO2**.
- Front right motor: its pins go into the AO1 and AO2 jumpers.
- Rear right motor: its pins go into the BO1 and BO2 jumpers.
- Red to “1”, black to “2”. Wrap tape round each join.

**Why:** A is the front channel and B the rear, matching what the code expects.

**Check:** Tug gently: nothing comes apart. Bare motor wires or a different plug? Open an issue with a photo.

## Step 47: Right motors: test

![Figure for step 47](../media/step-47.png)

- Wheels off the table. Switch on.
- After **3** beeps, the front right wheel turns **forward**.
- After **4** beeps, the rear right wheel turns forward.
- Press EN to repeat. Switch off.

**Why:** Testing now means a mistake can only be in the last four screens.

**Check:** Backwards: note which; you will set its INV value to true in config.h later. Wrong wheel: swap the motor plugs. Nothing: check VM, STBY, then the two signal wires.

## Step 48: Why the echo needs resistors

![Figure for step 48](../media/step-48.png)

- Read this before fitting anything.
- The sensor answers with a **5 V** pulse.
- The ESP32 pins can only take **3.3 V**.

**Why:** Three equal resistors share the 5 V. Tapping after the first one leaves two thirds, about 3.3 V.

**Check:** You have 3 resistors marked brown, black, red (1 kΩ). Measure one on the **2k** range: about 1.00.

## Step 49: Build the resistor lead

![Figure for step 49](../media/step-49.png)

- Cut 1 female–female jumper in half and take 1 more half from another.
- Slide heat shrink on first. Solder three **1 kΩ** resistors end to end.
- Solder a jumper half to each free end (**A** and **C**).
- Solder the third half to the join between resistor 1 and 2 (**B**).
- Shrink every bare joint.

**Why:** It makes the same divider in mid-air, so the hub does not need touching.

**Check:** 2k range: A to B reads about 1.0. B to C reads about 2.0. No bare metal showing.

## Step 50: Sensor power and trigger

![Figure for step 50](../media/step-50.png)

- Four female–female jumpers onto the sensor’s four pins.
- **Vcc** to 5V row, **Gnd** to GND row, **Trig** to ESP32 **D23**.

**Why:** Trig is the ESP32 saying “ping now”. It is an output from the ESP32, so it needs no resistors.

**Check:** Vcc and Gnd are not swapped.

## Step 51: Echo through the resistors

![Figure for step 51](../media/step-51.png)

- Lead **A** onto the sensor’s **Echo** pin.
- Lead **B** onto ESP32 **D34** (S pin).
- Lead **C** onto the hub **GND** row.

**Why:** Echo must reach the ESP32 only through the resistor, never straight from the sensor.

**Check:** Nothing goes directly from Echo to the ESP32.

## Step 52: Eyes: test

![Figure for step 52](../media/step-52.png)

- Cells in, switch on.
- Let the motor beeps finish.
- Hold your hand 10 cm in front of the sensor.

**Why:** The test sketch beeps slowly while something is closer than 15 cm.

**Check:** Slow beeping with your hand there, quiet without. Switch off.

## Step 53: Servo plug

![Figure for step 53](../media/step-53.png)

- Three male–female jumpers into the servo’s plug.
- **Orange** to ESP32 **D13**, **red** to 5V row, **brown** to GND row.

**Why:** The orange wire carries the angle command. Power comes from the regulator, not from the ESP32.

**Check:** Brown is on GND, red on 5V.

## Step 54: Add the capacitor

![Figure for step 54](../media/step-54.png)

- Push a female jumper onto each capacitor leg and tape them so they cannot touch.
- Long leg to the **5V** row. **Striped** leg to the **GND** row.

**Why:** A servo gulps current when it starts. The capacitor supplies the gulp so the ESP32 does not restart.

**Check:** Stripe side is on GND. A reversed capacitor can burst.

## Step 55: Neck: test

![Figure for step 55](../media/step-55.png)

- Lay the servo flat. Cells in, switch on.
- After 5 beeps its arm swings one way, then the other, then returns to the middle.
- Switch off. Do not move the arm by hand afterwards.

**Why:** This leaves the servo at its centre, so you can fit the head facing straight ahead.

**Check:** It moves and stops without buzzing hard.

## Step 56: Wire a bump button

![Figure for step 56](../media/step-56.png)

- Make two plug-on leads.
- Solder them to two legs in **opposite corners** of a button. Shrink both.
- Do the second button too.

**Why:** Opposite corners are always on opposite sides of the switch, so it cannot be fitted the wrong way round.

**Check:** 200 Ω: low while pressed, 1 when released. Both buttons.

## Step 57: Connect the bump buttons

![Figure for step 57](../media/step-57.png)

- Left button: one wire to **D27**, the other to GND.
- Right button: one wire to **D22**, the other to GND.

**Why:** Pressing a button joins its pin to GND, which the code reads as “I hit something”.

**Check:** Cells in, switch on, after the test beeps: pressing either button gives fast beeps. Switch off.

## Step 58: Mode toggle

![Figure for step 58](../media/step-58.png)

- Solder one plug-on lead to its **CENTRE** lug and one to a **SIDE** lug.
- Mount it in the other rear hole.
- Centre lead to **D4**, side lead to the GND row.
- Label the low-reading position AUTO.

**Why:** D4 joined to GND means drive yourself. Open means you drive.

**Check:** 200 Ω across the two leads: low in AUTO, 1 in manual.

## Step 59: Upload the camera code

![Figure for step 59](../media/step-59.png)

- Leave the camera board on the table, nothing else plugged into it.
- Save camera.ino (from firmware/camera) into a folder called **camera**. Set its WIFI\_PASS to a password of your choice, 8 characters or more.
- Board **ESP32S3 Dev Module**, PSRAM **OPI PSRAM**. Plug in USB, Upload, unplug.

**Why:** The camera is its own small computer that joins the robot’s Wi-Fi, so video never slows the driving.

**Check:** “Done uploading”. Write the password down: the robot needs the same one.

## Step 60: Camera power

![Figure for step 60](../media/step-60.png)

- Two female–female jumpers.
- Camera **5V** to the 5V row, **GND** to the GND row.
- Leave them long and slack: the head turns.

**Why:** It only needs power. Pictures travel over Wi-Fi.

**Check:** Check the printed label beside each camera pin before plugging in.

