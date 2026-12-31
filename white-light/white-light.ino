void setup() {
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(11, OUTPUT);
}
//constant loop has white led on
void loop() {
  digitalWrite(9, HIGH); //setting all the colours to high creates white light
  digitalWrite(10, HIGH);
  digitalWrite(11, HIGH);
}
