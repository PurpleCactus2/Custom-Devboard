const int RLEDPin = 0;
const int YLEDPin = 1;
const int GLEDPin = 2;
const int PotPin = A0;
int PotValue = 0;
int LEDValue = 0;

void setup() {
  Serial.begin(9600);
  pinMode(RLEDPin, OUTPUT);
  pinMode(YLEDPin, OUTPUT);
  pinMode(GLEDPin, OUTPUT);
  pinMode(PotPin, INPUT);

  Serial.println("Board Ready");
  delay(500);
}

void loop() {
  PotValue = analogRead(PotPin);
  Serial.print("PotValue: ");
  Serial.println(PotValue);

  LEDValue = map(PotValue, 0, 1023, 0, 100);
  Serial.print("LEDValue: ");
  Serial.println(LEDValue);

  if (LEDValue <= 33) {
    digitalWrite(RLEDPin, HIGH);
    digitalWrite(YLEDPin, LOW);
    digitalWrite(GLEDPin, LOW);

  } else if (LEDValue > 33 && LEDValue < 66) {
    digitalWrite(YLEDPin, HIGH);
    digitalWrite(RLEDPin, LOW);
    digitalWrite(GLEDPin, LOW);

  } else if (LEDValue >= 66) {
    digitalWrite(GLEDPin, HIGH);
    digitalWrite(YLEDPin, LOW);
    digitalWrite(RLEDPin, LOW);
  }
}
