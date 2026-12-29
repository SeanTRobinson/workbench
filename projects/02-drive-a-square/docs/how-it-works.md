# How it works

The Nano can only supply a tiny current, so the **TB6612** sits between it and the motors. Two pins per motor choose direction; a third pulses on and off very quickly (PWM) to set speed.

To drive a square the sketch runs both wheels forward for a set time, then turns for a set time, four times. It has no sensors, so it cannot know how far it went. `SIDE_MS` and `TURN_MS` are your calibration.
