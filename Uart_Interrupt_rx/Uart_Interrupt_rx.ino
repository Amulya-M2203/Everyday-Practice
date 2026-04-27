volatile char data = 0;
void setup() {
  UBRR0H = 0;
  UBRR0L = 103;
  UCSR0A = 0;
  UCSR0B = 0;
  UCSR0B |= (1<<3) | (1<<4) | (1<<7);
  UCSR0C =0;
  UCSR0C |= (1<<2) | (1<<1);
  sei();
}

void loop() {
   
}

ISR(USART_RX_vect)
{
  data = UDR0;
  UCSR0B |= 1<<5;
}

ISR(USART_UDRE_vect)
{
  UDR0= data;
  UCSR0B &= ~(1<<5);
}
