# Build it on the breadboard

No soldering. Unplug USB whenever you move a wire. The USB end of the Nano is on the left, row a at the top.

## Step 2: Say hello to the Nano

Before any wiring, check the Nano itself: install the Arduino IDE, plug the Nano into your laptop and send it the test program. If anything fails later, you will know it is the wiring and not the board.

1. In the Arduino IDE: **Tools → Board → Arduino AVR Boards → Arduino Nano**.
2. **Tools → Processor → ATmega328P (Old Bootloader)**. Clone Nanos often need this one. If the upload says "not in sync", try the other ATmega328P entry.
3. **Tools → Port**: pick the new port that appears when you plug the Nano in. (If none appears, the CH340 driver is missing on your laptop.)
4. Open `firmware/pin_test/pin_test.ino` and press Upload.

> **Check it now**The upload finishes without errors. Open the Serial Monitor at **115200** baud: it prints red, yellow, green, blue, then asks you to press each button. Unplug the USB.

## Step 3: Nano onto the breadboard

![Figure for step 3](../media/step-03.png)

1. Turn the Nano so the **USB socket points left** and the chips face up, with its pins downward.
2. The top row of pins should read, left to right: **D12 D11 D10 D9 D8 D7 D6 D5 D4 D3 D2 GND RST RX0 TX1** (read the tiny white labels on the Nano). The bottom row ends with **… 5V RST GND VIN**. If the top row reads differently, stop and open an issue.
3. Push it in so the top row of pins is in **row d** and the bottom row in **row h**, with the first pin (D12 at the top, D13 at the bottom) in **column 1**. Hold the board by its ends and push evenly. Do not press on the chips.

> **Why rows d and h?**The pins are 15.24 mm apart. Rows d and h are exactly that far apart, which leaves rows a, b, c free above the Nano for wires. The Nano's body hides rows e, f and g, so nothing can go there.

> **Check it now**USB unplugged. Meter on 200 Ω: one probe in **column 12, row j** (that is the 5V pin's strip), the other in **column 14, row j** (the GND pin's strip). It must **not** read near 0 (a short). "1" or a number climbing slowly is fine. Then plug the USB in: the Nano's power light comes on.

## Step 4: Ground rail

![Figure for step 4](../media/step-04.png)

Every part in this circuit needs a way back to ground. The rail along the bottom edge is the shared "back to ground" line.

1. A short black wire from **column 14, row j** (the Nano's GND pin strip) to the GND rail row, straight down.

> **Why**Everything else will plug its ground wires into this rail. This one wire connects the rail to the Nano's GND, so it is where all the electricity eventually returns to.

> **Check it now**Probe the rail at its far right end and the Nano's GND pin hole (column 14, row j): a tiny number.

## Step 5: Red unit: button, light, wires

![Figure for step 5](../media/step-05.png)

Build one unit at a time. This one is the **red** button and its light. Same pattern for the other three, just further along the board.

1. **Button.** Push a pushbutton into the board *across the middle channel*: legs in columns **18** and **20**, rows **e** and **f**. Press firmly with a fingertip. It works either way round.
2. **Resistor.** Take a 220 Ω resistor (red, red, brown). Bend the legs so they are 3 holes apart and push them into **col 19, row b** and **col 22, row b**.
3. **LED.** The **red** LED goes *across the channel* in column **22**: **long leg into row e** (top), **short leg into row f** (bottom, the side with the flat edge on the LED). Push it down until the legs are well in; it will stand a few millimetres proud.
4. **Two ground links.** Two short black wires, each from row **j** straight down to the GND rail: one from **col 20, row j** and one from **col 22, row j**.
5. **Two long wires** (red) from the Nano: **D10** (col 3, row b) to col 18, row a (that is the button wire), and **D9** (col 4, row b) to col 19, row a (the LED wire). Row **b** at the Nano end means the hole directly above the pin's own hole, in the same column. Lengths: 61 mm and 61 mm at least.

> **Why it goes together like this**The button joins its two sides only while pressed. One side goes to a Nano pin, the other side to ground, so pressing pulls the pin down to 0 V and the program notices. The LED needs a resistor in series or it burns out; the long leg is the + side. Each column is a metal strip under the board, which is why a wire in the same column as a leg is joined to that leg.

> **Building with a child.** **Building with a child**The child's jobs: push in the button and the LED, and be in charge of "long leg up, flat side down". An adult does the long wires. When they press the finished button and the light comes on, ask: "what do you think is going on inside the wires?"

> **Check it now**
>
> 1. USB **unplugged**. Meter on the 200 Ω range. One probe on the Nano-end hole of the button wire (col 3, row b), the other on the GND rail. It should read **1** (open). Hold the button down: it drops to a small number (near 0).
> 2. Plug the USB in. The pin test lights each LED in turn at start-up, so the red one will light. Then press the button: the LED lights while you hold it. (Open the Serial Monitor at 115200 to see "red button pressed".)
>
> If the button reads "pressed" all the time, or never, turn it a quarter turn. If the LED stays dark, flip it round (it only works one way).

## Step 6: Yellow unit: button, light, wires

![Figure for step 6](../media/step-06.png)

Build one unit at a time. This one is the **yellow** button and its light. Same pattern for the other three, just further along the board.

1. **Button.** Push a pushbutton into the board *across the middle channel*: legs in columns **30** and **32**, rows **e** and **f**. Press firmly with a fingertip. It works either way round.
2. **Resistor.** Take a 220 Ω resistor (red, red, brown). Bend the legs so they are 3 holes apart and push them into **col 31, row b** and **col 34, row b**.
3. **LED.** The **yellow** LED goes *across the channel* in column **34**: **long leg into row e** (top), **short leg into row f** (bottom, the side with the flat edge on the LED). Push it down until the legs are well in; it will stand a few millimetres proud.
4. **Two ground links.** Two short black wires, each from row **j** straight down to the GND rail: one from **col 32, row j** and one from **col 34, row j**.
5. **Two long wires** (yellow) from the Nano: **D8** (col 5, row b) to col 30, row a (that is the button wire), and **D7** (col 6, row b) to col 31, row a (the LED wire). Row **b** at the Nano end means the hole directly above the pin's own hole, in the same column. Lengths: 89 mm and 89 mm at least.

> **Why it goes together like this**The button joins its two sides only while pressed. One side goes to a Nano pin, the other side to ground, so pressing pulls the pin down to 0 V and the program notices. The LED needs a resistor in series or it burns out; the long leg is the + side. Each column is a metal strip under the board, which is why a wire in the same column as a leg is joined to that leg.

> **Check it now**
>
> 1. USB **unplugged**. Meter on the 200 Ω range. One probe on the Nano-end hole of the button wire (col 5, row b), the other on the GND rail. It should read **1** (open). Hold the button down: it drops to a small number (near 0).
> 2. Plug the USB in. The pin test lights each LED in turn at start-up, so the yellow one will light. Then press the button: the LED lights while you hold it. (Open the Serial Monitor at 115200 to see "yellow button pressed".)
>
> If the button reads "pressed" all the time, or never, turn it a quarter turn. If the LED stays dark, flip it round (it only works one way).

## Step 7: Green unit: button, light, wires

![Figure for step 7](../media/step-07.png)

Build one unit at a time. This one is the **green** button and its light. Same pattern for the other three, just further along the board.

1. **Button.** Push a pushbutton into the board *across the middle channel*: legs in columns **42** and **44**, rows **e** and **f**. Press firmly with a fingertip. It works either way round.
2. **Resistor.** Take a 220 Ω resistor (red, red, brown). Bend the legs so they are 3 holes apart and push them into **col 43, row b** and **col 46, row b**.
3. **LED.** The **green** LED goes *across the channel* in column **46**: **long leg into row e** (top), **short leg into row f** (bottom, the side with the flat edge on the LED). Push it down until the legs are well in; it will stand a few millimetres proud.
4. **Two ground links.** Two short black wires, each from row **j** straight down to the GND rail: one from **col 44, row j** and one from **col 46, row j**.
5. **Two long wires** (green) from the Nano: **D6** (col 7, row b) to col 42, row a (that is the button wire), and **D5** (col 8, row b) to col 43, row a (the LED wire). Row **b** at the Nano end means the hole directly above the pin's own hole, in the same column. Lengths: 116 mm and 116 mm at least.

> **Why it goes together like this**The button joins its two sides only while pressed. One side goes to a Nano pin, the other side to ground, so pressing pulls the pin down to 0 V and the program notices. The LED needs a resistor in series or it burns out; the long leg is the + side. Each column is a metal strip under the board, which is why a wire in the same column as a leg is joined to that leg.

> **Check it now**
>
> 1. USB **unplugged**. Meter on the 200 Ω range. One probe on the Nano-end hole of the button wire (col 7, row b), the other on the GND rail. It should read **1** (open). Hold the button down: it drops to a small number (near 0).
> 2. Plug the USB in. The pin test lights each LED in turn at start-up, so the green one will light. Then press the button: the LED lights while you hold it. (Open the Serial Monitor at 115200 to see "green button pressed".)
>
> If the button reads "pressed" all the time, or never, turn it a quarter turn. If the LED stays dark, flip it round (it only works one way).

## Step 8: Blue unit: button, light, wires

![Figure for step 8](../media/step-08.png)

Build one unit at a time. This one is the **blue** button and its light. Same pattern for the other three, just further along the board.

1. **Button.** Push a pushbutton into the board *across the middle channel*: legs in columns **54** and **56**, rows **e** and **f**. Press firmly with a fingertip. It works either way round.
2. **Resistor.** Take a 220 Ω resistor (red, red, brown). Bend the legs so they are 3 holes apart and push them into **col 55, row b** and **col 58, row b**.
3. **LED.** The **blue** LED goes *across the channel* in column **58**: **long leg into row e** (top), **short leg into row f** (bottom, the side with the flat edge on the LED). Push it down until the legs are well in; it will stand a few millimetres proud.
4. **Two ground links.** Two short black wires, each from row **j** straight down to the GND rail: one from **col 56, row j** and one from **col 58, row j**.
5. **Two long wires** (blue) from the Nano: **D4** (col 9, row b) to col 54, row a (that is the button wire), and **D3** (col 10, row b) to col 55, row a (the LED wire). Row **b** at the Nano end means the hole directly above the pin's own hole, in the same column. Lengths: 143 mm and 143 mm at least.

> **Why it goes together like this**The button joins its two sides only while pressed. One side goes to a Nano pin, the other side to ground, so pressing pulls the pin down to 0 V and the program notices. The LED needs a resistor in series or it burns out; the long leg is the + side. Each column is a metal strip under the board, which is why a wire in the same column as a leg is joined to that leg.

> **Check it now**
>
> 1. USB **unplugged**. Meter on the 200 Ω range. One probe on the Nano-end hole of the button wire (col 9, row b), the other on the GND rail. It should read **1** (open). Hold the button down: it drops to a small number (near 0).
> 2. Plug the USB in. The pin test lights each LED in turn at start-up, so the blue one will light. Then press the button: the LED lights while you hold it. (Open the Serial Monitor at 115200 to see "blue button pressed".)
>
> If the button reads "pressed" all the time, or never, turn it a quarter turn. If the LED stays dark, flip it round (it only works one way).

## Step 9: Buzzer

![Figure for step 9](../media/step-09.png)

1. **Buzzer.** Passive buzzer across the channel in column **62**: the leg marked **+** into row **e** (top), the other leg into row **f**. The legs are 6 mm apart and the channel needs 7.62 mm, so bend them gently outwards, a little at a time.
2. **Resistor.** A 220 Ω resistor from **col 59, row b** to **col 62, row b**.
3. **Ground link.** A short black wire from **col 62, row j** to the GND rail.
4. **Signal wire** (white): **D2** (col 11, row b) to col 59, row a. At least 152 mm.

> **Why the resistor**The passive buzzer is a tiny speaker coil with a low resistance. Without a resistor the pin would try to push far more current than it is allowed to give. The resistor also makes the buzzer quieter, which suits a toy.

> **Check it now**Plug in the USB. At start-up the pin test beeps once for each colour, each at a different pitch.

