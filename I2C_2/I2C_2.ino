#define BMA400_ADDR 0x15
#define BMA400_WRITE_ADDR (BMA400_ADDR << 1)

void i2c_init(void)
{
  TWSR =0 ; //Prescalar
  TWBR = 72; //For 100khz
  TWCR = (1<<TWEN); //i2c enable
}

uint8_t i2c_start(void)
{
  TWCR = (1<<TWSTA) | (1<<TWINT) | (1<<TWEN); //Start condition, Interrupt flag, I2C enable
  while (!(TWCR & (1 << TWINT)));
  uint8_t i2c_status = TWSR & 0xF8; //Extracting bit 7 to 3
  if(i2c_status != 0x08 && i2c_status != 0x10)
  return 1; //error occurred

  return 0; //no error
}

void i2c_stop()
{
  TWCR = (1<<TWINT) | (1<<TWSTO) | (1<<TWEN); //Interrupt, Stop Condition, I2C enable
  while(TWCR & (1<<TWSTO));
}

uint8_t i2c_write(uint8_t data)  //passing the parameter
{
  TWDR = data;  //value is loaded and ready for transmission
  TWCR = (1<<TWINT) | (1<<TWEN);
  while(!(TWCR & (1<<TWINT)));

  uint8_t i2c_status = TWSR & 0xF8;
  if(i2c_status == 0x18 || i2c_status == 0x28)
  return 0; // no error occurred

  return 1; //error occurred
  
}
void setup() {
  Serial.begin(9600);
  Serial.println("Starting i2c process");
  i2c_init();
  Serial.println("Checking for BMA400");
  if(i2c_start()==0)
  {
    uint8_t flag = i2c_write(BMA400_WRITE_ADDR);
    {if(flag==0)
    {
      Serial.println("BMA400 found");
    }
    else
    Serial.println("BMA400 not found");
  }
  }
  else
  {
    Serial.println("Start condition failed");
  }

}




void loop() {
  // put your main code here, to run repeatedly:

}
