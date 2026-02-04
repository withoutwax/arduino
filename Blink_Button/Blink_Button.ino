void setup() {
  pinMode(9, OUTPUT);
  pinMode(3, INPUT);
} 
  
void loop() {
  if(digitalRead(3)){
    digitalWrite(9, HIGH);
  }
  else {
    digitalWrite(9, LOW);
  }
}
