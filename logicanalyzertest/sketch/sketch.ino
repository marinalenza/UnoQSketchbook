const int testPin = 8;

void setup() {
  pinMode(testPin, OUTPUT);
}

void loop() {
  digitalWrite(testPin, HIGH);
  delayMicroseconds(500);

  digitalWrite(testPin, LOW);
  delayMicroseconds(500);
}


