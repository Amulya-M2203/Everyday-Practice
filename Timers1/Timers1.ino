void setup() {
  DDRB |= 1<<5;
  TCCR1A = 0; //Compare output mode A is selected and normal mode
  TCCR1B = 0; 
  TCCR1B |= (1<<2)| (1<<1) ; 
  TIMSK1 |= (1<<0);  //enabling interrupt
   
}

void loop() {
  unsigned long var = TCNT1;

}

 
