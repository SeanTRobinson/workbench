# Colour memory game

Four lights, four buttons, four notes. Watch the sequence, play it back, and see how long you can keep up. The best place to start: no soldering, nothing moves, and a game at the end.

![Colour memory game](media/step-10.png)

| | |
|---|---|
| **Status** | **Built** and played with. The sketch here is a fresh rewrite of the same rules, tested in simulation on a PC but not yet re-run on the breadboard |
| **Difficulty** | 1 of 5: first ever project |
| **Time** | One evening (plus printing if you want the case) |
| **Rough cost** | £15 to £25, or nothing extra if you own an Arduino starter kit (an estimate, excluding tools) |
| **Soldering** | None |
| **3D printer** | Optional (case) |
| **Who** | Adults, or an adult and a child of about 6+. The adult does the long wires |

## What you will learn

- How a breadboard joins holes together
- Reading a button and driving an LED
- Why LEDs need a resistor
- Changing numbers in code and seeing what happens

## Read this first: what is not finished

The breadboard build works. The **printed case is a first attempt** with known faults:

- the Nano can work loose on the breadboard
- the USB window sits about 3 mm too low
- the button caps feel wobbly
- there is no battery bay (USB powered)
- the lights look dim through the caps

Play it on the bare breadboard, or improve the case and send a pull request.

## Follow in order

1. [Before you start](docs/00-before-you-start.md)
2. [Parts and tools](docs/01-parts.md)
3. [Printing](docs/02-print.md)
4. [Build](docs/03-bench-build.md)
5. [Test](docs/04-test.md)
6. [Assemble](docs/05-assemble.md)
7. [Troubleshooting](docs/troubleshooting.md)
8. [How it works](docs/how-it-works.md)

## Code

- [`firmware/colour_memory/colour_memory.ino`](firmware/colour_memory/colour_memory.ino)
- [`firmware/pin_test/pin_test.ino`](firmware/pin_test/pin_test.ino)



Also here: [wiring table](hardware/connections.csv) and [parts list](hardware/bom.csv).

[Back to all projects](../../README.md)
