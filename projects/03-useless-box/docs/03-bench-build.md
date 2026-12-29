# Solder the junction board

The board is a 3 x 7 cm piece of perfboard. Read step 3 (the map) before soldering anything.

> **Change from the original guide:** the toggle switch used for the box switch (step 11) proved too stiff for the paw to flip. Use a small SPDT slide switch such as an SS12F15 instead. The wiring is the same: common to ground, one outer pin to D2. You will need a small cap on the slider and may need to open up the hole in the top plate.

## Step 2: Cut the board to size

*About 10 min*

![Figure for step 2](../media/step-02.png)

The 3 x 7 cm board has 11 holes on the short side and about 27 on the long side. Behind the box wall there is room for 55 mm, which is **21 columns**.

1. Count 21 holes from either short end.
2. With a ruler and craft knife, score the line between hole 21 and 22 on both faces, many light passes.
3. Snap it over the edge of a table, or cut it with a hacksaw.
4. Sand the cut edge smooth.

> **Dust.** Fibreglass dust irritates skin and lungs. Cut slowly, do not breathe the dust and wash your hands after.
>
> If your kit has different sizes, any board at least 21 holes wide and 11 holes tall works. It must be no more than about 56 mm long and 35 mm tall.

## Step 3: The map

*About 5 min*

![Figure for step 3](../media/step-03.png)

This board is a junction box. It shares the battery power between the Nano and both servos and holds the capacitor that smooths the servos' power spikes.

Holes are written **row, column**. So 10,5 means row 10, column 5. Rows count down from the top, columns from the left.

- **Row 10** is the 5 V bus, **row 11** is the GND bus. Both are bare wires on the underside.
- Battery leads: red at 10,2 and black at 11,2.
- Capacitor: + leg at 10,5 and - leg (stripe) at 11,5.
- Nano power leads: red at 10,8 and black at 11,8.
- Box switch COM wire: 11,11.
- D9 socket (the PAW servo, middle): column 13, rows 9 to 11. Signal lead at 8,13.
- D10 socket (the LID servo, end): column 18, rows 9 to 11. Signal lead at 8,18.

Keep this picture open as you work.

## Step 4: Soldering basics

*About 15 min*

![Figure for step 4](../media/step-04.png)

If you have not soldered before, practise on the offcut from step 2 first.

1. Set the iron to 330 C for leaded solder, or 350 C for lead-free. Wipe the tip on the brass wool and coat it with a little solder (this is "tinning").
2. Touch the iron to **both** the pad and the component leg for about 1 second.
3. Feed solder into the joint, not onto the iron tip.
4. Remove the solder, then the iron. Keep still for about 3 seconds.

A good joint is a small, shiny cone. A dull, lumpy ball is a bad joint. Reheat it, add a touch of fresh solder, and let it flow.

Slide any heat shrink onto a wire **before** you solder it. You cannot add it afterwards.

## Step 5: Solder the two servo sockets

*About 15 min*

![Figure for step 5](../media/step-05.png)

Snap two 3-pin pieces from the header strip. The servo plugs push on to these.

1. Push the **short** pins down through the board: one strip at column 13, rows 9 to 11, and one at column 18, rows 9 to 11.
2. The long pins stand up on the top face.
3. Turn the board over, tack **one** pin with solder, and check the strip stands straight. Reheat that pin to adjust if it leans.
4. Solder the other two pins.

Servo plugs: the dark wire (brown or black) is GND. It goes on the **bottom** pin (row 11). Mark GND on the board edge with a pen so you never mix it up.

## Step 6: Add the 5 V and GND bus wires

*About 25 min*

![Figure for step 6](../media/step-06.png)

The board has no copper tracks between holes, so you create the two power rails with bare wire on the underside.

1. Strip about 4 cm of insulation from a piece of wire so it is bare copper, and straighten it. Do two lengths.
2. Turn the board over. Lay one wire along row 10 from column 2 to column 18, lying on top of the pads.
3. Touch the iron to wire and pad together, then add a little solder. Repeat at every hole along the row.
4. Do the same along row 11.
5. Trim any wire that overhangs.

> **Watch row 10 and 11.** They are 2.5 mm apart, so a blob of solder can join them and short the battery. Use small amounts. You will test for this in step 12.

## Step 7: Fit the capacitor

*About 10 min*

![Figure for step 7](../media/step-07.png)

The capacitor soaks up the sudden power draw when a servo starts, so the Nano does not reset.

1. Find the stripe on the can. That side is **negative**. The longer leg is **positive**.
2. Bend the legs gently so they fit holes 10,5 (+) and 11,5 (-).
3. Push them through, bend the can over so it lies flat and points up the board, and solder from the underside.
4. Trim the legs.

> **Polarity matters.** A backwards electrolytic capacitor can overheat and burst. Check the stripe before you solder.
>
> **Holes blocked by the bus wire?** The bare wire can lie right over a hole. Fix: reheat the wire at that hole until the solder flows, lift just that spot of wire up with tweezers, thread the leg through the open hole, press the wire back down against the board and solder wire, pad and leg together in one joint. Do the same wherever a part lands on row 10 or 11 (battery leads, Nano leads, COM, servo sockets). Next time: fit the parts on row 10 and 11 first, then lay the bus wire last so it touches the leg joints.

## Step 8: Signal wires to the servo sockets

*About 20 min*

![Figure for step 8](../media/step-08.png)

Each servo needs a third wire: the signal from the Nano.

1. Take two jumper wires (yellow for the lid, green for the paw). Cut the plug off both ends of each (either gender is fine), and cut them to about 15 cm. The far end is soldered straight to the Nano in step 13, so it needs stripping and tinning too.
2. Strip 4 mm and twist and tin the bare ends.
3. Push the yellow wire through hole 8,13 and the green through 8,18 from the top. Solder on the underside.
4. Join each of those holes to the signal pin hole directly below it (9,13 and 9,18). On the underside, solder a 5 mm offcut of component leg across the two pads. Keep the solder small and stop at row 9: row 10 is the 5 V bus, only one hole away, and a lump that reaches it ties the signal to 5 V and the servo will not move.

> **Check it now.** With the meter on **200** in the ohms section (a cheap meter may not beep), the signal pin to the 5 V rail must read **1** (open). A low number means a bridge: wick it away.
>
> That makes D9 the paw servo (the middle one) and D10 the lid servo (the end one), matching the sketch.

## Step 9: Nano power leads

*About 10 min*

![Figure for step 9](../media/step-09.png)

Two more cut jumper wires carry power to the Nano.

1. Cut one end off a red and a black jumper, about 15 cm long. Strip and tin them.
2. Red goes through hole 10,8 and black through 11,8. Solder on the underside.

These holes sit on the bus wires you laid in step 6, so each wire is joined to the rail as soon as it is soldered.

## Step 10: Battery leads and the power switch

*About 25 min*

![Figure for step 10](../media/step-10.png)

The power switch sits in the red battery lead so you can turn the box on and off from outside.

1. Cut the holder's **red** lead to length: long enough to reach the switch on the back wall, with a little slack.
2. Slide a piece of heat shrink onto the wire, then strip 5 mm and tin it.
3. Thread it through the **middle lug** of the switch and solder it.
4. Solder a new red wire from **one outer lug** to board hole 10,2. Slide heat shrink over each lug.
5. Solder the holder's **black** lead straight to board hole 11,2.
6. Push the switch bushing through the back wall hole from the inside and tighten the nut on the outside.

> **Keep batteries out of the holder** until step 14.

## Step 11: Box switch wires

*About 20 min*

![Figure for step 11](../media/step-11.png)

The switch the paw flips is wired so that "on" joins D2 to ground. The sketch reads that as the lever being on.

1. Solder a black wire from the **middle lug (COM)** to board hole 11,11.
2. Solder a green jumper wire (cut at one end) to **one outer lug**. The plug end goes to the Nano later.
3. Cover the lugs with heat shrink.
4. Push the switch up through the hole in the top plate from underneath and tighten the nut on top.

**Check the direction.** With the meter on beep, flip the lever toward the lid (the side the paw approaches from). COM and your outer lug should beep. If they do not, move the green wire to the other outer lug.

