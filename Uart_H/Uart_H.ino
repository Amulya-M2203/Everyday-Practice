void setup() {
  UBBR0H = 0;
  UBBR0L = 103;
  UCSR0B = 0;
  UCSR0B |= (1<<3);
  UCSR0C =0;
  UCSR0C |= (1<<2) | (1<<1);
}

void loop() {
  while((UCSR0A & (1<<5)) == 0);
  UDR0 = 'A';
  delay(2000);


}
