# First drive

## Step 68: Set the password and upload

![Figure for step 68](../media/step-68.png)

- Save config.h, hardware.h, brain.h, mapper.h, imu.h, page.h and robot.ino into a folder called **robot**.
- In config.h set AP\_PASS to the **same** password as the camera. Set any INV values to true that you noted.
- Switch off, USB in, upload **robot**, USB out.

**Why:** This replaces the test with the real program.

**Check:** “Done uploading”.

## Step 69: First drive, wheels up

![Figure for step 69](../media/step-69.png)

- Prop it up again. Mode switch on manual. Cells in, switch on.
- Phone: join Wi-Fi **ScoutBot** and stay on it even though it has no internet.
- Open **192.168.4.1**. Hold each arrow.

**Why:** If a direction is wrong, you find out before it drives off the table.

**Check:** Forward turns all 4 wheels forward. Letting go stops them. Video appears within half a minute.

## Step 70: On the floor

![Figure for step 70](../media/step-70.png)

- Put it on a clear floor, away from stairs.
- Drive it. Then flip to AUTO: it waits 2 seconds, then explores.

**Why:** It cannot see drops, only things in front of it.

**Check:** It stops or turns before walls. Keep a hand near the power switch the first time.

## Step 71: Watch him map

![Figure for step 71](../media/step-71.png)

- On the drive page, scroll to **Map**.
- Switch to AUTO, or drive him yourself.
- Tap the map to name a spot, or press **Label what’s ahead**.
- Press **New map** if you pick him up.

**Why:** He only knows where he is by counting his own movement, so lifting him confuses him.

**Check:** Walls appear as red squares, his path in green.

## Step 72: Optional: add a gyro

![Figure for step 72](../media/step-72.png)

- Switch off. Use an **MPU6050** (GY-521) board, pins soldered on.
- VCC to **3V3**, GND to **GND**, SDA to **D14**, SCL to **D15**.
- Stick it flat on the deck, chips up, so it cannot wobble.
- Switch on and keep him still for 2 seconds.

**Why:** It tells him how far he has really turned. Without it the map twists out of shape.

**Check:** The drive page no longer says “no gyro”, and turning him left turns the arrow left.

## Step 73: If something is wrong

![Figure for step 73](../media/step-73.png)

- **Nothing at all:** fuse, switch, each cell 1.2 V or more, then the 5V row.
- **No ScoutBot network:** ESP32 light and its 5V wire.
- **No video:** same password, ribbon, PSRAM setting, its 5V wire.
- **Restarts when driving:** charge the cells; check the UBEC wires.
- **Sits still in AUTO:** check the eyes’ Trig, Echo, Vcc.
- **Anything hot or smelly:** switch off at once.

**Why:** Most faults are one loose or misplaced wire.

**Check:** Still stuck: open an issue with the step number and two well-lit photos. This design has not been built yet, so your notes improve it.

