void setup() {
  pinMode(11,OUTPUT);
  pinMode(2,INPUT);
}

void loop() {
  if( digitalRead(2) == true ) {
    digitalWrite(11,HIGH);
  }
  else {
    digitalWrite(11,LOW);
  }
}


