# Uploading a sketch

1. Install Arduino IDE 2.
2. Disconnect any battery.
3. Plug in the board with a data cable.
4. Open the `.ino` file. Keep it in a folder of the same name.
5. **Tools → Board**: for Nano projects choose *Arduino AVR Boards → Arduino Nano*.
6. **Tools → Port**: pick the port that appeared when you plugged in.
7. Press **Upload**.

| Problem | Fix |
|---|---|
| "not in sync" | **Tools → Processor → ATmega328P (Old Bootloader)**, or the other way round |
| No port listed | Try another cable; clone Nanos may need the CH340 driver |
| Library not found | **Sketch → Include Library → Manage Libraries** |

The Scout robot uses an ESP32: add *esp32 by Espressif* **version 2.0.17** in the Boards Manager.

**Always run the pin test or motor test first.** It proves the wiring before the real program can confuse the picture.
