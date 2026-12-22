// Project 4: Red when the button is released; green while it is held.
// Red LED: D13. Green LED: D12. Button between D2 and GND.
// Each LED has its own 220 ohm resistor.

const int redLED = 13;
const int greenLED = 12;
const int buttonPin = 2;

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  if (buttonState == LOW) {
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);
  } else {
    digitalWrite(greenLED, LOW);
    digitalWrite(redLED, HIGH);
  }
}
