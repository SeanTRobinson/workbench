# Electronic shape sorter

A chunky shape sorter that lights up and plays sounds when the right shape goes home. Press-to-click pockets, several games and volume control.

![Electronic shape sorter](media/step-19.png)

| | |
|---|---|
| **Status** | **Built**, with open faults. **The game firmware and sound files are not in this repository yet**, so today you can build and test the hardware but not play the games |
| **Difficulty** | 5 of 5 |
| **Time** | About 8 hours of assembly plus long prints |
| **Rough cost** | £45 to £70 plus filament (an estimate, excluding tools) |
| **Soldering** | Yes, a lot |
| **3D printer** | Required (bed at least 165 x 130 mm) |
| **Who** | Built by an adult. Play is for ages 3+ **with supervision** |

## What you will learn

- Printed flexures as hidden springs
- Addressable RGB LEDs
- A buck converter and power rails
- Designing for small hands

## Read this first: what is not finished

- **Main game sketch and SD card audio are missing** (pin test only).
- The light through the top plate is barely visible.
- No spoken cue when the game changes.
- The deeper tub design (longer M3 x 25 screws) has not been test printed.
- No test coupons for fit: check one pocket and shape before printing all.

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

Only the pin test is here. It chases the strip and names each button.

Also here: [wiring table](hardware/connections.csv) and [parts list](hardware/bom.csv).

[Back to all projects](../../README.md)
