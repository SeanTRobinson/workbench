# How it works

The box switch connects pin D2 to ground when on. The sketch sees that, opens the lid with one servo, swings the paw with the other until the switch reads off, then puts everything away.

Servos hold whatever angle they are told to, so calibration is just finding the angles: `LID_OPEN`, `PAW_NEAR`, `PAW_HIT`. If the switch never clicks off, the sketch gives up after 1.5 seconds so the servo does not burn out. A random "mood" makes it wait, peek or hesitate.
