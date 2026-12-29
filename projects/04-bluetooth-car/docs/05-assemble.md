# Put it in the chassis

## Step 23: Chassis: inserts, motors, mounts, holders

*About 45 min*

![Figure for step 23](../media/step-23.png)

The electronics works on the bench, so now it goes into the car. Do the mechanical part before any boards go in.

1. **Press in 22 heat-set inserts.** Chassis: 4 on the lid pillars and 2 on the bumper pillars. Each of the four motor mounts: 2 on the underside and 2 on the top of the end walls.
2. **Motors into the mounts.** Can end to the rear. Feed the two leads out through the slot in the rear end wall. Put the cap on and fasten with two `M3×8` screws, one at each end. Snug, not tight.
3. **Bolt each mount to the chassis** with two `M3×8` from underneath into the underside inserts. All four face the same way. Longer screws bottom out and push the insert out.
4. **Drop both battery holders into the bay.** Leave the wheels, deck and bumper off for now.

> **Why:** The cap is the only thing that stops the motor lifting. It is meant to bear on the motor top. If it rocks, add a strip of tape on the motor top. Crooked inserts are the usual failure, so go slowly and keep the iron vertical.

> **Print status.** Nothing has been printed yet. Print one mount and one cap in PLA first and check the motor fits before you print the rest. The caliper numbers from step 3 matter most here.

## Step 24: Boards onto the deck, wires tidy

*About 40 min*

![Figure for step 24](../media/step-24.png)

1. **Nano:** USB end into the stop wall at the rear. Press the front end down until the hook clicks.
2. **TB6612:** power row (the soldered wires) toward the centre line, signal row toward the left edge. Rear edge under the ledge, press the front down.
3. **Hub board:** rear edge under the ledge, press down at the front.
4. **HC-05:** sits high on purpose. Antenna end to the front.
5. Feed the motor and battery wires up through the window in the deck and the edge notches. Keep wires out of the way of the screws.
6. Fit the switch through the front tab of the deck and tighten its nut.

Leave a few centimetres of slack on every wire, then fix the wires down with small cable ties or tape. Screw the deck on with four `M3×8`.

> **Check it now · it still works**
>
> Meter on **20** in DC volts (the V with the straight line). Hub pin E5 to G5 with the switch ON, then run the real sketch test (hold F, close the app).
>
> **Expect:** the same readings and behaviour as on the bench. If not, something moved while you were fitting it: look for a pulled-off jumper.

## Step 25: Wheels, bumper and first drive

*About 20 min*

1. Press the wheels onto the shaft stubs until the hub stops. If a wheel rubs the mount, the hub depth you measured in step 3 differs from the modelled 2 mm gap: open an issue with the number.
2. Fit the bumper with two `M3×14` from the front.
3. Drive on level ground at speed 4 first. Check it goes straight, spins both ways, and stops when you close the app.

> **After 2 minutes of driving**
>
> Touch the TB6612 chip and the Nano's regulator. Warm is fine, too hot to hold is not. Do not hold the car against a wall: stalled motors pull more than the driver's 1.2 A per side.

> **Why:** The first run is the last test of everything. If something is not right, open an issue saying what the car does, with a photo.

