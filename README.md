# Arduino Projects

[![Explore Zaid's Arduino Lab](Arduino_Lab_Thumbnail.jpg)](https://zaidkamdar.github.io/Arduino-Projects/)

**[Explore the interactive Arduino Lab →](https://zaidkamdar.github.io/Arduino-Projects/)**

A collection of hands-on Arduino Uno R3 learning projects, covering digital outputs, inputs, analog sensors, calibration, and ultrasonic distance measurement.

## Projects

| Project | Description | New concepts |
| --- | --- | --- |
| [01 - Built-in LED Blink](01_Built_In_LED_Blink/01_Built_In_LED_Blink.ino) | Built-in LED on and off for 200 ms each | setup, loop, digitalWrite, delay |
| [02 - External LED Blink](02_External_LED_Blink/02_External_LED_Blink.ino) | External LED connected through a 220 ohm resistor | Breadboard, polarity, current limiting |
| [03 - Alternating LEDs](03_Alternating_Red_Green_LEDs/03_Alternating_Red_Green_LEDs.ino) | Red for 3 seconds, green for 1 second | Multiple outputs |
| [04 - Push Button Control](04_Push_Button_LED_Control/04_Push_Button_LED_Control.ino) | Red when released, green when pressed | INPUT_PULLUP, digitalRead, if/else |
| [05 - Automatic Night Light](05_Automatic_Night_Light/05_Automatic_Night_Light.ino) | Light-sensitive automatic LED with separate on/off thresholds | analogRead, voltage divider, calibration, hysteresis |
| [06 - Ultrasonic Parking Indicator](06_Ultrasonic_Parking_Indicator/06_Ultrasonic_Parking_Indicator.ino) | Measured distance and red/green proximity indication | Trigger and echo, pulseIn, time-of-flight |

## Run a project

1. Open the matching .ino file inside its own folder in Arduino IDE.
2. With USB disconnected, assemble the circuit according to the comments at the top of the sketch.
3. Connect your Uno R3, select Arduino Uno and the correct port, and upload.
4. For projects 05 and 06, open Serial Monitor at 9600 baud.

These sketches use the standard Arduino core and do not require additional libraries.

## Notes

- Project 05 uses the improved hysteresis version (130 to turn on, 220 to turn off), based on measured dark and room-light readings. Keep LED light from illuminating the LDR.
- Project 06 uses a 15 cm warning threshold. Verify the sensor pin labels before wiring. This is an educational model, not a vehicle safety device.
- Project folders can be uploaded directly to a GitHub repository; keep the .ino filename and its containing folder identical.
