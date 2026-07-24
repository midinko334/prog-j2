#include <SoftwareSerial.h>
 
SoftwareSerial BTserial(2, 3);  // RX | TX
 
int BTint = 0;
int SW1 = 1;
int SW2 = 1;
int SW3 = 1;
int SW4 = 1;
 
 
void setup() 
{
  pinMode(10, INPUT_PULLUP);
  pinMode(11, INPUT_PULLUP);
  pinMode(12, INPUT_PULLUP);
  pinMode(13, INPUT_PULLUP);
 
  BTserial.begin(9600);
 
}
 
void loop()
{
    SW1 = digitalRead(10);
    SW2 = digitalRead(11);
    SW3 = digitalRead(12);
    SW4 = digitalRead(13);
    if(SW1 == LOW){
      BTserial.write('9');
    }
    if(SW2 == LOW){
      BTserial.write('3');
    }
    if(SW3 == LOW){
      BTserial.write('1');
    }
    if(SW4 == LOW){
      BTserial.write('7');
    }
    if(0){
      BTserial.write('5');
    }

    BTserial.write('0');
     
    
}
