#include <Servo.h>
int spd=0;

Servo myservo;
const int SV_PIN = 7;

void setup() {
  myservo.attach(SV_PIN, 500, 2400);
}

void burasi(int i){
  if(i<=100&&i>=-100) i/=3;
  else i=0;
  myservo.write(95+i);
}

void loop() {
 spd+=10;
 delay (100);
 if(spd>=100) spd=-110;
}
