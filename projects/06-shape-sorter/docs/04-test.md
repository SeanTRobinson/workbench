# Play on the bench

> **The game firmware and SD card sounds are not in this repository yet.** You can build and test every input and the LED strip with `firmware/pin_test`, but this step needs the game sketch.

## Step 14: Flash the game and play on the bench

*About 20 min*

**You need:** USB cable, shape\_hunter sketch, NeoPixel library

1. Flash `firmware/shape_hunter/shape_hunter.ino`.
2. You get a rainbow sweep and the jingle, then **Explore**: each tact plays a note and flashes its colour.
3. Hold one pocket for **3 seconds**: circle Explore, square Hunt, triangle Colour hunt, star Follow me, heart Songs, hexagon Tidy. Pen on MODE steps through all nine, including Listen, Sprint and Corners.
4. VOL steps the volume; hold MODE to change brightness.

**Check:**

- Every mode reacts. Wrong press in Hunt: soft sound. Right press: a short celebration.

**If not:**

- *A game never starts*: Hold MODE, release, press MODE again for the next one.
- *Sound plays on the wrong shape*: A signal wire is swapped: the flag does not match the pin.

