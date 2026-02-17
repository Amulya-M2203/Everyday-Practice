 void setup() {
  DDRB |= 1<<5;
  TCCR1A = 0; //Compare output mode A is selected and normal mode
  TCCR1B = 0; 
  TCCR1B |= (1<<2)| (1<<0) ; 
  TIMSK1 |= (1<<0);  //enabling interrupt
  sei();
  TCNT1 = 32768; //No prescalar
  
 }

void loop() {
  // put your main code here, to run repeatedly:

}

ISR(TIMER1_OVF_vect)
{
  TCNT1 = 32768;
  PORTB ^= (1<<5);
   
}
