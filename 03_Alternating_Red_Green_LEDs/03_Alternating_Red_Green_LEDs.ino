// Project 3: Alternate red and green lights.
// Red LED: D13. Green LED: D12. Each LED has its own 220 ohm resistor.
// Red stays on for 3 seconds; green stays on for 1 second.

const int redLED = 13;
const int greenLED = 12;

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

void loop() {
  digitalWrite(redLED, HIGH);
  digitalWrite(greenLED, LOW);
  delay(3000);

  digitalWrite(redLED, LOW);
  digitalWrite(greenLED, HIGH);
  delay(1000);
}
