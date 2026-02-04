void setup() {
  pinMode(11,OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(8, OUTPUT);
}

void loop() {
  for(int i=0; i<255; i++) {
  analogWrite(11,i);
  delay(3);
  }
  for(int i=0; i<255; i++) {
  analogWrite(10,i);
  delay(3);
  }
  for(int i=0; i<255; i++) {
  analogWrite(9,i);
  delay(3);
  }
  for(int i=0; i<255; i++) {
  analogWrite(8,i);
  delay(3);
  }
}
