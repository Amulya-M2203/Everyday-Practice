volatile char str[10] = "hello\n";
volatile int i =0;

void setup() {
  UBBR0H = 0;
  UBBR0L = 103;
  UCSR0B = 0;
  UCSR0B |= (1<<3);
  UCSR0C =0;
  UCSR0C |= (1<<2) | (1<<1);
}

void loop() {
  
  while(str[i] != '\0')
  {
  while((UCSR0A & (1<<5)) == 0);
  
    UDR0 = str[i];
    i++;
  }
  delay(2000);
  i=0;


}
