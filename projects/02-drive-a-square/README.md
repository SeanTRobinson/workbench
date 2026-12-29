# Drive-a-square robot

Your first robot: two wheels, a cardboard base and a breadboard. Upload one sketch and it drives a square on the floor. No printer needed.

![Drive-a-square robot](media/step-11.png)

| | |
|---|---|
| **Status** | **Designed**, not yet built. The sketches compile; nobody has driven it yet |
| **Difficulty** | 2 of 5 |
| **Time** | One or two evenings |
| **Rough cost** | £20 to £30 (an estimate, excluding tools) |
| **Soldering** | A little (header pins on the motor driver) |
| **3D printer** | No |
| **Who** | Adults and teenagers |

## What you will learn

- What a motor driver does and why you need one
- Speed control with PWM
- Sharing ground between boards
- Calibrating a robot by changing timings

## Read this first: what is not finished

Nobody has built this yet. The wiring passed a connection check in code and the sketches compile. You could be the first: tell us how it goes.

It steers by **timing**, so the square will not be perfect. That is expected, and tuning it is part of the fun.

## Follow in order

1. [Before you start](docs/00-before-you-start.md)
2. [Parts and tools](docs/01-parts.md)
3. [Build](docs/03-bench-build.md)
4. [Troubleshooting](docs/troubleshooting.md)
5. [How it works](docs/how-it-works.md)

## Code

- [`firmware/motor_test/motor_test.ino`](firmware/motor_test/motor_test.ino)
- [`firmware/square/square.ino`](firmware/square/square.ino)



Also here: [wiring table](hardware/connections.csv) and [parts list](hardware/bom.csv).

[Back to all projects](../../README.md)
