  int count = 0;
  
  void setup() {
  // put your setup code here, to run once:
  pinMode(12, OUTPUT);
  pinMode(10, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  while (count < 20) {
    count+=1;
    if (count%2==0) {
      digitalWrite(12, HIGH);
      delay(200);
      digitalWrite(12, LOW);
      delay(200);
    }
    else { 
      digitalWrite(10, HIGH);
      delay(200);
      digitalWrite(10, LOW);
      delay(200);
    }
  }
}