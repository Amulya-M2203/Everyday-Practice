int previous_state=0; 
void Blink_led()
{
  previous_state=!previous_status;
  digitalWrite(13, HIGH);
}
void setup() { 
  pinMode(3, INPUT);
  pinMode(5, OUTPUT);
  pinMode(13, OUTPUT);
  attachInterrupt(digitalPinToInterrupt(3),Blink_led, RISING);
}

void loop() {
  digitalWrite(5, HIGH);
  delay(1000);
  digitalWrite(5,LOW);
  delay(1000);
}
