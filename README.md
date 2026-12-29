# Workbench: beginner electronics and robotics projects

Real projects built at a kitchen table by people learning as they go, written up so you can build them too: pictures for the steps, a check after the risky ones, and an honest note of what went wrong.

![Scout robot](projects/05-scout-robot/media/step-67.png)

## Which one should I build?

| Project | What you get | Level | Time | Rough cost | Solder | Printer | Status |
|---|---|---|---|---|---|---|---|
| [01 Colour memory game](projects/01-colour-memory/) | Lights-and-buttons memory game | ●○○○○ | 1 evening | £15 to £25 | No | Optional | Built |
| [02 Drive-a-square robot](projects/02-drive-a-square/) | Your first moving robot | ●●○○○ | 1 to 2 evenings | £20 to £30 | A little | No | Designed |
| [03 Useless box](projects/03-useless-box/) | A box that switches itself off | ●●●○○ | 2 weekends | £20 to £30 | Yes | Yes | Built |
| [04 Bluetooth car](projects/04-bluetooth-car/) | Phone-steered 4WD car | ●●●●○ | 3 sessions | £35 to £55 | Yes | Yes | Designed |
| [05 Scout robot](projects/05-scout-robot/) | Wi-Fi robot with camera and eyes | ●●●●● | 3+ sessions | £60 to £90 | Yes | Yes | Partly built |
| [06 Shape sorter](projects/06-shape-sorter/) | A talking, glowing toy | ●●●●● | about 8 hours plus prints | £45 to £70 | Yes, a lot | Yes | Built, game code missing |

Costs are estimates for parts only and exclude tools and filament.

```mermaid
flowchart TD
    A[Never done this before?] -->|Yes| B[01 Colour memory game]
    A -->|No| C{Want something that moves?}
    C -->|No, a toy for a child| F[06 Shape sorter]
    C -->|Yes| D{Got a 3D printer?}
    D -->|No| E[02 Drive-a-square]
    D -->|Yes, first time soldering| G[03 Useless box]
    D -->|Yes, I can solder| H[04 Bluetooth car, then 05 Scout]
```

**If you only do one thing:** build [the colour memory game](projects/01-colour-memory/).

## What the statuses mean

| Status | Meaning |
|---|---|
| Designed | Written and checked on a computer. Nobody has built it |
| Printed | Parts have been printed |
| Built | Built at least once by the author, faults listed |
| Reproduced | Someone else built it from these instructions |

Nothing here is marked **Reproduced** yet. If you build one, [tell us](CONTRIBUTING.md): that is the most useful contribution there is.

## Before your first project

1. [Safety](docs/safety.md)
2. [Starter kit and tools](docs/getting-started.md)
3. [Uploading your first sketch](docs/uploading-sketches.md)
4. [Using a multimeter](docs/multimeter.md)
5. Later: [soldering](docs/soldering.md) and [3D printing](docs/3d-printing.md)

Then read [Lessons learned](docs/lessons-learned.md). It is the list of mistakes already made for you.

## How this repository works

Each folder in `projects/` stands alone, with the same layout: a front page, numbered docs, `hardware/` (parts, wiring, print files), `firmware/` (sketches) and `media/`. New projects start from [the template](templates/project/).

The guides were drafted with the help of an AI assistant while the projects were being designed and built, so treat every measurement as something to check.

## Licence

Code: [MIT](LICENSE). Hardware files: [CERN-OHL-P v2](LICENSES/CERN-OHL-P-2.0.txt). Text and pictures: [CC BY 4.0](LICENSES/CC-BY-4.0.txt). Build it, change it, share it.

These are hobby projects, shared as they are with no warranty. You are responsible for what you build.
