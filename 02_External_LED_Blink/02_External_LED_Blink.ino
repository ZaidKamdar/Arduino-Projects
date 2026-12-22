// Project 2: Blink an external red LED.
// D13 -> 220 ohm resistor -> LED anode; LED cathode -> GND.

const int ledPin = 13;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  digitalWrite(ledPin, HIGH);
  delay(200);
  digitalWrite(ledPin, LOW);
  delay(200);
}
