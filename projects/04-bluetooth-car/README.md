# Bluetooth phone-controlled car

A four-wheel-drive car you steer from your phone, with a safety stop if the connection drops.

![Bluetooth phone-controlled car](media/step-24.png)

| | |
|---|---|
| **Status** | **Designed**, nothing printed or wired yet. The sketch compiles and passes a PC simulation |
| **Difficulty** | 4 of 5 |
| **Time** | About three sessions (8 to 10 hours) plus printing |
| **Rough cost** | £35 to £55 plus filament and cells (an estimate, excluding tools) |
| **Soldering** | Yes: perfboard and motor leads |
| **3D printer** | Required (bed at least 195 x 145 mm) |
| **Who** | Adults and teenagers with a little soldering practice |

## What you will learn

- Skid steering
- A voltage divider, and why 5 V and 3.3 V parts need one
- Serial commands over Bluetooth
- Failsafes

## Read this first: what is not finished

**Nothing has been printed or wired.** The printed parts use assumed dimensions, so measure before printing (step 3). Known points to check:

- motor gearbox height: 18 or 19 mm depending on make
- battery holder size varies
- some clearances are tight (0.4 mm) and there are no test coupons: print one motor mount and cap first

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

- [`firmware/motor_test/motor_test.ino`](firmware/motor_test/motor_test.ino)
- [`firmware/rc_car/rc_car.ino`](firmware/rc_car/rc_car.ino)



Also here: [wiring table](hardware/connections.csv) and [parts list](hardware/bom.csv).

[Back to all projects](../../README.md)
