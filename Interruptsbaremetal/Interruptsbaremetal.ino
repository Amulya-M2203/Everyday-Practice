volatile int led =0;
void setup() {
  DDRD &= ~(1<<2);   //Configuring as input
  EIMSK |= (1<<0);   //Enabling interrupt
  EICRA |= (1<<1) | (1<<0); //Shifting mutiple bits 11 is for rising edge 
  sei(); //enabling global interrupt
  DDRB |= (1<<5);     //built in led
}

void loop() {
 

}

ISR(INT0_vect) //vect name in datasheet 
{
  led = !led;
  digitalWrite(13, led);
}
