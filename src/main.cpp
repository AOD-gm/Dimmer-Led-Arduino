#include <Arduino.h>
#define led 9
#define potPin A0

void setup()
{
  Serial.println(9600);
  pinMode(led,OUTPUT);
  
}

void loop()
{
  int val =0;
  val=analogRead(potPin);
  float rate=1023/255;
  float brightness=val/rate;
  analogWrite(led,brightness);
  Serial.print("gia tri: ");
  Serial.println(val);
  Serial.print("Do sang: ");
  Serial.println(brightness);

  delay(50);

}