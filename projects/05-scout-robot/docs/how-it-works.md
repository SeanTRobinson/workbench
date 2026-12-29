# How it works

The **ESP32** runs the robot and serves a web page from its own Wi-Fi network. Your phone joins that network and sends drive commands; the camera board joins it too and streams video straight to the phone, so video never slows the driving.

The **ultrasonic sensor** times an echo to measure distance. Its answer is a 5 V pulse, and the ESP32 only tolerates 3.3 V, so three equal resistors divide it down.

`brain.h` decides what to do on its own; `mapper.h` sketches a rough map of what it has seen.
