volatile uint16_t ovf_count = 0;
void setup() {
  DDRB |= (1<<5);
  TCCR0A = 0;
  TCCR0B = 0;
  TCCR0B |= (1<<2);
  TIMSK0 |= (1<<0);
  sei();
}

void loop() {
  // put your main code here, to run repeatedly:

}

ISR (TIMER0_OVF_vect)
{
  ovf_count++;
  if(ovf_count>=488)
  {
    PORTB ^= (1<<5);
    ovf_count = 0;
  }
}
