void setup() {}

void fade(int from, int to) {
  for (int i = 0; i <= 255; i++) {
    analogWrite(from, 255 - i);   // one colour fades out
    analogWrite(to, i);           // the next fades in
    delay(3);
  }
}

void loop() {
  fade(9, 10);    // red to green
  fade(10, 11);   // green to blue
  fade(11, 9);    // blue to red
}