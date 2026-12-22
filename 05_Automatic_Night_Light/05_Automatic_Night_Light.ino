// Project 5: Automatic night light with hysteresis.
// LDR between 5V and A0; 10k ohm resistor between A0 and GND.
// LED on D13 through a 220 ohm resistor, with cathode connected to GND.
// Hysteresis: below 130 turns on; above 220 turns off.
// Between the thresholds, the LED keeps its previous state.

const int ledPin = 13;
const int sensorPin = A0;
const int onThreshold = 130;
const int offThreshold = 220;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(sensorPin, INPUT);
  digitalWrite(ledPin, LOW);
  Serial.begin(9600);
}

void loop() {
  int lightLevel = analogRead(sensorPin);

  Serial.println(lightLevel);

  if (lightLevel < onThreshold) {
    digitalWrite(ledPin, HIGH);
  } else if (lightLevel > offThreshold) {
    digitalWrite(ledPin, LOW);
  }

  delay(250);
}
