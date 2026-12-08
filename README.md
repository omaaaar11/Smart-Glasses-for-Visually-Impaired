# Smart Glasses for Visually Impaired

An Arduino-based assistive prototype that detects nearby obstacles using an ultrasonic sensor and alerts the wearer with a buzzer.

## Components
- Arduino Uno
- HC-SR04 ultrasonic distance sensor
- Buzzer
- Jumper wires
- Glasses frame / prototype mounting

## Wiring

| Component | Arduino pin |
|---|---|
| Ultrasonic TRIG | 9 |
| Ultrasonic ECHO | 8 |
| Buzzer signal | 10 |
| Sensor VCC | 5V |
| Sensor GND | GND |
| Buzzer GND | GND |

## How it works
1. The ultrasonic sensor sends a short trigger pulse.
2. The Arduino measures the echo duration and estimates the distance in centimeters.
3. The measured distance is printed to the Serial Monitor at 9600 baud.
4. If an obstacle is detected closer than 20 cm (and the measured distance is greater than zero), the buzzer sounds at 1000 Hz. Otherwise, the buzzer is turned off.

## Upload and use
1. Open `SmartGlasses.ino` in the Arduino IDE.
2. Connect the Arduino Uno.
3. Select the correct board and port.
4. Upload the sketch.
5. Open Serial Monitor at 9600 baud to view distance readings.

## Important note
This is an educational prototype, not a certified mobility or safety device. It should not replace a white cane, guide dog, or other established mobility aid. Test it carefully in a controlled environment.

## Author
Omar Mohammed
