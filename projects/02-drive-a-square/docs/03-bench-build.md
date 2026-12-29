# Build it

Switch off and take the cells out while wiring.

## Step 2: Solder the driver headers

![Figure for step 2](../media/step-02.png)

- Push both headers, long side down, into the breadboard
- Sit the driver on top
- Solder one end pin, check it is flat, then solder the rest
- About 3 seconds per pin: iron on pad and pin, feed solder, remove

> **Why:** This is the only soldering on the board.

> **Check it now:** No blob joins two neighbouring pins. 200 Ω range on neighbours reads 1 (the three GND pins may be joined to each other, which is fine). Open an issue with a close photo if unsure.

## Step 3: Make the base

![Figure for step 3](../media/step-03.png)

- Cut the card (double it if it bends)
- Fix the motors on **top** of the plate, long side front to back, on their narrower side, shafts pointing out
- Push on the wheels
- Stack the bottle caps under the front, adding card until the plate sits level (about 20 mm)
- Stick the holder down with its switch reachable

> **Why:** Two driven wheels and a skid is the simplest robot that can steer.

> **Check it now:** It sits level and both wheels spin freely.

## Step 4: Seat the boards

![Figure for step 4](../media/step-04.png)

Turn the breadboard so **column 1 is at the top and row a is on the right**. Faded wires are already in.

- Nano: USB at the top, D12 row in **c**, D13 row in **g**, columns 1 to 15
- Driver: PWMA side in **c**, VM side in **g**, PWMA at column 25. If your pins only fit rows b and h, that is fine
- Stretch the rubber band over the Nano and under the board

> **Why:** Holes in one row number are joined on each side of the middle gap. The rubber band stops the Nano working loose.

> **Check it now:** Read the names printed on your driver. If the order differs from the picture, follow the names and open an issue with a photo.

## Step 5: Power rails

![Figure for step 5](../media/step-05.png)

Turn the breadboard so **column 1 is at the top and row a is on the right**. Faded wires are already in.

- Battery switch **OFF**, cells out
- Holder red to + rail, black to − rail, at about column 18. If the thin ends will not hold, tin them with solder
- Capacitor at about column 20: long leg to +, striped side to −

> **Why:** The capacitor covers the dips when motors start, which would otherwise reset the Nano.

> **Check it now:** + to − rail on 200 Ω reads 1, perhaps after a brief flicker. A steady low number is a short: stop.

## Step 6: Ground

![Figure for step 6](../media/step-06.png)

Turn the breadboard so **column 1 is at the top and row a is on the right**. Faded wires are already in.

- Black: b12 (Nano GND) to − rail
- Black: b32 (driver GND) to − rail

> **Why:** All signals are measured against ground, so both boards must share it.

> **Check it now:** From the − rail, both GND pins read a small number.

## Step 7: 5 volts

![Figure for step 7](../media/step-07.png)

Turn the breadboard so **column 1 is at the top and row a is on the right**. Faded wires are already in.

- Red: + rail to h12 (Nano 5V)
- Red: + rail to j25 (VM, motor power)
- Red: + rail to j26 (VCC, driver logic)

> **Why:** Four NiMH cells give about 5 V: right for the Nano and the motors.

> **Check it now:** + rail to − rail still reads 1. Nothing goes to VIN.

## Step 8: Standby

![Figure for step 8](../media/step-08.png)

Turn the breadboard so **column 1 is at the top and row a is on the right**. Faded wires are already in.

- White: b4 (D9) to b28 (STBY)

> **Why:** STBY is the driver’s master enable. Low means the motors cannot move.

> **Check it now:** D9 pin to STBY pin reads a small number.

## Step 9: Left motor signals

![Figure for step 9](../media/step-09.png)

Turn the breadboard so **column 1 is at the top and row a is on the right**. Faded wires are already in.

- Green: a8 (D5) to a25 (PWMA)
- Blue: a6 (D7) to a27 (AIN1)
- Blue: a5 (D8) to a26 (AIN2)

> **Why:** AIN1 and AIN2 set direction. PWMA sets speed by switching on and off very fast.

> **Check it now:** Each wire reads small from pin to pin, and 1 from pin to + rail.

## Step 10: Right motor signals

![Figure for step 10](../media/step-10.png)

Turn the breadboard so **column 1 is at the top and row a is on the right**. Faded wires are already in.

- Green: a7 (D6) to a31 (PWMB)
- Blue: a3 (D10) to a29 (BIN1)
- Blue: a2 (D11) to a30 (BIN2)

> **Why:** The same three controls for the second motor.

> **Check it now:** Each wire reads small from pin to pin, and 1 from pin to + rail.

## Step 11: Plug in the motors

![Figure for step 11](../media/step-11.png)

Turn the breadboard so **column 1 is at the top and row a is on the right**. Faded wires are already in.

- Left motor into j28 (AO1) and j29 (AO2)
- Right motor into j31 (BO1) and j30 (BO2)

> **Why:** The motor plugs have no polarity. A backwards wheel is fixed in the sketch.

> **Check it now:** With power still off, AO1 to AO2 reads a few ohms or more (the motor winding), and so does BO1 to BO2.

