# Test the motors, then drive on the bench

## Step 21: Motor test sketch: one side at a time

*About 20 min*

![Figure for step 21](../media/step-21.png)

Before the real sketch, this tiny one proves which side is which and that the motors turn the right way. Open `firmware/motor_test/motor_test.ino`.

1. Switch OFF. Plug the Nano in over USB. Board **Arduino Nano**, processor **ATmega328P (Old Bootloader)** (try the other option if the upload fails). Upload.
2. **Unplug the USB.** Never have USB and batteries in together.
3. Hold a motor in each hand, or rest the motors on a towel. Switch ON.

The sketch repeats this forever:

- **One LED blink**, then the **left pair** runs forward for 1.5 s, stops, runs back for 1.5 s.
- **Two blinks**, then the **right pair** does the same.

Check all of these, and answer yourself: **which pair moved on one blink?**

- Both motors of a pair turn the same way. If one is opposite its partner, swap that motor's two leads at the joint.
- On "forward" the top of each shaft moves toward the front of the car. If a whole side is backwards, set `INVERT_LEFT` or `INVERT_RIGHT` to `true` in the real sketch (do not re-solder).
- If the pair on one blink is the one you labelled RIGHT, your pins or labels are swapped: check the wiring table.
- Nothing moves at all: check the STBY jumper (D12) and the VM wire.

> The motors can jump in your hand and snag wires. Keep your fingers clear of the shafts.

## Step 22: Real sketch: pair, drive and test the failsafe

*About 25 min*

Switch OFF and plug USB in. Open `firmware/rc_car/rc_car.ino`. If your motor test said so, set `INVERT_LEFT` or `INVERT_RIGHT` at the top. Upload, **unplug USB**, switch ON.

1. **Pair the phone.** In Android Bluetooth settings pair with **HC-05** (PIN 1234, or 0000). The HC-05's LED blinks fast when waiting and slowly when connected.
2. **Open a Bluetooth RC car app** that sends single letters, connect to HC-05, and **hold** a direction button.
3. **Watch the Nano's LED (D13).** It stays on while you hold and goes off about half a second after you let go.

> **Why:** The failsafe stops the car if no letter arrives for half a second, and that also covers Bluetooth dropping out. So the app must repeat the letter while the button is held. If the LED only flashes once per press, that app does not repeat: the car will stutter. Try another app.

With the motors resting on a towel or in your hand:

- **F**: all four go forward. **B**: all four back.
- **L** spins left (left side backwards, right side forwards). **R** spins right.
- Press and hold, then **close the app**: the motors must stop within about half a second.

Speed starts at level 4 of 9, capped at 60% power. Raise it only after the test passes.

| App sends | Car does |
| --- | --- |
| F / B | forward / back |
| L / R | spin left / spin right |
| G / I | forward-left / forward-right (gentle curve) |
| H / J | back-left / back-right |
| S | stop |
| 0 to 9, q | speed level; q is the top speed |

> Many apps let you set what each button sends. Set them to these letters.

