# Troubleshooting

Work down the table. Change one thing at a time.

| Symptom | Try |
|---|---|
| Nothing at all | Cells, switch, then about 5 V between the rails |
| Nano light on, no movement | STBY wire, then VM wire |
| One wheel dead | Its three signal wires; swap the motor plugs to see if the fault moves |
| Keeps restarting | Capacitor, fresh cells, rubber band round the Nano |
| A wheel runs backwards | Set INVERT_LEFT or INVERT_RIGHT in the sketch |
| Turns too far or not enough | Change TURN_MS in steps of 50 |
| Anything hot or smelling | Switch off at once |

Still stuck? Open an issue with the step number and two well-lit photos (top and underside of the board).
