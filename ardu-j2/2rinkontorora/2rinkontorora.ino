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
  pinMode(9, INPUT_PULLUP);
  pinMode(13, INPUT_PULLUP);
 
  BTserial.begin(9600);
 
}
 
void loop()
{
    SW1 = digitalRead(10);
    SW2 = digitalRead(11);
    SW3 = digitalRead(9);
    SW4 = digitalRead(13);
    if(SW1 == LOW && SW2 == HIGH && SW3 == LOW && SW4 == HIGH){
      BTserial.write('8');
    } else if(SW1 == HIGH && SW2 == LOW && SW3 == LOW && SW4 == HIGH){
      BTserial.write('6');
    } else if(SW1 == LOW && SW2 == HIGH && SW3 == HIGH && SW4 == LOW){
      BTserial.write('4');
    } else if(SW1 == HIGH && SW2 == LOW && SW3 == HIGH && SW4 == LOW){
      BTserial.write('2');
    } else if(SW1 == HIGH && SW2 == HIGH && SW3 == HIGH && SW4 == HIGH){
      BTserial.write('0');
    } else if(SW1 == LOW && SW2 == LOW && SW3 == LOW && SW4 == LOW){
      BTserial.write('5');
    } 
    
}
