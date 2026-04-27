volatile char data = 0;

void setup() {
  UBRR0H = 0;
  UBRR0L = 103;
  UCSR0B = 0;
  UCSR0B |= (1<<4) | (1<<3); //enable receiver , transmitter
  UCSR0C =0;
  UCSR0C |= (1<<2) | (1<<1); //set for 8 bit
}

void loop() {
  
 
  while(!(UCSR0A & (1<<7)));
  data = UDR0;
  while(!(UCSR0A & (1<<5)));
  UDR0 = data;


}
