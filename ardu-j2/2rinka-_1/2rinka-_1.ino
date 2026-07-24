//DC MOTOR CW/CCW and SPEED CONTROL (PWM =490Hz)
#include <SoftwareSerial.h>
 
SoftwareSerial BTserial(2, 3);  // RX,TX
 
int BTint = 0;
int SW = 1;
int LEDG = 12;
int IN1 = 4;
int IN2 = 5;
int IN3 = 7;
int IN4 = 6;
int VR_PIN = A0;
int spd = 255;
void setup() {
  BTserial.begin(9600);
  pinMode(LEDG,OUTPUT);
}

void loop(){
  digitalWrite(LEDG,HIGH);
  while(1){
    if (BTserial.available())
    {  
        BTint = BTserial.read();
 
        if(BTint == '7'){
           analogWrite(IN1,spd);
        }
        else{
           analogWrite(IN1,0);
        }
        if(BTint == '1'){
           analogWrite(IN2,spd);
        }
        else{
           analogWrite(IN2,0);
        }
        if(BTint == '9'){
           analogWrite(IN3,spd);
        }
        else{
           analogWrite(IN3,0);
        }
        if(BTint == '3'){
           analogWrite(IN4,spd);
        }
        else{
           analogWrite(IN4,0);
        }
        if(BTint == '5'){
           analogWrite(IN1,255);
           analogWrite(IN2,255);
           analogWrite(IN3,255);
           analogWrite(IN4,255);
        }
    }
 
  }
}
