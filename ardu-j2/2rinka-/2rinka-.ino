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
int speed = 160;
void setup() {
  BTserial.begin(9600);
  pinMode(LEDG,OUTPUT);
}
void SEITEN1(){
 analogWrite(IN1,speed);
 analogWrite(IN2,0);
}
void STOP1(){
 analogWrite(IN1,0);
 analogWrite(IN2,0);
}
void GYAKUTEN1(){
 analogWrite(IN1,0);
 analogWrite(IN2,speed);
}
void BREAK1(){
 analogWrite(IN1,255);
 analogWrite(IN2,255);
}
void SEITEN2(){
 analogWrite(IN3,speed);
 analogWrite(IN4,0);
}
void STOP2(){
 analogWrite(IN3,0);
 analogWrite(IN4,0);
}
void GYAKUTEN2(){
 analogWrite(IN3,0);
 analogWrite(IN4,speed);
}
void BREAK2(){
 analogWrite(IN3,255);
 analogWrite(IN4,255);
}

void loop(){
  digitalWrite(LEDG,HIGH);
  while(1){
    if (BTserial.available())
    {  
        BTint = BTserial.read();
 
        if(BTint == '8'){
          SEITEN1();
          SEITEN2();
          BTserial.println("OK");
        } else if(BTint == '6'){
          SEITEN1();
          GYAKUTEN2();
          BTserial.println("OK");
        } else if(BTint == '4'){
          SEITEN2();
          GYAKUTEN1();
          BTserial.println("OK");
        } else if(BTint == '5'){
          STOP1();
          STOP2();
          BTserial.println("OK");
        } else if(BTint == '2'){
          GYAKUTEN1();
          GYAKUTEN2();
          BTserial.println("OK");
        } else if(BTint == '7'){
          BREAK1();
          BREAK2();
          BTserial.println("OK");
        }
    }
 
  }
}
