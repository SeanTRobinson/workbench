# Scout robot

An ESP32 robot with ultrasonic eyes on a turning head, bump sensors and a camera. Drive it from your phone's browser with live video, or let it wander by itself.

![Scout robot](media/step-67.png)

| | |
|---|---|
| **Status** | **Partly built.** Power, brain and pin test passed and the motors drive. See the open items below |
| **Difficulty** | 5 of 5 |
| **Time** | Three or more long sessions plus printing |
| **Rough cost** | £60 to £90 plus filament and cells (an estimate, excluding tools) |
| **Soldering** | Yes: headers, a power hub, leads |
| **3D printer** | Required (bed at least 180 x 135 mm) |
| **Who** | Adults who have done at least one soldering project |

## What you will learn

- ESP32 Wi-Fi and serving a web page from a robot
- Ultrasonic distance sensing and level shifting
- Power distribution, fusing and regulators
- Autonomy: wander, avoid and map

## Read this first: what is not finished

- Front right wheel, left bumper and camera upload were still being debugged.
- The map and explore firmware has **not been run on the robot**.
- A newer head design (shelf 25 mm higher) is not included.
- Motors are held with zip ties; some pictures may still show printed straps.

## Follow in order

1. [Before you start](docs/00-before-you-start.md)
2. [Parts and tools](docs/01-parts.md)
3. [Printing](docs/02-print.md)
4. [Build](docs/03-bench-build.md)
5. [Assemble](docs/05-assemble.md)
6. [First drive](docs/06-first-drive.md)
7. [Troubleshooting](docs/troubleshooting.md)
8. [How it works](docs/how-it-works.md)

## Code

- [`firmware/camera/camera.ino`](firmware/camera/camera.ino)
- [`firmware/pin_test/pin_test.ino`](firmware/pin_test/pin_test.ino)
- [`firmware/robot/robot.ino`](firmware/robot/robot.ino)

`pin_test` holds copies of `config.h` and `hardware.h` so it opens on its own in the Arduino IDE. These sketches compiled with ESP32 core 2.0.17 when written; since then only names and the password placeholder changed.

Also here: [wiring table](hardware/connections.csv) and [parts list](hardware/bom.csv).

[Back to all projects](../../README.md)
