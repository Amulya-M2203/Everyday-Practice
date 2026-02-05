unsigned long t1= 0, t2=0, t3=0;
int led = 0;
 
void setup() {
    pinMode(8, OUTPUT);
    pinMode(9, OUTPUT);
    pinMode(10, OUTPUT);
}

void loop() 
{
  unsigned long current_time = millis();
  if(current_time-t1>1000)
  {
    digitalWrite(8,!digitalRead(8));
    t1 = current_time;
  }
  
  if(current_time-t2>2000)
  {
    digitalWrite(9,!digitalRead(9));
    t2 = current_time;
  }
  
  if(current_time-t3>3000)
  {
    digitalWrite(10,!digitalRead(10));
    t3 = current_time;
  }
   
}
