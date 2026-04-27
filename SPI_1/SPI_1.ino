uint8_t HigherByte;
uint8_t LowerByte;
void setup() {
  SPCR |= (1<<SPR0); //Frequency 64
  SPCR &= ~(1<<SPR1);
  SPSR &= ~(1<<SPI2X); //Frequency
  DDRB |= (1<<PB3) | (1<<PB5) | (1<<PB2); //mosi, clock, ss
  DDRB &= ~(1<<PB4); //miso
  PORTB |= 1<<PB2; //Pull slave line high
  SPCR |= (1<<SPE) | (1<<MSTR); //spi enable, lsb transmitted first, master mode
  Serial.begin(9600);
  sei();
}

void loop() {
  //Serial.println("in loop");
  PORTB &= ~(1<<PB2); //Pull slave line low
  delay(10);
  
  SPDR = 0;
  while(!(SPSR&(1<<SPIF)));
  HigherByte = SPDR;
  //Serial.println("while1");

  SPDR = 0;
  while(!(SPSR&(1<<SPIF)));
  LowerByte = SPDR;
  //Serial.println("while2");
  PORTB |= 1<<PB2;

  uint16_t RawData = (HigherByte<<8) | LowerByte;
  RawData = RawData>>3;
  //Serial.println(RawData);
  float Temp = RawData*0.25;

  Serial.println(Temp);
  delay(300);
  
}
