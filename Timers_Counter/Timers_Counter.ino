volatile uint16_t data = 0;
void setup() {
   DDRD &= ~(1<<5);
   TCCR1A = 0;
   TCCR1B = 0;
   TCCR1B |= (1<<2) | (1<<1) | (1<<0);
   PORTD |= 1<<5;
   Serial.begin(9600);

}

void loop() {
  data = TCNT1;
  Serial.println(data);
}
