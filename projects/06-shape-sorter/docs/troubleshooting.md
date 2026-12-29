# Troubleshooting

Work down the table. Change one thing at a time.

| Symptom | Try |
|---|---|
| Nothing happens at switch on | Rocker on; buck output 5.00 V; 5 V at the Nano; cells above 6 V |
| USB will not upload | Rocker off; a data cable; Old Bootloader option |
| A button reads pressed without being pressed | Solder under the legs, or the flap resting on it |
| A pocket never registers | Its signal wire and the ground link before it |
| Strip dark or stops part way | DIN not DOUT; arrows point away from the start; re-solder the joint before the first dark pixel |
| Wrong colours | Change NEO_GRB to NEO_RGB |
| No sound | FAT32 card; folders named exactly; 1 k in the RX line |

Still stuck? Open an issue with the step number and two well-lit photos (top and underside of the board).
