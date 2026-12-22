// Project 6: Ultrasonic parking distance indicator.
// HC-SR04: VCC -> 5V, TRIG -> D9, ECHO -> D8, GND -> GND.
// Red LED: D13. Green LED: D12. Each LED has a 220 ohm resistor.
// Red for distances below 15 cm; green otherwise; both off with no echo.

const int trigPin = 9;
const int echoPin = 8;
const int redLED = 13;
const int greenLED = 12;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  unsigned long duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, LOW);
    Serial.println("No echo detected");
  } else {
    float distance = duration * 0.0343 / 2.0;

    Serial.print("Distance: ");
    Serial.print(distance, 1);
    Serial.println(" cm");

    if (distance < 15) {
      digitalWrite(greenLED, LOW);
      digitalWrite(redLED, HIGH);
    } else {
      digitalWrite(redLED, LOW);
      digitalWrite(greenLED, HIGH);
    }
  }

  delay(150);
}
