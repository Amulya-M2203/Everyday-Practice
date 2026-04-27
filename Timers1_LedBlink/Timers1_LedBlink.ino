void setup() {
  DDRB |= (1<<5);
  TCCR1A = 0;
  TCCR1B = 0;
  TCCR1B |= (1<<3); //for ctc mode
  TCCR1B |= (1<<2) | (1<<0); //prescalar 1024
  OCR1A = 31249;
  TIMSK1 |= (1<<1);
  sei();

}

void loop() {
  // put your main code here, to run repeatedly:

}
ISR(TIMER1_COMPA_vect)
{
  PORTB ^= (1<<5);
   
}
