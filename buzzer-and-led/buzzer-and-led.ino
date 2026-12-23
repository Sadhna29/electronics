// output pin is pin 12
const int buzzerPin = 12;

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  digitalWrite(buzzerPin, HIGH);  // both on
  delay(500);
  digitalWrite(buzzerPin, LOW);   // both off
  delay(500);
}
