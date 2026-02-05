#include <TimerOne.h>
int led = LED_BUILTIN;
int ledstate = 0;
void setup() {
  pinMode(led, OUTPUT);
  pinMode(10, OUTPUT);
  Timer1.initialize(150000);
  Timer1.attachInterrupt(blinkLED);
  Serial.begin(9600);

}

void loop() {
  digitalWrite(10, HIGH);
  delay(1000);
  digitalWrite(10, LOW);
  delay(1000);
}

void blinkLED(void)
{
  ledstate = !ledstate;
  digitalWrite(led,ledstate); 
 }
