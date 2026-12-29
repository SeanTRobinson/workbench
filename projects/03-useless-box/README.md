# Useless box

A box with one switch. Flip it on, the lid creaks open, a paw reaches out and switches it off again. Utterly pointless and everyone wants a go.

![Useless box](media/step-03.png)

| | |
|---|---|
| **Status** | **Built**. The sketch here is a rewrite of the original logic, tested in simulation but not re-run on the box |
| **Difficulty** | 3 of 5 |
| **Time** | Two weekends including printing |
| **Rough cost** | £20 to £30 plus filament (an estimate, excluding tools) |
| **Soldering** | Yes: a small perfboard |
| **3D printer** | Required (150 x 110 mm bed or bigger) |
| **Who** | Adults and teenagers |

## What you will learn

- Moving servos smoothly
- Building a tidy power board on perfboard
- Why a mechanism that looks right can still lack the force to work
- Printed enclosures

## Read this first: what is not finished

- The original toggle switch was **too stiff for the paw**. Use a small slide switch (SS12F15). The printed slider cap is not included.
- Arms **must be screwed or glued to the servo horns**.
- The hinge and arm fitting are not documented step by step.
- Some pictures still show a toggle switch.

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

- [`firmware/pin_test/pin_test.ino`](firmware/pin_test/pin_test.ino)
- [`firmware/useless_box/useless_box.ino`](firmware/useless_box/useless_box.ino)



Also here: [wiring table](hardware/connections.csv) and [parts list](hardware/bom.csv).

[Back to all projects](../../README.md)
