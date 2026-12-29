# Lessons learned

Every one of these cost an evening.

## Design
- **Simple beats clever.** A part-specific cutout sized to a part you have not measured will be wrong.
- **Check the force before the shape.** A micro servo arm pushes less than half a kilogram at its tip. A stiff toggle switch beat it.
- **Fix servo arms to the horn.** A printed hole pushed on to the bare shaft wears loose in days.
- **Ask how it goes in.** A part can fit its final position and still be impossible to insert.
- Allow at least 0.7 mm per side around servos and motors.
- A breadboard will not hold a Nano securely in anything that gets handled.
- Make connector openings generous: at least 3 mm of slack.
- Design for battery power and an outside switch from the start.
- Light through plastic needs about 0.8 mm of white skin or less, and testing.
- Model a motor's real stepped shape before designing its clamp.

## Building
- Build and test the electronics flat on the bench, then put them in the box.
- One servo or motor at a time, so you know which is which.
- Lay bare rail wires last or they cover the holes you need.
- Keep signal rows away from power rows: a blob can join them.
- One flat cell can stop a whole robot. Meter each one.
- When stuck, a well-lit photo of both sides of the board beats guessing.
