# Fit it in the box

## Step 15: Fit it in the box

*About 20 min*

![Figure for step 15](../media/step-15.png)

Do this with the top plate off and the arms not yet fitted.

1. Stick the board to the inside of the back wall with foam tape (or hot glue on the edges), components facing the front. It stands between the left of the rib and the 72 mm mark, with its bottom edge about 4 mm off the floor.
2. Seat the Nano in its seat with the USB-C facing the left wall opening.
3. Press the 4 x AA holder into its corner brackets.
4. Route the wires along the back wall and floor, away from the servo and arm paths. Use small cable ties or tape.
5. Plug the servos in, close the box, and then fit the lid and arms as described below.

Leave a few centimetres of slack on every wire. The lid and paw move, so nothing should pull tight.

## Lid and arms

1. Power up once with the arms off, so both servos move to their home positions. Switch off.
2. Fit each arm to its servo horn and **screw or glue it**. A printed spline pushed straight onto the shaft wears loose.
3. Run it and tune `LID_OPEN`, `PAW_NEAR` and `PAW_HIT` in the sketch, 5 at a time. If the paw servo buzzes against the switch, lower `PAW_HIT`.

> The hinge and arm linkage were fitted by hand on the original build and are not documented step by step. If you build it, a photo and a pull request would be very welcome.
