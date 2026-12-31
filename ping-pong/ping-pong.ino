#include <Servo.h>

Servo myServo;

void setup() {
  myServo.attach(9);   // signal wire on pin 9
}

// rotate servo 180 degrees continuously
void loop() {
  for (int angle = 0; angle <= 180; angle++) {
    myServo.write(angle);
    delay(30);
  }
  for (int angle = 180; angle >= 0; angle--) {
    myServo.write(angle);
    delay(30);
  }
}
