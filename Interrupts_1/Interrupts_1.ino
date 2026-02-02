int pushbutton; 
void setup() { 
  pinMode(3, INPUT);
  pinMode(5, OUTPUT);
  pinMode(13, OUTPUT);
}

void loop() {
  digitalWrite(5, HIGH);
  delay(1000);
  digitalWrite(5,LOW);
  delay(1000);

  pushbutton = digitalRead(3);
  if(pushbutton==HIGH)
  {
    digitalWrite(13, HIGH);
  }
  else
  {
    digitalWrite(13, LOW);
  }
}
