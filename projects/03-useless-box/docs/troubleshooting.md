# Troubleshooting

Work down the table. Change one thing at a time.

| Symptom | Try |
|---|---|
| Paw presses but the switch does not move | Lighter switch first; then raise PAW_HIT by 5 |
| Servo buzzes constantly | It is stalled: lower PAW_HIT or LID_OPEN |
| Servo does nothing | Look under the board for a blob joining a signal to the 5 V rail |
| The wrong servo moves | Run the pin test: it says which pin it is moving |
| Arm slips on the shaft | Screw or glue it to the horn |
| Nano restarts | Capacitor fitted the right way round; charged cells |

Still stuck? Open an issue with the step number and two well-lit photos (top and underside of the board).
