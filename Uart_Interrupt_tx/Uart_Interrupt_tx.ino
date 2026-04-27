

void setup() {
  UBRR0H = 0;
  UBRR0L = 103;
  UCSR0B = 0;
  UCSR0B |= (1<<5) | (1<<3);
  UCSR0C =0;
  UCSR0C |= (1<<2) | (1<<1);
  sei();
   
}

void loop() {
   
}

ISR(USART_UDRE_vect)
{
  UDR0 = 'M';
}
