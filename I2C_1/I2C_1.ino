#define SLA_W 0x15
#define Start_Condition 0x08
#define Slave_ACK 0x18
#define Data_ACK 0x28
#define Data_NotACK 0x30
int data;

void setup() {

 TWCR = (1 << TWINT) | (1 << TWEN); //Interrupt,I2c enable
  TWBR = 72; //for 100khz
  TWSR = 0; //Prescalar
  TWAR = 1<<0;
  Serial.begin(9600);

  I2C_Start();
  if ((TWSR & 0xF8) != Start_Condition)  //Check Start Condition happened
  {
    Serial.println("Error");
   }
   else{
  Serial.println("START condition successful");}
  
  I2C_Send(SLA_W<<1);
  if ((TWSR & 0xF8) != Slave_ACK) //Acknowledge by Slave
  {Serial.println("Error");}
  else
  {
    Serial.println("Slave ACK received");
  }

  I2C_Stop();

  
 
}

void loop() {
  
}



void I2C_Start()
{
  TWCR = (1 << TWSTA) | (1 << TWINT) | (1 << TWEN); //Start Condition Bit
  while (!(TWCR & (1 << TWINT))); //Interrupt flag
}

void I2C_Stop()
{
  TWCR = (1<<TWINT) | (1<<TWEN) |(1<<TWSTO);
}

void I2C_Send(unsigned char data)
{
  
  TWDR = data;
  TWCR = (1<<TWINT) | (1<<TWEN);
  while (!(TWCR & (1 << TWINT)));
}

unsigned char I2C_Receive()
{
  TWCR = (1<<TWINT) | (1<<TWEN) | (1<<TWEA);
  while (!(TWCR & (1<<TWINT)));
  return TWDR;
}
